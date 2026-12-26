
		ORG $8000

		.WORD	_xram_boot	; direct calls $00,$CF onward
		.WORD	_bx_save
		.WORD	_bx_load
		.WORD	_bx_swap
		.WORD	_bx_copy
		.WORD	_bx_erase
		.WORD	_bx_newchar
		.WORD	_door_bump	; $07
		.WORD	_door_walk_poll	; $08
		.WORD	_antic_pick_ptr	; $09
		.WORD	_antic_learn_ptr	; $0A
		.WORD	_antic_wipe	; $0B

; Extra save RAM: banks 1-3 of $6000-$7FFF. Bank 0 is the original 8K, and
; holds code the game runs, so these routines must run from ROM with NMI off.
; A bank without the signature is cleared.
_xram_boot:
		LDA		byte_6D3	; PPUCTRL shadow
		AND		#$7F
		STA		_PPU_CTRL
		LDA		#0
		STA		_door_pending
		STA		word_3E		; nonzero: clear every bank
		LDA		$6A15		; bank 0 signatures, "M"ANABU YAMANA
		CMP		#$4D
		BEQ		.xram_kept
		LDA		$6A22
		CMP		#$4D
		BEQ		.xram_kept
		INC		word_3E		; main save RAM is about to be reset
.xram_kept:
		LDA		#3
.xram_bank:
		PHA
		JSR		_xram_select
		LDA		word_3E
		BNE		.xram_clear
		LDX		#3
.xram_check:
		LDA		$6000,X
		CMP		_xram_sig,X
		BNE		.xram_clear
		DEX
		BPL		.xram_check
		BMI		.xram_next
.xram_clear:
		LDA		#0
		STA		word_3C
		TAY
		LDX		#$60
.xram_page:
		STX		word_3C+1
.xram_byte:
		STA		(word_3C),Y
		INY
		BNE		.xram_byte
		INX
		CPX		#$80
		BNE		.xram_page
		LDX		#3
.xram_sign:
		LDA		_xram_sig,X
		STA		$6000,X
		DEX
		BPL		.xram_sign
.xram_next:
		PLA
		SEC
		SBC		#1
		BNE		.xram_bank
		JSR		_xram_select	; A = 0, back to the original bank
		LDA		byte_6D3
		STA		_PPU_CTRL
		RTS

; A = save RAM bank 0-3 (MMC1 $A000 bits 2-3). Uses word_3C
_xram_select:
		ASL
		ASL
		STA		word_3C
		LDA		_cur_chr0_bank_prg_hi
		AND		#$F3
		ORA		word_3C
		STA		_cur_chr0_bank_prg_hi
		STA		$BFFF
		LSR
		STA		$BFFF
		LSR
		STA		$BFFF
		LSR
		STA		$BFFF
		LSR
		STA		$BFFF
		RTS

_xram_sig:
		.BYTE	$58, $52, $41, $31	; "XRA1"

; ---- Seed bonus storage ----
_bx_tmp_a	=	$656B
_bx_tmp_ret	=	$656C
; Working copy: bank 0, $63EB, 32 bytes per registry slot (12 slots).
; 0-4 STR AGI VIT INT LUCK seeds, 5-6 HP, 7-8 MP, 9-13 Joker antics, rest spare.
; Saved copy of adventure log block k (0 = the active one): bank 3, $6100+k*$200.
; All of these keep A, X, Y, word_3C, word_3E, byte_1C and byte_1D.

_bx_save:			; working -> saved copy of block 0
		JSR		_bx_enter
		JSR		_bx_working_src
		LDA		#0
		JSR		_bx_saved_dst
		JSR		_bx_move
		JMP		_bx_leave

_bx_load:			; saved copy of block 0 -> working
		JSR		_bx_enter
		LDA		#0
		JSR		_bx_saved_src
		JSR		_bx_working_dst
		JSR		_bx_move
		JMP		_bx_leave

_bx_swap:			; exchange saved copies of block 0 and block byte_6A6E
		JSR		_bx_enter
		LDA		#0
		JSR		_bx_saved_src
		LDA		byte_6A6E
		JSR		_bx_saved_dst
		LDY		#0
.bx_swap_loop:
		JSR		_bx_exchange
		INY
		BNE		.bx_swap_loop
		INC		word_3C+1
		INC		word_3E+1
.bx_swap_rest:
		JSR		_bx_exchange
		INY
		CPY		#128
		BNE		.bx_swap_rest
		JMP		_bx_leave

_bx_exchange:
		JSR		_bx_get		; source byte
		PHA
		LDA		#$0C
		JSR		_bx_bank
		LDA		(word_3E),Y
		STA		(word_3C),Y
		PLA
		STA		(word_3E),Y
		RTS

_bx_copy:			; saved copy: block at word_3E -> block at word_3C
		JSR		_bx_enter
		LDA		word_3C+1
		JSR		_bx_block_of
		PHA
		LDA		word_3E+1
		JSR		_bx_block_of
		JSR		_bx_saved_src
		PLA
		JSR		_bx_saved_dst
		JSR		_bx_move
		JMP		_bx_leave

