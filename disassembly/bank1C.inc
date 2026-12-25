
		ORG $8000

		.WORD	_xram_boot	; direct call $00,$CF

; Extra save RAM: banks 1-3 of $6000-$7FFF. Bank 0 is the original 8K, and
; holds code the game runs, so these routines must run from ROM with NMI off.
; A bank without the signature is cleared.
_xram_boot:
		LDA		byte_6D3	; PPUCTRL shadow
		AND		#$7F
		STA		_PPU_CTRL
		LDA		#0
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