_bx_erase:			; zero the saved copy of the block at word_3C
		JSR		_bx_enter
		LDA		word_3C+1
		JSR		_bx_block_of
		JSR		_bx_saved_dst
		LDY		#0
		LDX		#0		; 256 bytes
		JSR		_bx_zero
		INC		word_3E+1
		LDY		#0
		LDX		#128
		JSR		_bx_zero
		JMP		_bx_leave

_bx_newchar:		; new character in registry slot byte_D0: clear both copies
		JSR		_bx_enter
		LDA		#0
		JSR		_bx_saved_dst
		JSR		_bx_zero_slot
		JSR		_bx_working_dst
		JSR		_bx_zero_slot
		JMP		_bx_leave

; zero the 32 bytes of slot byte_D0 in the area at word_3E
_bx_zero_slot:
		LDA		word_3E+1
		PHA
		LDA		byte_D0
		CMP		#8
		BCC		.bx_low_slot
		INC		word_3E+1
.bx_low_slot:
		ASL
		ASL
		ASL
		ASL
		ASL
		CLC
		ADC		word_3E
		PHA				; low byte of the slot
		BCC		.bx_no_carry
		INC		word_3E+1
.bx_no_carry:
		PLA
		TAY
		LDA		word_3E
		PHA
		STY		word_3E
		LDY		#0
		LDX		#32
		JSR		_bx_zero
		PLA
		STA		word_3E
		PLA
		STA		word_3E+1
		RTS

; zero X bytes from (word_3E),Y in bank byte_1D
_bx_zero:
		LDA		byte_1D
		JSR		_bx_bank
.bx_zero_loop:
		LDA		#0
		STA		(word_3E),Y
		INY
		DEX
		BNE		.bx_zero_loop
		RTS

; copy 192 bytes: (word_3C) in bank byte_1C -> (word_3E) in bank byte_1D
_bx_move:
		LDY		#0
.bx_move_loop:
		JSR		_bx_one
		INY
		BNE		.bx_move_loop
		INC		word_3C+1
		INC		word_3E+1
.bx_move_rest:
		JSR		_bx_one
		INY
		CPY		#128
		BNE		.bx_move_rest
		RTS

_bx_one:
		JSR		_bx_get
		PHA
		LDA		byte_1D
		JSR		_bx_bank
		PLA
		STA		(word_3E),Y
		RTS

_bx_get:
		LDA		byte_1C
		JSR		_bx_bank
		LDA		(word_3C),Y
		RTS

_bx_working_src:
		LDA		#$EB
		STA		word_3C
		LDA		#$63
		STA		word_3C+1
		LDA		#0
		STA		byte_1C
		RTS
_bx_working_dst:
		LDA		#$EB
		STA		word_3E
		LDA		#$63
		STA		word_3E+1
		LDA		#0
		STA		byte_1D
		RTS
_bx_saved_src:		; A = block
		ASL				; $200 per block
		CLC
		ADC		#$61
		STA		word_3C+1
		LDA		#0
		STA		word_3C
		LDA		#$0C		; bank 3
		STA		byte_1C
		RTS
_bx_saved_dst:
		ASL				; $200 per block
		CLC
		ADC		#$61
		STA		word_3E+1
		LDA		#0
		STA		word_3E
		LDA		#$0C
		STA		byte_1D
		RTS
_bx_block_of:		; A = high byte of a block address ($60, $63, $67) -> 0, 1, 2
		CMP		#$63
		BCC		.bx_block0
		BEQ		.bx_block1
		LDA		#2
		RTS
.bx_block0:
		LDA		#0
		RTS
.bx_block1:
		LDA		#1
		RTS

; A = bank bits (0, 4, 8, $C) for MMC1 $A000
_bx_bank:
		PHA
		LDA		_cur_chr0_bank_prg_hi
		AND		#$F3
		STA		_cur_chr0_bank_prg_hi
		PLA
		ORA		_cur_chr0_bank_prg_hi
		STA		_cur_chr0_bank_prg_hi
		STA		$BFFF
		LSR
		STA		$BFFF
		LSR
		STA		$BFFF
		LSR
		STA		$BFFF
		LSR
		STA		$BFFF
		RTS


; ---- Joker antics: 5 bytes per registry slot ----
; A = party position -> A:X = address (low:high) of that character's antics
_antic_address:
		TAX
		LDA		$630F,X		; formation: registry slot
		AND		#$F
		LDX		#$63
		CMP		#8
		BCC		.antic_low
		INX
.antic_low:
		ASL
		ASL
		ASL
		ASL
		ASL
		CLC
		ADC		#$F4		; $63EB + 9
		BCC		.antic_done
		INX
.antic_done:
		RTS

_antic_pick_ptr:	; word_3C = antics of party position byte_CE
		LDA		byte_CE
		JSR		_antic_address
		STA		word_3C
		STX		word_3C+1
		RTS

; word_3E = spell bytes of this class, A = party position * 8.
; Jokers (class index 4) use their antic bytes instead.
_antic_learn_ptr:
		PHA
		LDA		byte_55
		CMP		#4
		BEQ		.antic_learn
		PLA
		CLC
		ADC		word_3E
		STA		word_3E
		BCC		.antic_learned
		INC		word_3E+1
.antic_learned:
		RTS
.antic_learn:
		PLA
		LDA		byte_51
		JSR		_antic_address
		STA		word_3E
		STX		word_3E+1
		RTS

_antic_wipe:		; party position byte_CE
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		JSR		_antic_pick_ptr
		LDY		#4
		LDA		#0
.antic_clear:
		STA		(word_3C),Y
		DEY
		BPL		.antic_clear
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		RTS

; ---- Doors open by walking into them ----
_door_pending	=	$656E	; $A0 + key level while a door waits to be opened

; Blocked indoor step. A = tile collision type. Locked doors are $B (any key),
; $C (Magic or Final) and $D (Final). Otherwise play the bump sound.
_door_bump:
		CMP		#$B
		BCC		.door_thud
		CMP		#$E
		BCS		.door_thud
		STA		_door_pending	; tile type, for now
		TXA
		PHA
		TYA
		PHA
		JSR		_door_best_key	; A = 0, 1, 3, or $FF for none
		TAX
		BMI		.door_locked
		LDY		_door_pending
		CMP		_door_needs-$B,Y
		BCC		.door_locked
		ORA		#$A0
		STA		_door_pending
		PLA
		TAY
		PLA
		TAX
		RTS
.door_locked:
		LDA		#0
		STA		_door_pending
		PLA
		TAY
		PLA
		TAX
.door_thud:
		BRK
		.BYTE	$A2,$2F		; bump sound
		RTS

_door_needs:		; key level for tile types $B, $C, $D
		.BYTE	0,1,3

; best key carried by anyone in the party
_door_best_key:
		LDX		#4
.door_save:
		LDA		word_4,X
		PHA
		DEX
		BPL		.door_save
		JSR		$6C1A		; _sram_b0_s31: word_4 = party size
		LDA		word_4
		ASL
		ASL
		ASL
		TAX				; inventory bytes in use
		LDY		#$FF		; best so far
.door_scan:
		DEX
		BMI		.door_scanned
		LDA		byte_77C,X
		AND		#$7F
		CMP		#$5A		; Final Key
		BNE		.door_not_final
		LDY		#3
		BNE		.door_scanned
.door_not_final:
		CMP		#$59		; Magic Key
		BNE		.door_not_magic
		LDY		#1
		BNE		.door_scan
.door_not_magic:
		CMP		#$58		; Thief's Key
		BNE		.door_scan
		CPY		#1
		BEQ		.door_scan
		LDY		#0
		BEQ		.door_scan
.door_scanned:
		LDX		#0
.door_restore:
		PLA
		STA		word_4,X
		INX
		CPX		#5
		BNE		.door_restore
		TYA
		RTS

; top of the walking loop: open a pending door, then read the pads
_door_walk_poll:
		LDA		_door_pending
		CMP		#$A0
		BEQ		.door_thief
		CMP		#$A1
		BEQ		.door_magic
		CMP		#$A3
		BNE		.door_pads
		BRK
		.BYTE	$BA,$07		; Final Key use
		JMP		.door_done
.door_thief:
		BRK
		.BYTE	$B8,$07		; Thief's Key use
		JMP		.door_done
.door_magic:
		BRK
		.BYTE	$B9,$07		; Magic Key use
.door_done:
		LDA		#0
		STA		_door_pending
.door_pads:
		JSR		$CB53		; _calc_pads (fixed bank)
		RTS
; save registers and scratch, NMI off
_bx_enter:
		STA		_bx_tmp_a
		PLA				; own return address
		STA		_bx_tmp_ret
		PLA
		STA		_bx_tmp_ret+1
		LDA		_bx_tmp_a
		PHA
		TXA
		PHA
		TYA
		PHA
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		LDA		word_3E
		PHA
		LDA		word_3E+1
		PHA
		LDA		byte_1C
		PHA
		LDA		byte_1D
		PHA
		LDA		byte_6D3
		AND		#$7F
		STA		_PPU_CTRL
		LDA		_bx_tmp_ret+1
		PHA
		LDA		_bx_tmp_ret
		PHA
		RTS

_bx_leave:
		LDA		#0
		JSR		_bx_bank
		LDA		byte_6D3
		STA		_PPU_CTRL
		PLA
		STA		byte_1D
		PLA
		STA		byte_1C
		PLA
		STA		word_3E+1
		PLA
		STA		word_3E
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS

		ECHO "bank 1C size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.BYTE $80
		.BYTE "DRAGON WARRIOR "
		.BYTE $33
		.WORD $FFFF
		.WORD 0
		.BYTE $48
		.BYTE 4
		.BYTE 1
		.BYTE $F
		.BYTE 7
		.BYTE $9D
		.WORD $BFD8
		.WORD $BFD8
		.WORD $BFD8
