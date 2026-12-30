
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
		.WORD	_mp_melee	; $0C
		.WORD	_other_list_ptr	; $0D
		.WORD	_battle_spell_select	; $0E
		.WORD	_spell_info_x	; $0F
		.WORD	_spell_effect_index	; $10
		.WORD	_other_learn	; $11
		.WORD	_spell_info_y	; $12
		.WORD	_has_spells	; $13
		.WORD	_first_field_school	; $14
		.WORD	_next_field_school	; $15
		.WORD	_other_field_count	; $16
		.WORD	_field_effect	; $17
		.WORD	_field_cast_sound	; $18
		.WORD	_battle_cast_sound	; $19
		.WORD	_growth_row	; $1A
		.WORD	_needle_gate	; $1B
		.WORD	_needle_fail	; $1C
		.WORD _sand_mask	; $1D
		.WORD _sand_resist	; $1E
		.WORD _atk_filter	; $1F
		.WORD _atk_retry	; $20
		.WORD _atk_next	; $21
		.WORD _crit_mark	; $22
		.WORD _sure_surround	; $23
		.WORD _sure_weapon	; $24
		.WORD _crit_roll	; $25
		.WORD _sure_dodge	; $26
		.WORD _powr_guard	; $27
		.WORD _powr_enemy	; $28
		.WORD _crit_force	; $29
		.WORD _crit_class	; $2A
		.WORD _turn_priority	; $2B
		.WORD _taunt_redirect	; $2C
		.WORD _army_weapon	; $2D
		.WORD _shop_note	; $2E
		.WORD _battle_or_run	; $2F
		.WORD	_inv_equipped	; $30
		.WORD	_inv_by_type	; $31
		.WORD	_inv_equip_type	; $32
		.WORD	_inv_unequip_type	; $33
		.WORD	_inv_get	; $34
		.WORD	_inv_add	; $35
		.WORD	_inv_remove	; $36
		.WORD	_inv_find	; $37
		.WORD	_inv_cursed	; $38
		.WORD	_inv_clear_eq	; $39
		.WORD	_inv_equip_id	; $3A
		.WORD	_inv_slot_of	; $3B
		.WORD	_inv_new_gear	; $3C
		.WORD	_seed_record	; $3D
		.WORD	_seed_max	; $3E
		.WORD	_seed_strip	; $3F
		.WORD	_seed_restore	; $40
		.WORD	_use_step	; $41
		.WORD	_magic_shield	; $42
		.WORD	_ortega_step	; $43
		.WORD	_ortega_scene	; $44
		.WORD	_ortega_search	; $45
		.WORD	_ortega_ward	; $46
		.WORD		_dodge_armor	; $47
		.WORD		_dodge_roll	; $48
		.WORD		_bolero_cost	; $49
		.WORD		_bolero_menu	; $4A
		.WORD		_milestones	; $4B
		.WORD		_gold_cast	; $4C
		.WORD		_gold_dmg	; $4D
		.WORD		_gold_pay	; $4E
		.WORD	_statue_check	; $4F
		.WORD	_magic_cut		; $50
		.WORD	_swing_msg	; $51
		.WORD	_all_weapon	; $52
		.WORD	_trend_hp	; $53
		.WORD	_trend_mp	; $54
		.WORD	_abacus_attack	; $55
		.WORD	_abacus_field	; $56
		.WORD	_added_shop	; $57
		.WORD	_rename_erdrick	; $58
		.WORD	_rename_taken	; $59
		.WORD	_reflect_check	; $5A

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

_MS_COLON	=	$75
_MS_UNKNOWN	=	$6F
; ---- Milestones screen (STATUS menu) ----
_ms_count	=	$6700		; mini medals, 0-255
_ms_flags	=	$6701		; 3 bytes, one bit per entry of _ms_names
_ms_buf		=	$6710		; window $6D, rebuilt on each visit
_MS_TOTAL	=	23
_MS_PER_PAGE	=	8
_ms_bit		=	$67F0
_ms_end		=	$67F1

_milestones:			; A = page, 0 first
		PHA
		TXA
		PHA
		TYA
		PHA
		LDY		#0
.ms_head:
		LDA		_ms_head,Y
		STA		_ms_buf,Y
		INY
		CPY		#[_ms_head_end-_ms_head]
		BNE		.ms_head
		LDA		_ms_count
		LDX		#0
.ms_100:
		CMP		#100
		BCC		.ms_100_done
		SBC		#100
		INX
		BNE		.ms_100
.ms_100_done:
		PHA
		TXA
		BEQ		.ms_no_100
		CLC
		ADC		#1
		STA		_ms_buf,Y
		INY
.ms_no_100:
		PLA
		LDX		#0
.ms_10:
		CMP		#10
		BCC		.ms_10_done
		SBC		#10
		INX
		BNE		.ms_10
.ms_10_done:
		PHA
		TXA
		BNE		.ms_put_10
		LDA		_ms_count	; 100-109 keep the middle zero
		CMP		#100
		BCC		.ms_no_10
.ms_put_10:
		TXA
		CLC
		ADC		#1
		STA		_ms_buf,Y
		INY
.ms_no_10:
		PLA
		CLC
		ADC		#1
		STA		_ms_buf,Y
		INY
		LDA		#$FF
		STA		_ms_buf,Y
		INY
		; byte_CF = entry, _ms_end = one past this page's last
		LDA		byte_CF
		PHA
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		TSX
		LDA		$0106,X		; the page passed in A
		ASL
		ASL
		ASL
		STA		byte_CF
		CLC
		ADC		#_MS_PER_PAGE
		STA		_ms_end
.ms_entry:
		LDA		byte_CF
		CMP		#_MS_TOTAL
		BCS		.ms_blank	; pad the last page
		AND		#7
		TAX
		LDA		_ms_bits,X
		STA		_ms_bit
		LDA		byte_CF
		LSR
		LSR
		LSR
		TAX
		LDA		_ms_flags,X
		AND		_ms_bit
		BNE		.ms_beaten
		LDA		#_MS_UNKNOWN
		LDX		#6
.ms_unknown:
		STA		_ms_buf,Y
		INY
		DEX
		BNE		.ms_unknown
.ms_blank:
		LDA		#$FF
		STA		_ms_buf,Y
		INY
		BNE		.ms_next
.ms_beaten:
		LDA		byte_CF
		ASL
		TAX
		LDA		_ms_ptrs,X
		STA		word_3C
		LDA		_ms_ptrs+1,X
		STA		word_3C+1
		LDX		#0
.ms_copy:
		LDA		(word_3C,X)
		STA		_ms_buf,Y
		INY
		INC		word_3C
		BNE		.ms_same_page
		INC		word_3C+1
.ms_same_page:
		CMP		#$FF
		BNE		.ms_copy
.ms_next:
		INC		byte_CF
		LDA		byte_CF
		CMP		_ms_end
		BNE		.ms_entry
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		PLA
		STA		byte_CF
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS

_ms_bits:
		.BYTE	1,2,4,8,$10,$20,$40,$80
_ms_head:		; width, rows, -, not selectable, one column, then the title
		.BYTE	$14,$0A,$33,$00,$60,$21,$22,$23,$00,$00,$00
		.BYTE	$31,$13,$18,$13,$00,$31,$0F,$0E,$0B,$16,$1D,_MS_COLON,$00
_ms_head_end:
_ms_ptrs:
		.WORD	_ms_n0
		.WORD	_ms_n1
		.WORD	_ms_n2
		.WORD	_ms_n3
		.WORD	_ms_n4
		.WORD	_ms_n5
		.WORD	_ms_n6
		.WORD	_ms_n7
		.WORD	_ms_n8
		.WORD	_ms_n9
		.WORD	_ms_n10
		.WORD	_ms_n11
		.WORD	_ms_n12
		.WORD	_ms_n13
		.WORD	_ms_n14
		.WORD	_ms_n15
		.WORD	_ms_n16
		.WORD	_ms_n17
		.WORD	_ms_n18
		.WORD	_ms_n19
		.WORD	_ms_n20
		.WORD	_ms_n21
		.WORD	_ms_n22
_ms_n0:	.BYTE	$2F,$0B,$18,$0E,$0B,$1C,$FF	; Kandar
_ms_n1:	.BYTE	$33,$1C,$19,$0D,$12,$13,$FF	; Orochi
_ms_n2:	.BYTE	$26,$19,$1D,$1D,$00,$38,$1C,$19,$16,$16,$FF	; Boss Troll
_ms_n3:	.BYTE	$26,$0B,$1C,$0B,$17,$19,$1D,$FF	; Baramos
_ms_n4:	.BYTE	$2F,$13,$18,$11,$00,$2C,$23,$0E,$1C,$0B,$FF	; King Hydra
_ms_n5:	.BYTE	$26,$0B,$1C,$0B,$17,$19,$1D,$00,$26,$19,$17,$1F,$1D,$FF	; Baramos Bomus
_ms_n6:	.BYTE	$26,$0B,$1C,$0B,$17,$19,$1D,$00,$2B,$19,$18,$1F,$1D,$FF	; Baramos Gonus
_ms_n7:	.BYTE	$3E,$19,$17,$0B,$FF	; Zoma
_ms_n8:	.BYTE	$33,$18,$00,$0B,$00,$26,$19,$0B,$1E,$FF	; On a Boat
_ms_n9:	.BYTE	$2A,$13,$18,$0B,$16,$00,$2F,$0F,$23,$FF	; Final Key
_ms_n10:	.BYTE	$37,$13,$16,$20,$0F,$1C,$00,$33,$1C,$0C,$FF	; Silver Orb
_ms_n11:	.BYTE	$36,$0F,$0E,$00,$33,$1C,$0C,$FF	; Red Orb
_ms_n12:	.BYTE	$3D,$0F,$16,$16,$19,$21,$00,$33,$1C,$0C,$FF	; Yellow Orb
_ms_n13:	.BYTE	$34,$1F,$1C,$1A,$16,$0F,$00,$33,$1C,$0C,$FF	; Purple Orb
_ms_n14:	.BYTE	$26,$16,$1F,$0F,$00,$33,$1C,$0C,$FF	; Blue Orb
_ms_n15:	.BYTE	$2B,$1C,$0F,$0F,$18,$00,$33,$1C,$0C,$FF	; Green Orb
_ms_n16:	.BYTE	$33,$18,$00,$0B,$00,$26,$13,$1C,$0E,$FF	; On a Bird
_ms_n17:	.BYTE	$25,$18,$19,$1E,$12,$0F,$1C,$00,$3B,$19,$1C,$16,$0E,$FF	; Another World
_ms_n18:	.BYTE	$37,$21,$19,$1C,$0E,$00,$19,$10,$00,$2F,$13,$18,$11,$1D,$FF	; Sword of Kings
_ms_n19:	.BYTE	$37,$0B,$20,$0F,$0E,$00,$36,$1F,$0C,$13,$1D,$FF	; Saved Rubis
_ms_n20:	.BYTE	$26,$13,$10,$1C,$19,$1D,$1E,$FF	; Bifrost
_ms_n21:	.BYTE	$2D,$18,$1E,$19,$00,$1E,$12,$0F,$00,$30,$0F,$11,$0F,$18,$0E,$FF	; Into the Legend
_ms_n22:	.BYTE	$37,$21,$19,$1C,$0E,$00,$19,$10,$00,$30,$13,$11,$12,$1E,$FF	; Sword of Light

; ---- Gold Slime ($8B) and Gold Babble ($8C) ----
_GOLD_SLIME	=	$8B
_GOLD_BABBLE	=	$8C

; A = ID of the monster acting now (byte_64). Uses X
_gold_caster:
		LDA		byte_64
		ASL
		TAX
		LDA		byte_530,X
		AND		#$0C
		LSR
		LSR
		TAX
		LDA		byte_6A73,X
		RTS

; A = spell the action would cast. The gold slimes cast their own instead
_gold_cast:
		PHA
		TXA
		PHA
		JSR		_gold_caster
		CMP		#_GOLD_SLIME
		BEQ		.gc_zap
		CMP		#_GOLD_BABBLE
		BEQ		.gc_lightning
		PLA
		TAX
		PLA
		JMP		.gc_store
.gc_zap:
		PLA
		TAX
		PLA
		LDA		#$10		; Zap
		BNE		.gc_store
.gc_lightning:
		PLA
		TAX
		PLA
		LDA		#$11		; Lightning
.gc_store:
		STA		byte_D3
		STA		byte_49
		RTS

; word_4 = damage already rolled for the action; same ranges as the Hero's
_gold_dmg:
		LDA		byte_49
		CMP		#$10
		BCC		.gd_done
		CMP		#$12
		BCS		.gd_done
		JSR		_gold_caster
		CMP		#_GOLD_SLIME
		BEQ		.gd_zap
		CMP		#_GOLD_BABBLE
		BNE		.gd_done
		LDA		#50		; 175-224
		JSR		sub_1743F1
		CLC
		ADC		#175
		STA		word_4
		BNE		.gd_done
.gd_zap:
		LDA		#20		; 70-89
		JSR		sub_1743F1
		CLC
		ADC		#70
		STA		word_4
.gd_done:
		LDA		#0
		STA		word_4+1
		RTS

; finish adding this kill's gold to word_60. The gold slimes add the rest of
; their value: 1833 and 4125, which pay 2200 and 4950 after the 1/5 bonus
_gold_pay:
		ADC		word_60+1
		STA		word_60+1
		PHA
		TXA
		PHA
		JSR		_gold_caster
		CMP		#_GOLD_SLIME
		BEQ		.gp_slime
		CMP		#_GOLD_BABBLE
		BNE		.gp_done
		LDX		#1
		BNE		.gp_add
.gp_slime:
		LDX		#0
.gp_add:
		CLC
		LDA		word_60
		ADC		_gp_lo,X
		STA		word_60
		LDA		word_60+1
		ADC		_gp_hi,X
		STA		word_60+1
.gp_done:
		PLA
		TAX
		PLA
		RTS
_gp_lo:		.BYTE	<1633,<3675
_gp_hi:		.BYTE	>1633,>3675

; ---- Guardian Statues (Navel of the Earth B3) ----
_GSTATUE	= $8D
GS_FLAG		= $6409			; byte 30 of the first block, saved per log
; Carry set: the party just stepped between the statues and has not won yet.
_statue_check:
		LDA		GS_FLAG
		BNE		.gc_no
		LDA		byte_30		; x 28-29
		CMP		#28
		BCC		.gc_no
		CMP		#30
		BCS		.gc_no
		LDA		byte_31		; y 13-14
		CMP		#13
		BCC		.gc_no
		CMP		#15
		BCS		.gc_no
		SEC
		RTS
.gc_no:
		CLC
		RTS

; ---- Seed bonus storage ----
_bx_tmp_a	=	$656B
_bx_tmp_ret	=	$656C
; Working copy: bank 0, $63EB, 32 bytes per registry slot (12 slots).
; 0-4 STR AGI INT LUCK VIT seeds, 5-6 HP, 7-8 MP, 9-13 Joker antics, rest spare.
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


; ---- "Other" spell list for the non-caster classes ----
_other_ids_ram	=	$6570
_learn_new	=	$6578
_rep_base	=	$6579
_rep_mask	=	$657A
_field_cur	=	$657B
_olp_n	=	$657C
_olp_i	=	$657D
_olp_end	=	$657E
_olp_skip	=	$657F

; sub_99CF hook. Lists 1 and 2: word_4 = class, carry clear (original code runs).
; List 3: word_10 -> spell IDs of this page, byte_F = which are known, carry set.
_other_list_ptr:
		LDA		byte_D0
		AND		#3
		CMP		#3
		BEQ		.olp_other
		LDX		byte_CE
		LDA		byte_718,X
		AND		#$17		; class, thief bit kept
		STA		word_4
		CLC
		RTS
.olp_other:
		; The learned spells of the page, packed with no gaps. Battle spells are
		; bits 0-15 of bonus bytes 14-15 (8 a page), field spells byte 16.
		LDA		byte_42
		AND		#7
		STA		byte_E
		LDX		#7
		LDA		#$FF
.olp_clear:
		STA		_other_ids_ram,X
		DEX
		BPL		.olp_clear
		LDA		#<_other_ids_ram
		STA		byte_10
		LDA		#>_other_ids_ram
		STA		byte_11
		LDA		#0
		STA		byte_F
		STA		_olp_n
		LDA		byte_42
		AND		#$18
		CMP		#$10
		BEQ		.olp_done		; third page is empty
		STA		_olp_skip		; battle pages: 0 or 8
		LDX		#0
		LDY		#16
		CMP		#$18
		BNE		.olp_range
		LDA		#0
		STA		_olp_skip
		LDX		#16
		LDY		#24
.olp_range:
		STX		_olp_i
		STY		_olp_end
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		LDA		#14
		JSR		_other_block_ptr
.olp_bit:
		LDA		_olp_i
		AND		#7
		TAX
		LDA		_olp_i
		LSR
		LSR
		LSR
		CLC
		ADC		#14
		TAY
		LDA		(word_3C),Y
		AND		_rep_masks,X
		BEQ		.olp_next
		LDA		_olp_skip
		BEQ		.olp_take
		DEC		_olp_skip
		JMP		.olp_next
.olp_take:
		LDA		_olp_i			; id = $3E + bit, field $4C + bit - 16
		CLC
		ADC		#$3E
		LDY		_olp_i
		CPY		#16
		BCC		.olp_store
		SEC
		SBC		#2
.olp_store:
		LDY		_olp_n
		STA		_other_ids_ram,Y
		LDA		byte_F			; positions 0..n are filled
		ASL
		ORA		#1
		STA		byte_F
		INC		_olp_n
		LDA		_olp_n
		CMP		#8
		BEQ		.olp_end
.olp_next:
		INC		_olp_i
		LDA		_olp_i
		CMP		_olp_end
		BNE		.olp_bit
.olp_end:
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
.olp_done:
		SEC
		RTS

; word_3C = bonus block of party position byte_CE, Y = offset given in A
_other_block_ptr:
		TAY
		LDA		#$63
		STA		word_3C+1
		LDX		byte_CE
		LDA		byte_7C1,X	; registry slot; $630F is stale until a save
		AND		#$F
		CMP		#8
		BCC		.obp_low
		INC		word_3C+1
.obp_low:
		ASL
		ASL
		ASL
		ASL
		ASL
		CLC
		ADC		#$EB
		STA		word_3C
		BCC		.obp_done
		INC		word_3C+1
.obp_done:
		RTS

; spell data byte for spell X / Y
_spell_info_x:
		TYA
		PHA
		TXA
		TAY
		JSR		_spell_info_y
		STA		byte_CF
		PLA
		TAY
		LDA		byte_CF
		RTS

_spell_info_y:
		CPY		#$3E
		BCS		.info_new
		LDA		#$78
		JSR		_get_syscall0_data_byte_Y
		RTS
.info_new:
		CPY		#$4D		; Call-Shop costs nothing where it
		BNE		.info_table	; cannot be used
		LDA		byte_2F
		AND		#1
		BEQ		.info_table
		LDA		#0
		RTS
.info_table:
		LDA		_new_spell_mp-$3E,Y
		RTS

_new_spell_mp:		; spells $3E-$51
		.BYTE	$C2,$C4,$C6,$C8,$C3,$C6,$CC,$D8,$02,$01
		.BYTE	$83,$C1,$C1,$C4,$00,$0F,$00,$84,$00,$00
; spell effect table index for byte_49. Carry set = no effect yet.
_spell_effect_index:
		LDX		byte_51
		LDA		byte_54C,X
		AND		#$70
		CMP		#$30		; using an item? Its effect codes overlap the
		BNE		.fx_skill	; new skill ids, so index as the game did
		LDA		byte_49
		CMP		#$4F		; the Magic Abacus only talks
		BNE		.fx_not_abacus
		JSR		_abacus_say
		SEC
		RTS
.fx_not_abacus:
		SEC
		SBC		#$11
		BCS		.fx_item
		LDA		#0
.fx_item:
		CLC
		RTS
.fx_skill:
		LDA		byte_49
		CMP		#$4B		; Assassin
		BNE		.fx_not_assassin
		LDA		#$40		; kill roll like the Poison Needle, normal damage
		STA		byte_575
		LDA		#$FF
		CLC
		RTS
.fx_not_assassin:
		CMP		#$40		; Cleave: an attack that repeats on a kill
		BNE		.fx_not_cleave
		JSR		_cleave_start
		LDA		#$FF
		CLC
		RTS
.fx_not_cleave:
		CMP		#$44		; SpinKick: a sweep of one group at 2/3
		BNE		.fx_not_spin
		JSR		_sweep_group
		LDA		#$FC
		STA		byte_49
		LDA		#$FF
		CLC
		RTS
.fx_not_spin:
		CMP		#$46		; Pebbles: every enemy, 1-3 weak hits each
		BNE		.fx_not_pebbles
		JSR		_sweep_all
		LDA		#$FB
		STA		byte_49
		JSR		_roll_hits
		LDA		#$FF
		CLC
		RTS
.fx_not_pebbles:
		CMP		#$47		; Call-Army
		BNE		.fx_not_army
		JSR		_army
		LDA		#$FF
		CLC
		RTS
.fx_not_army:
		CMP		#$49		; Taunt: mark a monster, nothing else
		BNE		.fx_not_taunt
		JSR		_taunt
		SEC
		RTS
.fx_not_taunt:
		CMP		#$48		; Slap: an attack on an ally, which
		BEQ		.fx_melee	; _powr_guard turns into 1 damage
		CMP		#$3E		; Mercurial: an ordinary attack, taken
		BEQ		.fx_melee	; first (_turn_priority)
		CMP		#$3F		; FireSlsh
		BEQ		.fx_melee
		CMP		#$41		; MetalSlsh, HawkeClaw, PowrPunch and
		BCC		.fx_not_melee	; CritClaim: one attack, marked like
		CMP		#$46		; Cleave but never repeated
		BCS		.fx_not_melee
.fx_melee:
		JSR		_cleave_start
		LDA		#$FF
		CLC
		RTS
.fx_not_melee:
		CMP		#$4A		; Sand: Surround's effect
		BNE		.fx_not_sand
		LDA		#$C0		; marks Sand until the next action
		STA		byte_575
		LDA		#$14
		CLC
		RTS
.fx_not_sand:
		CMP		#$3E
		BCS		.fx_ret			; carry set
		CMP		#$12
		BCC		.fx_zero
		SBC		#$11
		CLC
		RTS
.fx_zero:
		LDA		#0
.fx_ret:
		RTS

CLEAVE_MAX	EQU	$7F		; strikes per Cleave
S_FORCE		EQU	$6ADE		; $A0+slot the next search must take, else anything
S_POS		EQU	$6ADF		; sweep: slot of the current strike
S_HITS		EQU	$6AE0		; strikes/hits so far; bit 7: this one is critical
S_MASK		EQU	$6AE1		; living enemies at the last check
S_ACTOR		EQU	$6AE2		; attacker (byte_CE)
S_TMP		EQU	$6AE3		; 2 bytes
S_WANT		EQU	$6AE5

; Z set if no multi-strike is active, else A = mode.
_strike_mode:
		LDA		byte_575
		AND		#$40
		BEQ		.md_none
		LDA		byte_49
		CMP		#$FA
		BEQ		.md_ret
		CMP		#$40
		BEQ		.md_ret
		CMP		#$FE
		BEQ		.md_ret
		CMP		#$FC
		BEQ		.md_ret
		CMP		#$FB
		BEQ		.md_ret
		CMP		#$FD
		BEQ		.md_ret
.md_none:
		LDA		#0
		RTS
.md_ret:
		ORA		#0
		RTS

; A = bit set for each living enemy slot
_living:
		LDA		#0
		LDY		#7
.lv_loop:
		PHA
		TYA
		ASL
		TAX
		LDA		byte_530,X
		AND		byte_531,X
		ASL				; carry = alive
		PLA
		ROL
		DEY
		BPL		.lv_loop
		RTS

; Carry set if slot Y is alive; A = its group
_slot_info:
		TYA
		ASL
		TAX
		LDA		byte_530,X
		AND		byte_531,X
		CLC
		BPL		.si_ret
		LDA		byte_530,X
		AND		#$C
		LSR
		LSR
		SEC
.si_ret:
		RTS

; Aim the attacker (byte_51) at slot Y's group and force slot Y.
_aim:
		LDX		byte_51		; Pebbles asks for no target, so make
		LDA		byte_54C,X	; sure this is aimed at the enemy side
		ORA		#$80
		STA		byte_54C,X
		TYA				; tagged, so that save RAM which was
		ORA		#$A0		; never written cannot force a target
		STA		S_FORCE
		JSR		_slot_info
		STA		S_TMP
		LDX		byte_51
		LDA		byte_54C,X
		AND		#$FC
		ORA		S_TMP
		STA		byte_54C,X
		RTS

; Y = living enemy with the lowest (carry clear) or highest (carry set) HP.
; Carry clear on return if there is none.
_by_hp:
		LDA		#0
		ROR
		STA		S_WANT		; bit 7: highest
		LDA		#$FF
		STA		S_TMP+1		; best slot so far
		LDY		#0
.bh_loop:
		JSR		_slot_info
		BCC		.bh_next
		LDA		S_TMP+1
		BMI		.bh_take
		ASL
		TAX			; X = best * 2
		TYA
		ASL
		STA		S_TMP
		STY		S_POS
		LDY		S_TMP		; Y = this * 2
		BIT		S_WANT
		BMI		.bh_high
		LDA		byte_500,Y	; this < best ?
		CMP		byte_500,X
		LDA		byte_501,Y
		SBC		byte_501,X
		JMP		.bh_cmp
.bh_high:
		LDA		byte_500,X	; best < this ?
		CMP		byte_500,Y
		LDA		byte_501,X
		SBC		byte_501,Y
.bh_cmp:
		LDY		S_POS
		BCS		.bh_next
.bh_take:
		STY		S_TMP+1
.bh_next:
		INY
		CPY		#8
		BNE		.bh_loop
		LDY		S_TMP+1
		BMI		.bh_none
		SEC
		RTS
.bh_none:
		CLC
		RTS

; Y = first living enemy from slot Y up, in group A (A >= 4: any group).
; Carry clear if there is none.
_from_slot:
		STA		S_WANT
.fs_loop:
		CPY		#8
		BCS		.fs_none
		JSR		_slot_info
		BCC		.fs_next
		LDX		S_WANT
		CPX		#4
		BCS		.fs_found
		CMP		S_WANT
		BEQ		.fs_found
.fs_next:
		INY
		BNE		.fs_loop
.fs_found:
		SEC
		RTS
.fs_none:
		CLC
		RTS

; --- starting a multi-strike action ----------------------------------------
_cleave_start:
		LDA		#$FF		; first strike: the chosen group, as usual
		STA		S_FORCE
		BNE		_strike_init
_sweep_group:
		LDA		#$FE
		STA		byte_49
		LDX		byte_51
		LDA		byte_54C,X
		AND		#3
		LDY		#0
		JSR		_from_slot
		BCS		.sg_aim
		SEC				; group already gone: the group holding
		JSR		_by_hp		; the highest-HP enemy
		BCC		.sg_none
		JSR		_slot_info
		LDY		#0
		JSR		_from_slot
.sg_aim:
		STY		S_POS
		JSR		_aim
		JMP		_strike_init
.sg_none:
		LDA		#$FF
		STA		S_FORCE
		BNE		_strike_init
_sweep_all:
		LDA		#$FD
		STA		byte_49
		LDA		#4
		LDY		#0
		JSR		_from_slot
		BCC		.sg_none
		STY		S_POS
		JSR		_aim
_strike_init:
		LDA		#$40
		STA		byte_575
		LDA		byte_CE
		STA		S_ACTOR
		LDA		#0
		STA		S_HITS
		JSR		_living
		STA		S_MASK
		RTS

; --- hooks in bank 4 -------------------------------------------------------
; In the target search, in place of LDX #0: keep only the forced slot.
_atk_filter:
		LDA		S_FORCE
		EOR		#$A0
		CMP		#8
		BCS		.af_done
		TAY
		LDA		byte_677,Y
		CMP		#$FF
		BEQ		.af_clear
		STY		S_TMP
		LDX		#7
.af_loop:
		CPX		S_TMP
		BEQ		.af_next
		LDA		#$FF
		STA		byte_677,X
.af_next:
		DEX
		BPL		.af_loop
.af_clear:
		LDA		#$FF
		STA		S_FORCE
.af_done:
		LDX		#0
		RTS

; In place of "no target" (word_6 = $FF). A party member whose chosen group
; is gone turns on the highest-HP enemy. Carry set: search again, A = target
; byte.
_atk_retry:
		LDX		byte_51
		LDA		byte_54C,X
		BPL		.ar_none
		LDA		S_FORCE
		EOR		#$A0
		CMP		#8
		BCC		.ar_none	; a retry already failed
		SEC
		JSR		_by_hp
		BCC		.ar_none
		JSR		_aim
		LDX		byte_51
		LDA		byte_54C,X
		SEC
		RTS
.ar_none:
		LDA		#$FF
		STA		S_FORCE
		STA		word_6
		CLC
		RTS

; After each attack. Carry set: strike again.
_atk_next:
		JSR		_strike_mode
		BNE		.an_on
		JMP		.an_stop
.an_on:
		CMP		#$40
		BNE		.an_sweep
		JSR		_living
		STA		S_TMP
		EOR		#$FF
		AND		S_MASK		; anyone who was alive and now is not
		PHP
		LDA		S_TMP
		STA		S_MASK
		PLP
		BEQ		.an_stop
		INC		S_HITS
		LDA		S_HITS
		CMP		#CLEAVE_MAX
		BCS		.an_stop
		CLC
		JSR		_by_hp
		BCC		.an_stop
		JSR		_aim
		JMP		.an_go
.an_sweep:
		CMP		#$FA		; Call-Army: another random enemy
		BNE		.an_not_army
		DEC		S_MASK
		BEQ		.an_army_done
		JSR		_random_foe
		BCS		.an_go
.an_army_done:
		CLC
		RTS
.an_not_army:
		CMP		#$FB
		BNE		.an_wide
		JSR		_next_pebble
		BCS		.an_go
		BCC		.an_stop
.an_wide:
		PHA
		LDA		#4		; any group
		STA		S_TMP
		PLA
		CMP		#$FD
		BEQ		.an_find
		LDX		byte_51
		LDA		byte_54C,X
		AND		#3
		STA		S_TMP
.an_find:
		LDY		S_POS
		INY
		LDA		S_TMP
		JSR		_from_slot
		BCC		.an_stop
		STY		S_POS
		JSR		_aim
.an_go:
		JMP		_strike_again
.an_stop:
		CLC
		RTS

; In place of the "attacks!" message. Carry set: already announced, so the
; caller leaves out the sound as well.
_swing_msg:
		JSR		_strike_mode
		CMP		#$FD
		BEQ		.sm_sweep
		CMP		#$FE
		BNE		.sm_say
.sm_sweep:
		BIT		S_ACTOR
		BMI		.sm_quiet
.sm_say:
		BRK
		.BYTE	$89,$2F		; "attacks!"
		CLC
		RTS
.sm_quiet:
		SEC
		RTS

; X = $80 (the enemy side, no group asked) and carry set if the weapon of
; the character being given orders (byte_51) strikes every enemy.
_all_weapon:
		LDA		byte_CE
		PHA
		LDA		byte_51
		STA		byte_CE
		JSR		_sram_bank0_sub1E
		PLA
		STA		byte_CE
		LDA		word_4
		CMP		#$83		; Boomerang
		BEQ		.al_yes
		CMP		#$84		; Bladerang
		BEQ		.al_yes
		CMP		#$90		; Flamerang
		BEQ		.al_yes
		CMP		#$A0		; Thunderang
		BEQ		.al_yes
		CLC
		RTS
.al_yes:
		LDX		#$80
		SEC
		RTS

; Carry set, ready for the next strike.
_strike_again:
		JSR		_strike_mode
		CMP		#$FD		; whip or boomerang: the next enemy goes
		BEQ		.an_same	; under the same "attacks!"
		CMP		#$FE
		BNE		.an_fresh
.an_same:
		JSR		_delay_n	; let the last result be read, then go back
		JSR		_delay_n	; to the line under "attacks!" and write the
		LDA		#1		; next one over it, as multi-target spells do
		STA		byte_6ACB
		BRK
		.BYTE	3,7
		LDA		S_ACTOR
		AND		#$7F
		STA		byte_CE
		STA		byte_D2
		ORA		#$80		; bit 7: already announced
		STA		S_ACTOR
		SEC
		RTS
.an_fresh:
		JSR		_delay_n	; let the last strike be read, then start
		JSR		_delay_n	; a fresh message box, as the Falcon Sword
		BRK				; does between its two strikes
		.BYTE	2,7
		BRK
		.BYTE	5,7
		LDA		S_ACTOR
		STA		byte_CE
		STA		byte_D2		; the name in "attacks!"
		SEC
		RTS
; Pebbles: aim at the next hit's target. Carry clear: none left.
_next_pebble:
		DEC		S_MASK		; hits left on this enemy
		BEQ		.np_foe
		LDY		S_POS
		JSR		_slot_info
		BCC		.np_foe		; it died early
		LDY		S_POS
		JSR		_aim
		SEC
		RTS
.np_foe:
		LDY		S_POS
		INY
		LDA		#4		; any group
		JSR		_from_slot
		BCC		.np_done
		STY		S_POS
		JSR		_aim
		JSR		_roll_hits
		SEC
.np_done:
		RTS

; A critical hit, in place of word_4 += 1.
_crit_mark:
		INC		word_4
		BNE		.cm_mode
		INC		word_4+1
.cm_mode:
		LDA		byte_49
		CMP		#$41		; MetalSlsh keeps a critical's damage
		BEQ		.cm_flag
		JSR		_strike_mode
		BEQ		.cm_done
		CMP		#$40
		BEQ		.cm_done
.cm_flag:
		LDA		S_HITS
		ORA		#$80
		STA		S_HITS
.cm_done:
		RTS

; Sweep damage falloff, applied to word_4 as a hit lands.
_falloff:
		JSR		_strike_mode
		BEQ		.fo_done
		CMP		#$40
		BEQ		.fo_done
		CMP		#$FC		; SpinKick has its own fraction
		BEQ		.fo_done
		CMP		#$FB		; and so has Pebbles
		BEQ		.fo_done
		CMP		#$FA		; mercenaries are paid for full damage
		BEQ		.fo_done
		LDA		word_4
		ORA		word_4+1
		BEQ		.fo_done	; no damage: does not count
		LDA		S_HITS
		BMI		.fo_count	; critical: full damage
		BEQ		.fo_count	; first hit
		CMP		#7
		BCC		.fo_n
		LDA		#7
.fo_n:
		STA		S_TMP
		LDA		#8
		SEC
		SBC		S_TMP
		TAX			; X = eighths to keep
		LDA		word_4
		STA		S_TMP
		LDA		word_4+1
		STA		S_TMP+1
.fo_mul:
		DEX
		BEQ		.fo_div
		LDA		word_4
		CLC
		ADC		S_TMP
		STA		word_4
		LDA		word_4+1
		ADC		S_TMP+1
		STA		word_4+1
		JMP		.fo_mul
.fo_div:
		LDX		#3
.fo_shift:
		LSR		word_4+1
		ROR		word_4
		DEX
		BNE		.fo_shift
		LDA		word_4
		ORA		word_4+1
		BNE		.fo_count
		INC		word_4
.fo_count:
		LDA		S_HITS
		AND		#$7F
		CLC
		ADC		#1
		STA		S_HITS
.fo_done:
		RTS

; Sand is Surround cut down to one random enemy of the chosen group, with
; better odds. It is recognised by both its skill id and its byte_575 mark,
; since a Poison Needle Assassin also has $C0 there.
; A = the enemies to skip (bit set = not a living member of the group). Returns after the replaced
; STA byte_47 / LDY #0.
_sand_mask:
		STA		byte_47
		TXA				; Shining helm: Expel reaches every group
		PHA
		LDX		byte_51
		LDA		byte_54C,X
		AND		#$70
		CMP		#$30		; using an item
		BNE		.sm_group
		LDA		byte_49
		CMP		#$15		; Expel
		BNE		.sm_group
		LDA		#0		; no enemy left out
		STA		byte_47
.sm_group:
		PLA
		TAX
		LDA		byte_49
		CMP		#$4A
		BNE		.sm_done
		LDA		byte_575
		CMP		#$C0
		BNE		.sm_done
		TXA
		PHA
		LDA		byte_47
		EOR		#$FF		; the mask marks enemies to skip
		STA		byte_47
		BEQ		.sm_none
		JSR		sub_1743B8
		TAX			; step round the set bits X times
		LDA		#1
.sm_find:
		BIT		byte_47
		BEQ		.sm_shift
		CPX		#0
		BEQ		.sm_keep
		DEX
.sm_shift:
		ASL
		BNE		.sm_find
		LDA		#1
		BNE		.sm_find
.sm_keep:
		EOR		#$FF		; skip all but this one
		STA		byte_47
		BNE		.sm_end
.sm_none:
		LDA		#$FF
		STA		byte_47
.sm_end:
		PLA
		TAX
.sm_done:
		LDY		#0
		RTS

; Replaces LDA byte_59 / CMP #$FF in the resistance roll. byte_59 is the
; roll's threshold: success if random >= byte_59. Surround is 100/70/30/0%,
; Sand is 100/85/66/0%.
_sand_resist:
		JSR		_statue_bang
		LDA		byte_49
		CMP		#$4A
		BNE		.sr_done
		LDA		byte_575
		CMP		#$C0
		BNE		.sr_done
		LDA		byte_59
		CMP		#$4D
		BNE		.sr_high
		LDA		#$26
		STA		byte_59
.sr_high:
		CMP		#$B3
		BNE		.sr_done
		LDA		#$57
		STA		byte_59
.sr_done:
		LDA		byte_59
		CMP		#$FF
		RTS

; The statue resists fire but not Bang, Boom or Explodet, which share the
; fire setting. byte_65 = resistance type, byte_59 = threshold (0 = always).
_statue_bang:
		LDA		byte_65
		BNE		.sb_done
		LDA		byte_49
		CMP		#6
		BCC		.sb_done
		CMP		#9
		BCS		.sb_done
		TXA
		PHA
		TYA
		PHA
		LDA		byte_64
		ASL
		TAX
		LDA		byte_530,X
		AND		#$0C
		LSR
		LSR
		TAY
		LDA		byte_6A73,Y
		CMP		#_GSTATUE
		BNE		.sb_out
		LDA		#0
		STA		byte_59
.sb_out:
		PLA
		TAY
		PLA
		TAX
.sb_done:
		RTS

; ---- Magic damage reduction, by monster ----
MAGIC_HALF	=	1		; takes 1/2 of spell damage
MAGIC_34	=	2		; takes 3/4 of spell damage
MAGIC_23	=	$80		; takes 2/3 of spell damage
_magic_list:			; monster ID, reduction
		.BYTE	_GSTATUE,MAGIC_23
		.BYTE	$FF

; ends the spell damage roll: a party member's spell does less to a listed
; monster (byte_64). Resistances still apply. Keeps X, Y and the flags
_magic_cut:
		PHP
		LDA		#0
		STA		word_4+1
		TXA
		PHA
		TYA
		PHA
		LDX		byte_51
		LDA		byte_54C,X
		BPL		.mc_out		; a monster is casting
		LDA		byte_64
		ASL
		TAX
		LDA		byte_530,X
		AND		#$0C
		LSR
		LSR
		TAY
		LDA		byte_6A73,Y
		LDY		#0
.mc_find:
		LDX		_magic_list,Y
		CPX		#$FF
		BEQ		.mc_out
		CMP		_magic_list,Y
		BEQ		.mc_got
		INY
		INY
		BNE		.mc_find
.mc_got:
		LDX		_magic_list+1,Y
		BMI		.mc_third
		LDA		word_4
.mc_shift:
		LSR
		DEX
		BNE		.mc_shift
.mc_take:
		EOR		#$FF
		SEC
		ADC		word_4
		STA		word_4
.mc_out:
		JSR		_spell_crit
		PLA
		TAY
		PLA
		TAX
		PLP
		LDA		#0
		RTS
.mc_third:
		LDA		word_4
		LDX		#$FF
		SEC
.mc_div:
		INX
		SBC		#3
		BCS		.mc_div
		TXA
		JMP		.mc_take

; Thinking Cap and Shining helm: a party member's damage spell has a 1 in 8
; chance per target to do 1.5 times damage. Spells are ids below $3E (skills
; start there); spells cast by using an item do not count.
_spell_crit:
		LDX		byte_51
		LDA		byte_54C,X
		BPL		.sc_done
		AND		#$70
		CMP		#$30		; using an item
		BEQ		.sc_done
		LDA		byte_49
		CMP		#$3E
		BCS		.sc_done
		LDA		byte_CE
		PHA
		LDX		#0
.sc_save:
		LDA		word_4,X
		PHA
		INX
		CPX		#4
		BNE		.sc_save
		LDA		byte_51
		STA		byte_CE
		JSR		_sram_bank0_sub1E	; word_6+1 = helmet
		LDY		word_6+1
		LDX		#3
.sc_load:
		PLA
		STA		word_4,X
		DEX
		BPL		.sc_load
		PLA
		STA		byte_CE
		CPY		#$D5		; Thinking Cap
		BEQ		.sc_roll
		CPY		#$DF		; Shining helm
		BNE		.sc_done
.sc_roll:
		LDA		#8
		JSR		sub_1743F1
		CMP		#0
		BNE		.sc_done
		LDA		word_4
		PHA
		LDA		byte_64
		PHA
		BRK
		.BYTE	$88,$2F		; critical hit sound
		LDA		#8		; "Critical hit!" in _appello_msgs
		LDX		#$7F
		BRK
		.BYTE	4,7
		PLA
		STA		byte_64
		PLA
		STA		word_4
		LSR
		CLC
		ADC		word_4
		STA		word_4
		LDA		#0
		ADC		#0
		STA		word_4+1
.sc_done:
		RTS

; A != 0 if this attack cannot miss: MetalSlsh, HawkeClaw.
_sure:
		LDA		byte_575
		AND		#$40
		BEQ		.su_done
		LDA		byte_49
		CMP		#$41
		BEQ		.su_yes
		CMP		#$42
		BEQ		.su_yes
		LDA		#0
.su_done:
		RTS
.su_yes:
		LDA		#1
		RTS

; Bank 4 hooks. Each returns what the two instructions it replaced did.
_sure_surround:
		LDA		byte_CE
		ASL
		TAX
		LDA		byte_575	; mercenaries are not the ones
		AND		#$40		; who are surrounded
		BEQ		.ss_own
		LDA		byte_49
		CMP		#$FA
		BEQ		.ss_yes
.ss_own:
		JSR		_sure
		BNE		.ss_yes
		LDA		byte_73C,X
		AND		#$10
		RTS
.ss_yes:
		LDA		#0
		RTS
_sure_weapon:
		JSR		_sure
		BNE		.sw_yes
		LDA		byte_575
		AND		#8
		RTS
.sw_yes:
		LDA		#0
		RTS
_sure_dodge:				; nonzero skips the enemy's dodge
		JSR		_sure
		BNE		.sd_done
		LDA		byte_575
		AND		#$40
		BEQ		.sd_normal
		LDA		byte_49
		CMP		#$45		; CritClaim: no dodge, but Surround and
		BNE		.sd_normal	; weapon misses still apply
		LDA		#1
		RTS
.sd_normal:
		LDA		byte_566
		AND		#8
.sd_done:
		RTS
; Z set if this attack is FireSlsh. Preserves X and Y.
_is_fire:
		LDA		byte_575
		AND		#$40
		EOR		#$40
		BNE		.if_done
		LDA		byte_49
		CMP		#$3F
.if_done:
		RTS
; FireSlsh is elemental, so none of the melee criticals apply to it.
_crit_force:				; in place of LDA byte_567 / AND #$20
		JSR		_is_fire
		BEQ		.cf_fire
		LDA		byte_567
		AND		#$20
		RTS
.cf_fire:
		LDA		#0
		RTS
_crit_class:				; X = byte_CE, A = class (0 skips the
		LDX		byte_CE		; Fighter's level-based critical)
		JSR		_is_fire
		BEQ		.cc_fire
		TYA				; Bandit mail: the wearer criticals like a Fighter
		PHA
		LDX		#0
.cc_save:
		LDA		word_4,X
		PHA
		INX
		CPX		#4
		BNE		.cc_save
		JSR		_sram_bank0_sub1E	; word_4+1 = armor
		LDY		word_4+1
		LDX		#3
.cc_load:
		PLA
		STA		word_4,X
		DEX
		BPL		.cc_load
		LDX		byte_CE
		CPY		#$C0
		BNE		.cc_class
		PLA
		TAY
		LDA		#6		; Fighter
		RTS
.cc_class:
		PLA
		TAY
		LDA		byte_718,X
		AND		#7
		RTS
.cc_fire:
		LDA		#0
		RTS

; The critical roll, in place of JSR sub_6ACBE: 0 (always under the chance)
; for CritClaim, else the same random byte that routine gives.
_crit_roll:
		JSR		_is_fire
		BNE		.cr_not_fire
		LDA		#$FF		; never a critical
		RTS
.cr_not_fire:
		LDA		byte_575
		AND		#$40
		BEQ		.cr_random
		LDA		byte_49
		CMP		#$45
		BNE		.cr_random
		LDA		#0
		RTS
.cr_random:
		JMP		_battle_rand
; The random byte sub_6ACBE gives in bank 4. Preserves X and Y.
_battle_rand:
		TXA
		PHA
		TYA
		PHA
		LDA		byte_6A68
		AND		#$F
		TAX
		INX
.br_loop:
		JSR		sub_1743B8
		DEX
		BNE		.br_loop
		PLA
		TAY
		PLA
		TAX
		JMP		sub_1743B8

; A regular attack is about to land on a party member: half again if that
; member chose PowrPunch this turn. _powr_enemy is the enemies' attack (member
; in byte_CE), _powr_guard an ally's (member in word_6 & 3).
_powr_enemy:
		LDA		byte_CE
		JSR		_powr_check
		LDA		byte_575
		AND		#$20
		RTS
_powr_guard:
		LDA		byte_575
		AND		#$40
		BEQ		.pg_not_slap
		LDA		byte_49
		CMP		#$48
		BNE		.pg_not_slap
		JMP		_slap
.pg_not_slap:
		LDA		word_6
		AND		#3
_powr_check:				; turn slots with byte_540 below $80 are party
		STA		S_TMP		; members; command $10 is a skill
		LDX		#11
.pg_loop:
		LDA		byte_540,X
		BMI		.pg_next
		AND		#3
		CMP		S_TMP
		BNE		.pg_next
		LDA		byte_54C,X
		AND		#$70
		CMP		#$10
		BNE		.pg_next
		LDA		byte_558,X
		CMP		#$43
		BNE		.pg_next
		JSR		_half_again
		JMP		.pg_done
.pg_next:
		DEX
		BPL		.pg_loop
.pg_done:
		LDA		S_TMP
		RTS

; word_4 *= 1.5
_half_again:
		LDA		word_4+1
		LSR
		PHA
		LDA		word_4
		ROR
		CLC
		ADC		word_4
		STA		word_4
		PLA
		ADC		word_4+1
		STA		word_4+1
		RTS

; Damage changes of the single skills, applied to word_4 as a hit lands.
_skill_damage:
		LDA		byte_575
		AND		#$40
		BEQ		.kd_done
		LDA		byte_49
		CMP		#$41
		BEQ		.kd_metal
		CMP		#$42
		BEQ		.kd_min
		CMP		#$45
		BEQ		.kd_min
		CMP		#$43
		BEQ		_half_again
		CMP		#$FC
		BEQ		.kd_spin
		CMP		#$FB
		BNE		.kd_not_pebbles
		JMP		_fifth
.kd_not_pebbles:
		CMP		#$FA
		BNE		.kd_not_army
		JMP		_army_damage
.kd_not_army:
		CMP		#$3F
		BNE		.kd_done
		JMP		_fire_damage
.kd_done:
		RTS
.kd_metal:				; exactly 2, unless critical
		LDA		S_HITS
		BMI		.kd_crit
		LDA		#2
		STA		word_4
		LDA		#0
		STA		word_4+1
		RTS
.kd_crit:
		AND		#$7F
		STA		S_HITS
.kd_min:				; cannot miss: at least 1
		LDA		word_4
		ORA		word_4+1
		BNE		.kd_done
		INC		word_4
		RTS
.kd_spin:				; two thirds: word_4 * 2 / 3
		LDA		word_4
		ORA		word_4+1
		BEQ		.kd_done
		ASL		word_4
		ROL		word_4+1
		LDA		#0
		STA		S_TMP
		STA		S_TMP+1
.kd_div:
		LDA		word_4
		SEC
		SBC		#3
		TAX
		LDA		word_4+1
		SBC		#0
		BCC		.kd_quot
		STA		word_4+1
		STX		word_4
		INC		S_TMP
		BNE		.kd_div
		INC		S_TMP+1
		BNE		.kd_div
.kd_quot:
		LDA		S_TMP
		STA		word_4
		LDA		S_TMP+1
		STA		word_4+1
		JMP		.kd_min

; --- Call-Army --------------------------------------------------------------
ARMY_HITS	EQU	4
; Costs 50 gold a level: four strikes at random enemies. Short of gold, the
; merchant makes one ordinary attack on one and keeps the money.
_army:
		JSR		_cleave_start	; marks a skill's attack
		LDA		#0
		STA		S_TMP
		STA		S_TMP+1
		LDX		byte_CE
		LDY		byte_700,X
		BEQ		.ar_pay
.ar_cost:
		LDA		S_TMP
		CLC
		ADC		#50
		STA		S_TMP
		BCC		.ar_c
		INC		S_TMP+1
.ar_c:
		DEY
		BNE		.ar_cost
.ar_pay:
		LDA		byte_7BC
		SEC
		SBC		S_TMP
		TAX
		LDA		byte_7BD
		SBC		S_TMP+1
		TAY
		LDA		byte_7BE
		SBC		#0
		BCC		.ar_aim		; cannot pay
		STA		byte_7BE
		STY		byte_7BD
		STX		byte_7BC
		LDA		#$FA
		STA		byte_49
		LDA		#ARMY_HITS
		STA		S_MASK
.ar_aim:
		JMP		_random_foe

; Aim at a living enemy, each equally likely. Carry clear: there is none.
_random_foe:
		LDA		#0
		STA		S_WANT
		LDY		#0
.rf_count:
		JSR		_slot_info
		BCC		.rf_cn
		INC		S_WANT
.rf_cn:
		INY
		CPY		#8
		BNE		.rf_count
		LDA		S_WANT
		BEQ		.rf_none
.rf_roll:
		JSR		_battle_rand
		AND		#7
		CMP		S_WANT
		BCS		.rf_roll
		STA		S_WANT
		LDY		#0
.rf_find:
		JSR		_slot_info
		BCC		.rf_next
		DEC		S_WANT
		BMI		.rf_got
.rf_next:
		INY
		BNE		.rf_find
.rf_got:
		STY		S_POS
		JSR		_aim
		SEC
		RTS
.rf_none:
		CLC
		RTS

; The equipped items, as _sram_bank0_sub1E gives them, except that the
; mercenaries do not carry the merchant's weapon: none of its effects apply.
; ---- Magic Abacus ($8B) ----
; word_4 = the attack value shown: INT + 40, in place of STR + 40.
_abacus_attack:
		LDX		byte_CE
		LDA		byte_70C,X	; INT
		CLC
		ADC		#40
		STA		word_4
		LDA		#0
		ADC		#0
		STA		word_4+1
		RTS
; As the Abacus strikes, the saved attack value becomes INT + 25 to 75. A skill
; that changes damage itself works from STR + 40 instead, as with any 40 power
; weapon.
_abacus_strike:
		TXA
		PHA
		TYA
		PHA
		LDA		word_4+1	; the armor, for the caller
		PHA
		LDA		word_6
		PHA
		LDA		word_6+1
		PHA
		LDA		byte_CE
		ASL
		TAX
		JSR		_abacus_skill
		BCS		.as_plain
		JSR		_abacus_bonus
		LDY		byte_CE
		CLC
		ADC		byte_70C,Y	; INT
		JMP		.as_store
.as_plain:
		LDY		byte_CE
		LDA		byte_704,Y	; STR
		CLC
		ADC		#40
.as_store:
		STA		byte_6AAB,X
		LDA		#0
		ADC		#0
		STA		byte_6AAC,X
		PLA
		STA		word_6+1
		PLA
		STA		word_6
		PLA
		STA		word_4+1
		PLA
		TAY
		PLA
		TAX
		RTS
; Used outside battle. Carry set = a Merchant used it and the line was said.
_abacus_field:
		LDX		byte_45		; the user
		LDA		byte_718,X
		AND		#7
		CMP		#5
		BEQ		.af_say
		CLC
		RTS
.af_say:
		STX		byte_CE
		JSR		_abacus_say
		SEC
		RTS
; "Carry the 1... N!", N the weapon value the gold gives right now.
_abacus_say:
		JSR		_abacus_bonus
		LDX		byte_CE		; the user
		CLC
		ADC		byte_70C,X	; + INT: the real attack value
		STA		byte_63F
		LDA		#0
		STA		byte_641
		ROL
		STA		byte_640
		LDA		#7
		LDX		#$7F
		BRK
		.BYTE	4,7				; the string in _appello_msgs
		LDX		#15			; let it be read
.as_wait:
		JSR		_delay_n
		DEX
		BNE		.as_wait
		RTS
; Carry set: FireSlsh, MetalSlsh, PowrPunch, SpinKick, Pebbles or Call-Army.
_abacus_skill:
		LDA		byte_575
		AND		#$40
		BEQ		.sk_no
		LDA		byte_49
		CMP		#$3F		; FireSlsh
		BEQ		.sk_yes
		CMP		#$41		; MetalSlsh
		BEQ		.sk_yes
		CMP		#$43		; PowrPunch
		BEQ		.sk_yes
		CMP		#$FA		; Call-Army
		BCS		.sk_range
.sk_no:
		CLC
		RTS
.sk_range:				; $FA Call-Army, $FB Pebbles, $FC SpinKick
		CMP		#$FD
		BCS		.sk_no
.sk_yes:
		SEC
		RTS
_abacus_bonus:				; A = 25 to 75
		LDA		byte_7BC	; a copy of the gold
		STA		S_TMP
		LDA		byte_7BD
		STA		S_TMP+1
		LDA		byte_7BE
		STA		word_6
		LDY		#0		; the last two digits
		JSR		_ab_div10
		STA		word_6+1
		JSR		_ab_div10
		ASL
		STA		S_TMP
		ASL
		ASL
		CLC
		ADC		S_TMP		; tens * 10
		ADC		word_6+1
		STA		word_4+1	; = last two digits
		LDA		byte_7BC	; the first two: drop digits until < 100
		STA		S_TMP
		LDA		byte_7BD
		STA		S_TMP+1
		LDA		byte_7BE
		STA		word_6
.ab_first:
		LDA		word_6
		ORA		S_TMP+1
		BNE		.ab_drop
		LDA		S_TMP
		CMP		#100
		BCC		.ab_both
.ab_drop:
		JSR		_ab_div10
		JMP		.ab_first
.ab_both:
		CMP		word_4+1
		BCS		.ab_higher
		LDA		word_4+1
.ab_higher:
		CLC
		ADC		#1
		LSR
		CLC
		ADC		#25
		RTS
; word_6:S_TMP+1:S_TMP /= 10, A = remainder
_ab_div10:
		LDA		#0
		LDY		#24
.ab_bit:
		ASL		S_TMP
		ROL		S_TMP+1
		ROL		word_6
		ROL
		CMP		#10
		BCC		.ab_next
		SBC		#10
		INC		S_TMP
.ab_next:
		DEY
		BNE		.ab_bit
		RTS

_army_weapon:
		JSR		_sram_bank0_sub1E
		LDA		word_4
		CMP		#$8C		; the Abacus: its own attack value, and from
		BNE		.aw_not_abacus	; here it spends MP as the Staff of Force does
		JSR		_abacus_strike
		LDA		#$15
		STA		word_4
.aw_not_abacus:
		LDA		byte_575
		AND		#$40
		BEQ		.aw_plain
		LDA		word_4		; a skill pays only its own MP, so the Staff
		CMP		#$15		; of Force and the Abacus (read as one by now)
		BNE		.aw_skill	; are not seen by the MP check
		LDA		#0
		STA		word_4
.aw_skill:
		LDA		byte_49
		CMP		#$FA
		BNE		.aw_done
		LDA		#$FF
		STA		word_4
		BNE		.aw_done
; A plain attack at the enemy side with a whip sweeps the chosen group, with a
; boomerang every enemy. Skills and needle kills set byte_575 and keep theirs.
.aw_plain:
		LDA		byte_575
		BNE		.aw_done
		TXA
		PHA
		TYA
		PHA
		LDX		byte_51
		LDA		byte_54C,X
		BPL		.aw_back	; a confused attack on an ally
		LDA		word_4
		CMP		#$0A		; Thorn Whip
		BEQ		.aw_group
		CMP		#$87		; Morning star
		BEQ		.aw_group
		CMP		#$85		; Chain whip
		BEQ		.aw_group
		CMP		#$8F		; Spiked whip
		BEQ		.aw_group
		CMP		#$93		; Dragontail
		BEQ		.aw_group
		CMP		#$A1		; Gringham whip
		BEQ		.aw_group
		CMP		#$A0		; Thunderang
		BEQ		.aw_all
		CMP		#$90		; Flamerang
		BEQ		.aw_all
		CMP		#$83		; Boomerang
		BEQ		.aw_all
		CMP		#$84		; Bladerang
		BNE		.aw_back
.aw_all:
		JSR		_sweep_all
		JMP		.aw_back
.aw_group:
		JSR		_sweep_group
.aw_back:
		PLA
		TAY
		PLA
		TAX
.aw_done:
		LDA		word_4
		CMP		#$9F		; Dragon claw: the Dragon Killer's monster bonus
		BNE		.aw_flame
		LDA		#$1E
		STA		word_4
		RTS
.aw_flame:
		CMP		#$97		; Flame Sword: the Zombie Slasher's monster bonus
		BNE		.aw_falcon
		LDA		#$17
		STA		word_4
		RTS
.aw_falcon:
		CMP		#$94		; Uber Falcon Sword: two strikes
		BNE		.aw_ret
		LDA		#$18
		STA		word_4
.aw_ret:
		RTS

; The end of the damage reduction for a party member hit by a spell or breath:
; byte_59 = damage so far, Y = the attack. A Magic shield takes a further
; quarter off spells (Y $13 and up) unless the armor already reduces them. Returns the damage in word_4.
		SUBROUTINE
_magic_shield:
		TYA
		PHA
		CPY		#$13
		BCS		.ms_magic
		CPY		#$0A		; breath: $0A-$0C fire, $0D-$0F ice
		BCC		.ms_far
		CPY		#$10
		BCS		.ms_far
		JSR		_sram_bank0_sub1E
		LDA		word_6
		CMP		#$AA		; Dragon shield: fire and ice breath
		BEQ		.ms_breath
		CMP		#$AB		; Ice shield: fire breath
		BNE		.ms_not_ice
		CPY		#$0D
		BCC		.ms_breath
		BCS		.ms_far
.ms_not_ice:
		CMP		#$AC		; Flame shield: ice breath
		BNE		.ms_far
		CPY		#$0D
		BCC		.ms_far
.ms_breath:
		LDA		word_4+1	; armor that already cuts this breath more wins
		CMP		#$28
		BEQ		.ms_far
		CMP		#$2E
		BEQ		.ms_far
		CMP		#$35		; Dragon Mail: fire only
		BNE		.ms_barrier
		PLA
		PHA
		CMP		#$0D
		BCC		.ms_far
.ms_barrier:				; the game gives armor no cut under this status either
		LDA		byte_CE
		ASL
		TAY
		LDA		byte_73C,Y
		AND		#4
		BNE		.ms_far
		BEQ		.ms_cut
.ms_far:
		JMP		.ms_out
.ms_magic:
		JSR		_sram_bank0_sub1E	; word_6 = shield
		LDA		word_4+1	; armor that already cuts spells more wins
		CMP		#$26
		BEQ		.ms_out
		CMP		#$28
		BEQ		.ms_out
		CMP		#$2C
		BEQ		.ms_out
		CMP		#$2D
		BEQ		.ms_out
		CMP		#$2E
		BEQ		.ms_out
		LDA		word_6
		CMP		#$A9		; Magic shield: any spell
		BEQ		.ms_cut
		CMP		#$AB		; Ice shield: Blaze and Firebal spells
		BNE		.ms_not_fire
		LDA		byte_49
		CMP		#6
		BCC		.ms_cut
		BCS		.ms_out
.ms_not_fire:
		CMP		#$AC		; Flame shield: IceBolt to IceSpears
		BNE		.ms_not_cold
		LDA		byte_49
		CMP		#9
		BCC		.ms_out
		CMP		#$0D
		BCC		.ms_cut
		BCS		.ms_out
.ms_not_cold:
		CMP		#$AD		; Tempest shield: Bang, Boom and Explodet
		BNE		.ms_out
		LDA		byte_49		; the spell being cast, whatever action it came from
		CMP		#6		; Bang, Boom, Explodet
		BCC		.ms_out
		CMP		#9
		BCS		.ms_out
.ms_cut:
		LDA		byte_5A		; damage -= damage / 4
		LSR
		STA		word_4+1
		LDA		byte_59
		ROR
		LSR		word_4+1
		ROR
		STA		word_4
		LDA		byte_59
		SEC
		SBC		word_4
		STA		byte_59
		LDA		byte_5A
		SBC		word_4+1
		STA		byte_5A
.ms_out:
		LDA		byte_59
		STA		word_4
		LDA		byte_5A
		STA		word_4+1
		PLA
		TAY
		RTS

; Replaces the Bounce test in the reflect routine. X = target*2, byte_CE =
; target. Carry set: reflect. A Mirror shield reflects a monster's spell 1 time
; in 5 without Bounce.
_reflect_check:
		LDA		byte_73D,X
		AND		#$0F
		BEQ		.rc_mirror
		LDA		byte_73C,X
		AND		byte_73D,X
		BPL		.rc_mirror
		SEC
		RTS
.rc_mirror:
		LDX		byte_51
		LDA		byte_54C,X
		BMI		.rc_no		; a party member is casting
		TYA
		PHA
		LDX		#0
.rc_save:
		LDA		word_4,X
		PHA
		INX
		CPX		#4
		BNE		.rc_save
		JSR		_sram_bank0_sub1E	; word_6 = shield
		LDY		word_6
		LDX		#3
.rc_load:
		PLA
		STA		word_4,X
		DEX
		BPL		.rc_load
		CPY		#$AF		; Mirror shield
		BNE		.rc_pull
		LDA		#5
		JSR		sub_1743F1
		CMP		#0
		BNE		.rc_pull
		PLA
		TAY
		SEC
		RTS
.rc_pull:
		PLA
		TAY
.rc_no:
		CLC
		RTS

; --- Ortega's helm ----------------------------------------------------------
; Castle of Zoma B4. When Ortega's dying words end, his helm goes to whoever
; has room. If nobody has, his body stays until the party searches it.
; Taken is a spare bit of the opened-chest flags, so a declined "cannot
; carry" prompt clears it the same way it re-closes a chest.
OH_ITEM		EQU	$DE
OH_FLAGNUM	EQU	207
OH_FLAG		EQU	byte_608E+25	; bit 0
OH_X		EQU	$0D
OH_Y		EQU	$1D

; In place of the map's "LDA byte_60B9 / AND #$10": returns that, after
; putting the body back while the helm is still on it.
		SUBROUTINE
_ortega_step:
		LDA		byte_60B9
		AND		#$10
		BEQ		.os_out
		LDA		OH_FLAG
		AND		#1
		BNE		.os_done
		LDA		byte_118+1
		CMP		#OH_Y
		BEQ		.os_done
		LDA		#OH_X
		STA		byte_118
		LDA		#OH_Y
		STA		byte_118+1
		LDA		#$06
		STA		byte_118+2
		LDA		#$81
		STA		byte_118+3
		JSR		sub_174CBD	; rebuild the screen, as the scene does
.os_done:
		LDA		#$10
.os_out:
		RTS

; Carry set = nobody has room, so the body stays.
_ortega_scene:
		BRK
		.BYTE	$68,7		; _b0_s3C: carry set if anyone has room
		BCC		.oc_full
		JSR		_ortega_give
		LDA		#$80
		STA		byte_118
		CLC
		RTS
.oc_full:
		LDA		#OH_Y
		STA		byte_118+1
		SEC
		RTS

; In place of "but nothing was found": searching on or beside the body.
_ortega_search:
		LDA		byte_8B
		CMP		#$CB
		BNE		.or_nothing
		LDA		byte_60B9
		AND		#$10
		BEQ		.or_nothing
		LDA		OH_FLAG
		AND		#1
		BNE		.or_nothing
		LDA		byte_30
		SEC
		SBC		#OH_X-1
		CMP		#3
		BCS		.or_nothing
		LDA		byte_31
		SEC
		SBC		#OH_Y-1
		CMP		#3
		BCS		.or_nothing
		JSR		_ortega_give
		LDA		OH_FLAG
		AND		#1
		BEQ		.or_out		; declined: he keeps it
		LDA		#$80
		STA		byte_118
		JMP		_ortega_draw
.or_nothing:
		BRK
		.BYTE	$46,$77		; "But nothing can be found!"
.or_out:
		RTS

_ortega_give:
		LDA		#OH_FLAGNUM
		STA		byte_60A8
		LDA		OH_FLAG
		ORA		#1
		STA		OH_FLAG
		LDA		byte_53
		STA		byte_D2
		LDA		#OH_ITEM
		STA		byte_D3
		BRK
		.BYTE	$65,$67		; "... finds the <item>!"
		LDA		#OH_ITEM
		BRK
		.BYTE	$77,$17		; _bC_s36: give item A, as a chest does
		RTS

_ortega_draw:
		LDA		#$18
		STA		word_6C
		BRK
		.BYTE	$FA,7		; _bC_s38: redraw the sprite at $100 + word_6C
		RTS

; A = chance of sleep, surround or sap taking hold on member byte_CE. Ortega's
; helm halves the odds of it from a spell. Everything else is preserved: sap holds its amount in word_4.
		SUBROUTINE
_ortega_ward:
		PHA
		TXA
		PHA
		TYA
		PHA
		LDX		#0
.ow_save:
		LDA		word_4,X
		PHA
		INX
		CPX		#4
		BNE		.ow_save
		JSR		_sram_bank0_sub1E	; word_6+1 = helmet
		LDY		word_6+1
		LDX		#3
.ow_load:
		PLA
		STA		word_4,X
		DEX
		BPL		.ow_load
		CPY		#OH_ITEM
		BEQ		.ow_half
		CPY		#$DF		; the Shining helm keeps the resistance
		BEQ		.ow_half
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS
.ow_half:
		LDX		byte_51
		LDA		byte_558,X	; spells are $13 and up: attacks and breath are not
		CMP		#$13
		BCS		.ow_flip
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS
.ow_flip:
		JSR		sub_1743B8	; a fair coin, so the odds halve exactly
		ASL
		PLA
		TAY
		PLA
		TAX
		PLA		; PLA/TAY/TAX leave the carry alone
		BCC		.ow_keep
		LDA		#0		; no roll can be under zero
.ow_keep:
		RTS

; Mystery Bolero: spells cost half, rounded up. It does not add to the Mysterious
; Hat's discount. _bolero_cost: A = cost, replaces JSR _sram_bank0_sub1E.
_bolero_cost:
		PHA
		JSR		_sram_bank0_sub1E
		LDA		word_4+1
		CMP		#$B7
		BNE		_bc_keep
		LDA		#0		; skip the hat
		STA		word_6+1
		PLA
		CLC
		ADC		#1
		LSR
		RTS
_bc_keep:
		PLA
		RTS

; The battle menu's own check: replaces LDA #0 / STA byte_D0. Y = spell, byte_CF = cost
_bolero_menu:
		TXA
		PHA
		TYA
		PHA
		LDA		byte_CE
		PHA
		LDA		byte_CF
		PHA
		LDA		byte_51		; the caster
		STA		byte_CE
		JSR		_sram_bank0_sub1E
		PLA
		STA		byte_CF
		PLA
		STA		byte_CE
		PLA
		TAY
		LDA		word_4+1
		CMP		#$B7
		BNE		_bm_done
		JSR		_spell_info_y
		AND		#$3F
		CLC
		ADC		#1
		LSR
		STA		byte_CF
_bm_done:
		PLA
		TAX
		LDA		#0
		STA		byte_D0
		RTS

; Armor with the Cloak of Evasion's dodge, and the Phantom Mask (the armor's
; chance counts if it has one; none is lower than the mask's). _dodge_armor replaces LDA word_4+1 /
; CMP #$27 and passes these off as the cloak; _dodge_roll replaces its roll.
_dodge_armor:
		LDA		word_4+1
		CMP		#$BD		; Stealth suit
		BEQ		_dg_yes
		CMP		#$BC		; Dark robe
		BEQ		_dg_yes
		LDA		word_6+1
		CMP		#$D8		; Phantom Mask
		BEQ		_dg_yes
		LDA		word_4+1
		JMP		_dg_done
_dg_yes:
		LDA		#$27
_dg_done:
		CMP		#$27
		RTS

; carry set = dodged
_dodge_roll:
		JSR		sub_1743B8
		PHA
		LDA		word_4+1
		CMP		#$BD
		BEQ		_dr_suit
		CMP		#$BC
		BEQ		_dr_robe
		CMP		#$27
		BNE		_dr_suit	; the Phantom Mask alone: as the suit
		PLA
		CMP		#$CC		; the cloak, as before
		RTS
_dr_suit:
		PLA
		CMP		#$E0		; 32 in 256
		RTS
_dr_robe:
		PLA
		CMP		#$C0		; 64 in 256
		RTS

; A mercenary's blow: the merchant's own, doubled, or half again against a
; monster of a higher level than the merchant.
_army_damage:
		LDA		word_4
		ORA		word_4+1
		BEQ		.ad_done
		JSR		_target_rec
		LDY		#0		; bits 5-0: monster level
		LDX		#word_4A
		LDA		#0
		JSR		_get_far_ptr_byte_safe
		AND		#$3F
		STA		S_TMP
		LDX		S_ACTOR
		LDA		byte_700,X
		CMP		S_TMP
		BCS		.ad_double
		JMP		_half_again
.ad_double:
		ASL		word_4
		ROL		word_4+1
.ad_done:
		RTS

; FireSlsh: 1.25 times a normal attack, cut by the target's fire resistance
; on the scale breath attacks use (100/80/60/50%). In eighths: 10, 8, 6, 5.
_fire_damage:
		LDA		word_4
		ORA		word_4+1
		BEQ		.fd_done
		JSR		_target_rec
		LDY		#$12		; bits 7-6: fire resistance
		LDX		#word_4A
		LDA		#0
		JSR		_get_far_ptr_byte_safe
		ASL
		ROL
		ROL
		AND		#3
		TAX
		LDY		_fire_eighths,X
		JMP		.fd_scale

; word_4A = the record of the monster in target slot byte_64 (bank 0)
_target_rec:
		LDA		byte_64		; target slot -> group -> monster id
		ASL
		TAX
		LDA		byte_530,X
		AND		#$C
		LSR
		LSR
		TAX
		LDY		byte_6A73,X
		LDA		#$17		; size of a monster record
		STA		word_4A
		LDA		#0
		STA		word_4A+1
		LDX		#word_4A
		TYA
		JSR		_mul16_to_8
		LDA		#$6A
		LDX		#byte_5B
		JSR		_get_syscall0_bank_ptr_no_prg_change
		CLC
		LDA		byte_5B
		ADC		word_4A
		STA		word_4A
		LDA		byte_5C
		ADC		word_4A+1
		STA		word_4A+1
		RTS

.fd_scale:
		LDA		word_4
		STA		S_TMP
		LDA		word_4+1
		STA		S_TMP+1
.fd_mul:
		DEY
		BEQ		.fd_div
		LDA		word_4
		CLC
		ADC		S_TMP
		STA		word_4
		LDA		word_4+1
		ADC		S_TMP+1
		STA		word_4+1
		JMP		.fd_mul
.fd_div:
		LDY		#3
.fd_shift:
		LSR		word_4+1
		ROR		word_4
		DEY
		BNE		.fd_shift
		LDA		word_4
		ORA		word_4+1
		BNE		.fd_done
		INC		word_4
.fd_done:
		RTS
_fire_eighths:
		.BYTE	10,8,6,5

; Runs once a round, after the commands are chosen and Ironize has been moved
; to the front. byte_540 bits 3-6 are each actor's place in the turn order.
; Order: Ironize, Mercurial users, Taunt users, then everyone else; each of
; these keeps its own order. Returns X = 0 and clears byte_52.
_turn_priority:
		LDX		#11
.tp_key:				; push a sort key for each actor:
		LDA		byte_540,X	; class * 16 + current place
		AND		#$78
		LSR
		LSR
		LSR
		ORA		#$30		; everyone else
		CPX		#4
		BCS		.tp_push	; enemy
		PHA
		LDA		byte_54C,X
		AND		#$70
		CMP		#$10		; using a skill
		BNE		.tp_keep
		LDA		byte_558,X
		CMP		#$3E		; Mercurial
		BEQ		.tp_merc
		CMP		#$49		; Taunt: after Mercurial, before the rest
		BEQ		.tp_taunt
		CMP		#$2A		; Ironize, if it holds first place
		BNE		.tp_keep
		PLA
		CMP		#$30
		BNE		.tp_push
		LDA		#0
		BEQ		.tp_push
.tp_merc:
		PLA
		AND		#$0F
		ORA		#$10		; class 1
		BNE		.tp_push
.tp_taunt:
		PLA
		AND		#$0F
		ORA		#$20		; class 2
		BNE		.tp_push
.tp_keep:
		PLA
.tp_push:
		PHA
		DEX
		BPL		.tp_key
		TSX				; key of actor n is at $101+X+n
		LDY		#11
.tp_place:				; new place = number of smaller keys
		TYA
		PHA
		LDA		#0
		STA		S_TMP		; count
		STY		S_TMP+1
		TXA
		CLC
		ADC		S_TMP+1
		TAY
		LDA		$101,Y		; this actor's key
		STA		S_TMP+1
		LDY		#12
.tp_count:
		LDA		$101,X
		CMP		S_TMP+1
		BCS		.tp_next
		INC		S_TMP
.tp_next:
		INX
		DEY
		BNE		.tp_count
		TXA
		SEC
		SBC		#12
		TAX
		PLA
		TAY
		LDA		S_TMP
		ASL
		ASL
		ASL
		STA		S_TMP
		LDA		byte_540,Y
		AND		#$87
		ORA		S_TMP
		STA		byte_540,Y
		DEY
		BPL		.tp_place
		TXA
		CLC
		ADC		#12
		TAX
		TXS
		LDX		#0
		STX		byte_52
		RTS

; S_MASK = 1 to 3, the hits Pebbles lands on the next enemy
_roll_hits:
		JSR		_battle_rand
		SEC
.rh_mod:
		SBC		#3
		BCS		.rh_mod
		ADC		#4
		STA		S_MASK
		RTS

; word_4 / 5, but never down to nothing: Pebbles' 20%
_fifth:
		LDA		word_4
		ORA		word_4+1
		BEQ		.ff_done
		LDA		#0
		STA		S_TMP
		STA		S_TMP+1
.ff_loop:
		LDA		word_4
		SEC
		SBC		#5
		TAX
		LDA		word_4+1
		SBC		#0
		BCC		.ff_quot
		STA		word_4+1
		STX		word_4
		INC		S_TMP
		BNE		.ff_loop
		INC		S_TMP+1
		BNE		.ff_loop
.ff_quot:
		LDA		S_TMP
		STA		word_4
		LDA		S_TMP+1
		STA		word_4+1
		ORA		word_4
		BNE		.ff_done
		INC		word_4
.ff_done:
		RTS

; Slap lands on party member word_6 & 3: 1 damage (parrying or not), and confusion, sleep,
; Surround and numbness end. Someone who had no action this turn still has
; none (command $70), as with the numbness spell. Returns A = the member.
_slap:
		LDA		#1
		STA		word_4
		LDA		#0
		STA		word_4+1
		LDA		word_6
		AND		#3
		ASL
		TAX			; X = member * 2
		LDA		byte_73D,X
		AND		#$50		; confused or numb
		STA		S_TMP
		LDA		byte_73D,X
		AND		#$AF
		STA		byte_73D,X
		LDA		byte_73C,X
		AND		#$EC		; Surround and the sleep counter
		STA		byte_73C,X
		TXA
		LSR
		TAX			; X = member
		LDA		byte_6A9B,X
		AND		#$20		; parrying: bank 4 halves the damage,
		BEQ		.sl_bare
		INC		word_4		; so give it 2 to halve
.sl_bare:
		LDA		byte_6A9B,X
		AND		#8		; asleep
		ORA		S_TMP
		BEQ		.sl_done
		LDA		#$70
		STA		byte_54C,X
		LDA		byte_6A9B,X
		AND		#$F7
		STA		byte_6A9B,X
.sl_done:
		TXA
		RTS

; Taunt picks one monster of the chosen group, the healthiest as a melee
; attack would, and records $C0+slot in place of the caster's skill id. That
; lasts until the next commands overwrite it: one turn.
_taunt:
		LDA		#$FF
		STA		S_TMP		; best slot so far
		LDY		#0
.ta_loop:
		JSR		_slot_info
		BCC		.ta_next
		STA		S_WANT		; this one's group
		LDX		byte_51
		LDA		byte_54C,X
		AND		#3
		CMP		S_WANT
		BNE		.ta_next
		LDA		S_TMP
		BMI		.ta_take
		ASL
		TAX			; X = best * 2
		TYA
		PHA
		ASL
		TAY
		LDA		byte_500,X	; best < this ?
		CMP		byte_500,Y
		LDA		byte_501,X
		SBC		byte_501,Y
		PLA
		TAY
		BCS		.ta_next
.ta_take:
		STY		S_TMP
.ta_next:
		INY
		CPY		#8
		BNE		.ta_loop
		LDA		S_TMP
		BPL		.ta_mark
		SEC			; group already gone
		JSR		_by_hp
		BCC		.ta_done
		TYA
.ta_mark:
		ORA		#$C0
		LDX		byte_51
		STA		byte_558,X
.ta_done:
		RTS

; In place of LDA byte_568 / ORA #8 / STA byte_568 as any actor is about to
; act. A taunted monster (byte_64) aiming at one party member turns on the
; taunter instead. Attacks on the whole party ignore the target.
_taunt_redirect:
		LDA		byte_568
		ORA		#8
		STA		byte_568
		TYA
		PHA
		LDX		byte_51
		CPX		#4
		BCC		.tr_done	; party member acting
		LDA		byte_54C,X
		BMI		.tr_done	; aimed at its own side
		LDA		byte_64
		ORA		#$C0
		STA		S_WANT
		LDY		#6		; member * 2
.tr_loop:
		LDA		byte_73C,Y
		AND		byte_73D,Y
		BPL		.tr_next	; taunter is dead
		TYA
		LSR
		TAX
		LDA		byte_54C,X
		AND		#$70
		CMP		#$10
		BNE		.tr_next
		LDA		byte_558,X
		CMP		S_WANT
		BNE		.tr_next
		STX		S_WANT
		LDX		byte_51
		LDA		byte_54C,X
		AND		#$F8
		ORA		S_WANT
		STA		byte_54C,X
		JMP		.tr_done
.tr_next:
		DEY
		DEY
		BPL		.tr_loop
.tr_done:
		PLA
		TAY
		LDX		byte_51
		RTS

; byte_575 bit 7: Poison Needle. Bit 6 with byte_49 = $4B: Assassin.
; _needle_gate: carry clear = roll to kill. Also applies sweep falloff, since
; every landing hit passes here.
_needle_gate:
		JSR		_skill_damage
		JSR		_falloff
		BIT		byte_575
		BVC		.ng_check
		LDA		byte_49
		CMP		#$41		; MetalSlsh never kills outright
		BEQ		.ng_no
		CMP		#$3F		; nor does FireSlsh
		BEQ		.ng_no
.ng_check:
		BIT		byte_575
		BMI		.ng_roll
		BVC		.ng_no
		LDA		byte_49
		CMP		#$4B
		BEQ		.ng_roll
.ng_no:
		SEC
		RTS
.ng_roll:
		CLC
		RTS

; The roll failed: the needle does 1 damage, Assassin normal damage.
_needle_fail:
		BIT		byte_575
		BVC		.nf_one
		LDA		byte_49
		CMP		#$4B
		BEQ		.nf_keep
.nf_one:
		LDA		#1
		STA		word_4
		LDA		#0
		STA		word_4+1
.nf_keep:
		RTS

; level-up: set the "Other" bits this class and level have earned
_other_learn:
		JSR		_spell_repair
		LDA		#0
		STA		_learn_new
		LDX		byte_CE
		LDY		#0
.learn_next:
		LDA		_other_reqs,Y
		CMP		#$FF
		BEQ		.learn_end
		LDA		byte_718,X
		AND		#$17
		CMP		_other_reqs,Y
		BNE		.learn_skip
		LDA		byte_700,X	; still the old level here
		CLC
		ADC		#1
		CMP		_other_reqs+1,Y
		BCC		.learn_skip
		TYA
		PHA
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		LDA		_other_reqs+3,Y
		PHA
		LDA		_other_reqs+2,Y
		JSR		_other_block_ptr
		PLA
		ORA		(word_3C),Y
		CMP		(word_3C),Y
		BEQ		.learn_had
		STA		(word_3C),Y
		LDA		#1
		STA		_learn_new
.learn_had:
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		PLA
		TAY
		LDX		byte_CE
.learn_skip:
		INY
		INY
		INY
		INY
		BNE		.learn_next
.learn_end:
		LSR		_learn_new	; carry set = something new
		RTS

; A spell in both the battle and field lists: if party position byte_CE has
; either bit, set both. Indexes count from byte_79C (+32 = priest list).
_spell_repair:
		LDX		byte_CE
		TXA
		ASL
		ASL
		ASL
		STA		_rep_base
		LDY		#0		; Hero table
		LDA		byte_718,X
		AND		#$17		; class, thief bit kept
		BEQ		.rep_next
		LDY		#_rep_casters-_rep_hero
.rep_next:
		LDA		_rep_hero,Y
		CMP		#$FF
		BEQ		.rep_done
		JSR		_rep_bit
		AND		byte_79C,X
		BNE		.rep_set
		LDA		_rep_hero+1,Y
		JSR		_rep_bit
		AND		byte_79C,X
		BEQ		.rep_skip
.rep_set:
		LDA		_rep_hero,Y
		JSR		_rep_bit
		ORA		byte_79C,X
		STA		byte_79C,X
		LDA		_rep_hero+1,Y
		JSR		_rep_bit
		ORA		byte_79C,X
		STA		byte_79C,X
.rep_skip:
		INY
		INY
		BNE		.rep_next
.rep_done:
		RTS

; A = spell bit index -> X = offset from byte_79C, A = mask
_rep_bit:
		PHA
		AND		#7
		TAX
		LDA		_rep_masks,X
		STA		_rep_mask
		PLA
		LSR
		LSR
		LSR
		CLC
		ADC		_rep_base
		TAX
		LDA		_rep_mask
		RTS
_rep_masks:
		.BYTE	1,2,4,8,$10,$20,$40,$80
_rep_hero:
		.BYTE	1,24, 5,25, 9,28, 11,29, 13,30, 15,31, $FF
_rep_casters:
		.BYTE	5,25			; Mage list
		.BYTE	33,56, 35,57, 41,58, 43,59, 49,61, 51,62, 53,60, 55,63	; Priest list
		.BYTE	$FF

; Field SPELL menu. Lists: 1 Mage, 2 Priest, 3 Other.
; A = list -> byte_D0 = list, A = its field spells (Z set if none)
_field_count:
		STA		byte_D0
		JSR		_sram_bank0_sub39
		LDA		word_6+1
		RTS

; Cast sound. "Other" spells use the character attack sound ($89) instead of
; the magic one ($8E).
_field_cast_sound:
		LDA		byte_49
_battle_cast_sound:		; A = spell id
		CMP		#$3E
		LDA		#$8E
		BCC		.cs_play
		LDA		#$89
.cs_play:
		BRK
		.BYTE	$A0, 7		; _b1_s3_far_apu_load
		RTS

; A = list to open (0 if none), carry set if any. Priest first, as before.
_first_field_school:
		LDA		#2
		JSR		_field_count
		BNE		.ffs_found
		LDA		#1
		JSR		_field_count
		BNE		.ffs_found
		LDA		#3
		JSR		_field_count
		BNE		.ffs_found
		LDA		#0
		CLC
		RTS
.ffs_found:
		LDA		byte_D0
		SEC
		RTS

; A = current list -> next one with field spells, or the same one
_next_field_school:
		STA		_field_cur
		STA		byte_D0
.nfs_next:
		LDA		byte_D0
		AND		#3
		TAX
		LDA		_nfs_order,X
		CMP		_field_cur
		BEQ		.nfs_done
		JSR		_field_count
		BEQ		.nfs_next
		LDA		byte_D0
.nfs_done:
		STA		byte_D0
		RTS
_nfs_order:		; after list 0-3: Priest, Mage, Other
		.BYTE	2,3,1,2

; A = current list -> nonzero if the arrow should offer another one
_other_field_count:
		JSR		_next_field_school
		CMP		_field_cur
		BEQ		.ofc_none
		JSR		_field_count
		PHA
		LDA		_field_cur
		STA		byte_D0
		PLA
		RTS
.ofc_none:
		LDA		#0
		RTS

; byte_49 = field spell being cast. Carry set = nothing happens (yet).
; Find: the Echo Flute's two tunes. It echoes if the loaded map still
; holds a closed chest. Chests are numbered in map order and tested against
; the opened flags, as _bE_s16 does when a map loads.
_find:
		LDA		byte_2F
		BEQ		.f_none		; overworld
		BRK
		.BYTE	$AB,7		; word_6C = last map byte
		LDA		#<byte_7400
		STA		word_6E
		LDA		#>byte_7400
		STA		word_6E+1
		LDA		#0
		STA		word_3C		; chest number
.f_loop:
		LDY		#0
		LDA		(word_6E),Y
		AND		#$1F
		TAX
		LDA		byte_6DE0,X
		AND		#$F
		CMP		#3		; chest
		BNE		.f_skip
		LDA		word_3C
		INC		word_3C
		BRK
		.BYTE	$17,7		; carry set if opened
		BCC		.f_found
.f_skip:
		LDA		word_6E
		CMP		word_6C
		BNE		.f_next
		LDA		word_6E+1
		CMP		word_6C+1
		BEQ		.f_none
.f_next:
		INC		word_6E
		BNE		.f_loop
		INC		word_6E+1
		BNE		.f_loop
.f_found:
		BRK
		.BYTE	$1D,$2F		; flute, with echo
		JMP		.f_wait
.f_none:
		BRK
		.BYTE	$1E,$2F		; flute
.f_wait:
		BRK
		.BYTE	$44,$17		; wait for the tune
		RTS


_field_effect:
		LDA		byte_49
		CMP		#$3E
		BCC		.fe_ok			; original spell
		CMP		#$4E		; Whistle has its own table entry
		BEQ		.fe_ok
		CMP		#$50		; Padfoot = Repel
		BNE		.fe_other
		LDA		#$37
		STA		byte_49
		BNE		.fe_ok
.fe_other:
		CMP		#$4C		; Dig: done here in full, then the
		BNE		.fe_find	; silent handler Find uses
		JSR		_dig
		LDA		#$51
		STA		byte_49
		BNE		.fe_ok
.fe_find:
		CMP		#$4D		; Call-Shop: overworld only
		BNE		.fe_not_shop
		LDA		byte_2F
		LSR
		BCS		.fe_no_shop	; carry set: no effect
		JSR		_call_shop
		LDA		#$51
		STA		byte_49
		BNE		.fe_ok
.fe_no_shop:
		RTS
.fe_not_shop:
		CMP		#$51		; Find
		BNE		.fe_whistle
		JSR		_find
		LDA		#$51
		STA		byte_49
		BNE		.fe_ok
.fe_whistle:
		CMP		#$4F		; NoseHonk = Vivify
		BNE		.fe_none
		LDA		#$20
		STA		byte_49
.fe_ok:
		CLC
		RTS
.fe_none:
		SEC
		RTS

; --- Call-Shop ---------------------------------------------------------------
; The shop last visited, as its number + 1 (0: none yet). It lives in a spare
; byte of the first character's block, which is saved with the adventure log.
SHOP_LAST	EQU	$640A
SHOP_DEFAULT	EQU	$17		; Aliahan's item shop
SHOP_TOOLS	EQU	$14		; numbers below this sell weapons

; A shop counter is being used: byte_6FF = A, and remember it. $07 and $1E
; have dialog of their own and are left out.
; The party's choice before the first command of a round: BATTLE or RUN.
; byte_51 = the member about to be asked. Returns C set for RUN; B does nothing.
_battle_or_run:
		BRK
		.BYTE	$77,7
		LDA		#$3F
		BRK
		.BYTE	$72,7		; clear the command area
		LDA		byte_51
		STA		byte_CE		; whose name heads the window
		LDA		#$18
		BRK
		.BYTE	$72,7		; BATTLE / RUN
		CMP		#$FF
		BEQ		_battle_or_run
		CMP		#1
		RTS

_shop_note:
		STA		byte_6FF
		CMP		#$07
		BEQ		.sn_done
		CMP		#$1E
		BEQ		.sn_done
		CMP		#$29		; Kol tools: turns into $2D, which sells the Sword of Kings
		BEQ		.sn_done
		PHA
		CLC
		ADC		#1
		STA		SHOP_LAST
		PLA
.sn_done:
		RTS

; The added weapon shops, by message $3xx. Carry set = byte_6FF chosen; carry
; clear leaves A = the message's low byte.
_added_shop:
		LDA		word_4
		CMP		#$FB			; $3FB: Cantlin, shop $32
		BEQ		.as_cantlin
		CMP		#$FC			; $3FC: Baharata, shop $31
		BEQ		.as_baharata
		CLC
		RTS
.as_baharata:
		LDA		#$31
		BNE		.as_open
.as_cantlin:
		LDA		#$32
.as_open:
		JSR		_shop_note
		SEC
		RTS
; The name checks for the renaming NPC (bank0D).
; carry set if the name at byte_6AB4 is Erdrick, by the same rules as for recruits:
; either case per letter, one leading blank allowed, nothing after it
		SUBROUTINE
_rename_erdrick:
		LDX		#0
		LDA		byte_6AB4
		BNE		.start
		INX
.start:
		LDY		#0
.letter:
		LDA		byte_6AB4,X
		CMP		_erdrick_upper,Y
		BEQ		.match
		CMP		_erdrick_lower,Y
		BNE		.no
.match:
		INX
		INY
		CPY		#7
		BNE		.letter
.tail:
		CPX		#8
		BEQ		.yes
		LDA		byte_6AB4,X
		BNE		.no
		INX
		BNE		.tail
.yes:
		SEC
		RTS
.no:
		CLC
		RTS
_erdrick_upper:
		.BYTE	$29,$36,$28,$36,$2D,$27,$2F
_erdrick_lower:
		.BYTE	$0F,$1C,$0E,$1C,$13,$0D,$15

; carry set if a registered character other than slot A has the name at byte_9
		SUBROUTINE
_rename_taken:
		STA		byte_C3
		LDA		byte_630D
		STA		word_4
		LDA		byte_630E
		STA		word_4+1
		LDX		#0
.slot:
		LSR		word_4+1
		ROR		word_4
		BCC		.next
		CPX		byte_C3
		BEQ		.next
		TXA
		ASL
		ASL
		ASL
		TAY
		STX		word_6
		LDX		#0
.char:
		LDA		_character_names,Y
		CMP		byte_6AB4,X
		BNE		.differ
		INY
		INX
		CPX		#8
		BNE		.char
		SEC
		RTS
.differ:
		LDX		word_6
.next:
		INX
		CPX		#12
		BNE		.slot
		CLC
		RTS

		SUBROUTINE
_call_shop:
		LDX		SHOP_LAST
		DEX
		CPX		#$33		; none, or not a shop number
		BCC		.cl_open
		LDX		#SHOP_DEFAULT
.cl_open:
		STX		byte_6FF
		CPX		#$2F		; the Dhama merchant's and Baharata's weapons
		BCS		.cl_weapons
		CPX		#SHOP_TOOLS
		BCS		.cl_tools
.cl_weapons:
		BRK
		.BYTE	$87,7		; the weapon shop, as at its counter
		RTS
.cl_tools:
		BRK
		.BYTE	$91,7		; the tool shop
		RTS

; --- Dig --------------------------------------------------------------------
; 1 in 8: a buried chest holding any item dropped by any monster that could be
; met here and now. Otherwise gold: 1 in 128 finds half as much as the party
; holds, else 1 to 5. With no monsters here it is only ever 1 to 5.
D_Y		EQU	S_POS		; list entry being looked at
D_PREV		EQU	S_HITS		; highest roll threshold so far
D_FLAGS		EQU	S_MASK		; bit 0: monsters, bit 1: mixed groups
D_SET		EQU	S_ACTOR		; stack offset of the 16 byte item bitmap
D_J		EQU	S_TMP
D_ID		EQU	S_TMP+1
D_N		EQU	S_WANT
D_PTR		EQU	word_6C		; this area's encounter record
D_TMP		EQU	word_6E

_dig:
		LDA		#0
		LDX		#16
.dg_clear:
		PHA
		DEX
		BNE		.dg_clear
		TSX
		STX		D_SET		; bitmap at $101+D_SET
		STA		D_FLAGS
		JSR		_dig_scan
		LDA		D_FLAGS
		AND		#1
		BEQ		.dg_small	; nothing lives here
		JSR		sub_1743B8
		AND		#7
		BNE		.dg_no_item
		JSR		_dig_pick	; carry clear: nothing to drop
		BCS		.dg_item
.dg_no_item:
		JSR		sub_1743B8
		AND		#$7F
		BNE		.dg_small
		LDA		byte_7BE	; half of the party's gold
		LSR
		STA		byte_D0
		LDA		byte_7BD
		ROR
		STA		byte_CF
		LDA		byte_7BC
		ROR
		STA		byte_CE
		ORA		byte_CF
		ORA		byte_D0
		BEQ		.dg_small
		LDA		byte_CE		; a big find is a buried chest too
		PHA
		LDA		byte_CF
		PHA
		LDA		byte_D0
		PHA
		LDA		byte_53
		STA		byte_D2
		BRK
		.BYTE	$64,$67		; "... opens the treasure chest!"
		PLA
		STA		byte_D0
		PLA
		STA		byte_CF
		PLA
		STA		byte_CE
		JMP		.dg_gold
.dg_small:
		JSR		sub_1743B8
		SEC
.dg_mod:
		SBC		#5
		BCS		.dg_mod
		ADC		#6		; 1 to 5
		STA		byte_CE
		LDA		#0
		STA		byte_CF
		STA		byte_D0
.dg_gold:
		JSR		_dig_drop_set
		LDA		byte_CE
		STA		byte_63F
		LDA		byte_CF
		STA		byte_640
		LDA		byte_D0
		STA		byte_641
		JSR		_sram_bank0_sub1C
		BRK
		.BYTE	$26,$67		; "You obtain N pieces of gold."
		RTS
.dg_item:				; A = item
		STA		D_ID
		JSR		_dig_drop_set
		LDA		byte_53
		STA		byte_D2
		LDA		D_ID
		STA		byte_D3
		BRK
		.BYTE	$64,$67		; "... opens the treasure chest!"
		BRK
		.BYTE	$65,$67		; "... finds the <item>!"
		LDA		byte_D3
		BRK
		.BYTE	$77,$17		; _bC_s36: give item A, as a chest does
		RTS

_dig_drop_set:				; drop the 16 byte bitmap under the
		PLA			; return address
		STA		D_TMP
		PLA
		STA		D_TMP+1
		LDX		#16
.dd_loop:
		PLA
		DEX
		BNE		.dd_loop
		LDA		D_TMP+1
		PHA
		LDA		D_TMP
		PHA
		RTS

; Carry set: A = one of the items in the bitmap, each equally likely.
_dig_pick:
		LDA		#0
		STA		D_N		; how many
		LDY		#0
.pk_count:
		JSR		_dig_has
		BEQ		.pk_cn
		INC		D_N
.pk_cn:
		INY
		BPL		.pk_count
		LDA		D_N
		BEQ		.pk_none
.pk_roll:				; 0 to D_N-1
		JSR		sub_1743B8
		AND		#$7F
		CMP		D_N
		BCS		.pk_roll
		STA		D_J
		LDY		#0
.pk_find:
		JSR		_dig_has
		BEQ		.pk_next
		DEC		D_J
		BMI		.pk_got
.pk_next:
		INY
		BPL		.pk_find
.pk_none:
		CLC
		RTS
.pk_got:
		TYA
		SEC
		RTS

; Y = item: X = its bitmap byte's offset from $101, A = its mask
_dig_bit:
		TYA
		AND		#7
		TAX
		LDA		_rep_masks,X
		PHA
		TYA
		LSR
		LSR
		LSR
		CLC
		ADC		D_SET
		TAX
		PLA
		RTS
_dig_has:
		JSR		_dig_bit
		AND		$101,X
		RTS

; A = byte at (D_TMP)+Y of bank 0
_dig_tmp:
		LDX		#D_TMP
		LDA		#0
		JMP		_get_far_ptr_byte_safe
_dig_rec:				; same for the encounter record
		LDX		#D_PTR
		LDA		#0
		JMP		_get_far_ptr_byte_safe

; D_TMP += A
_dig_add:
		CLC
		ADC		D_TMP
		STA		D_TMP
		BCC		_da_done
		INC		D_TMP+1
_da_done:
		RTS

; The monsters of the tile the party is on, chosen the way sub_8261 does.
_dig_scan:
		LDA		byte_2F
		AND		#1
		BEQ		.ds_world
		LDA		#<byte_8377	; inside: the map id falls in one of
		STA		D_TMP		; these ranges or nothing lives there
		LDA		#>byte_8377
		STA		D_TMP+1
		LDA		#0
		STA		D_N		; running total
		STA		D_Y
.ds_range:
		LDY		D_Y
		JSR		_dig_tmp
		STA		D_J
		LDA		byte_8B
		CMP		D_J
		BCS		.ds_above
		RTS
.ds_above:
		LDA		D_N
		SEC
		SBC		D_J
		STA		D_N
		INC		D_Y
		LDY		D_Y
		JSR		_dig_tmp
		STA		D_J
		LDA		byte_8B
		CMP		D_J
		BCS		.ds_past
		ADC		D_N
		STA		D_J
		LDA		#<byte_8A86
		STA		D_TMP
		LDA		#>byte_8A86
		STA		D_TMP+1
		LDY		D_J
		JSR		_dig_tmp
		JMP		.ds_list
.ds_past:
		LDA		D_N
		CLC
		ADC		D_J
		STA		D_N
		INC		D_Y
		LDA		D_Y
		CMP		#$16
		BCC		.ds_range
		RTS
.ds_world:
		LDA		byte_2F
		AND		#2
		BEQ		.ds_upper
		LDA		byte_2A
		SEC
		SBC		#$F
		AND		#$7F
		LSR
		LSR
		LSR
		LSR
		STA		D_J
		LDA		byte_2B
		SEC
		SBC		#5
		AND		#$70
		LSR
		ORA		D_J
		TAY
		LDA		#<byte_8A46
		STA		D_TMP
		LDA		#>byte_8A46
		STA		D_TMP+1
		LDA		#$40
		BNE		.ds_zone
.ds_upper:
		LDA		byte_2A
		LSR
		LSR
		LSR
		LSR
		STA		D_J
		LDA		byte_2B
		AND		#$F0
		ORA		D_J
		TAY
		LDA		#<byte_8946
		STA		D_TMP
		LDA		#>byte_8946
		STA		D_TMP+1
		LDA		#0
.ds_zone:
		STA		D_N		; first list of this world
		JSR		_dig_tmp
		CMP		#$FF
		BEQ		.ds_nothing
		LDX		byte_2C
		BEQ		.ds_land
		DEX
		BNE		.ds_nothing
		ASL				; at sea: top two bits of the zone
		ROL
		ROL
		AND		#3
		CLC
		ADC		D_N
		JMP		.ds_list
.ds_land:
		LDX		byte_92		; kind of ground
		CPX		#8
		BCC		.ds_ground
		CPX		#$1E
		BNE		.ds_nothing
.ds_ground:
		AND		#$3F
.ds_list:				; A = encounter list
		CMP		#$FF
		BEQ		.ds_nothing
		TAX
		LDA		#<byte_8ADB
		STA		D_PTR
		LDA		#>byte_8ADB
		STA		D_PTR+1
		INX
.ds_index:
		DEX
		BEQ		.ds_indexed
		LDA		D_PTR
		CLC
		ADC		#$F
		STA		D_PTR
		BCC		.ds_index
		INC		D_PTR+1
		BCS		.ds_index
.ds_nothing:
		RTS
.ds_indexed:
		LDY		#0
		JSR		_dig_rec
		CMP		#0
		BEQ		.ds_nothing
		LSR				; which table of odds
		LSR
		AND		#7
		TAX
		LDA		#<byte_90F3
		STA		D_TMP
		LDA		#>byte_90F3
		STA		D_TMP+1
		INX
.ds_odds:
		DEX
		BEQ		.ds_entries
		LDA		#$11
		JSR		_dig_add
		JMP		.ds_odds
.ds_entries:
		LDA		#0
		STA		D_PREV
		STA		D_Y
.ds_entry:
		LDA		D_Y
		CMP		#13
		BEQ		.ds_possible
		LDY		D_Y
		JSR		_dig_tmp
		CMP		D_PREV
		BEQ		.ds_skip	; no odds of being rolled
		BCC		.ds_skip
		STA		D_PREV
.ds_possible:
		JSR		_dig_allowed
		BCC		.ds_skip
		LDA		D_Y
		CMP		#6
		BCS		.ds_one
		LDA		D_FLAGS		; entries 0-5 are met in mixed groups
		ORA		#2
		STA		D_FLAGS
		BNE		.ds_skip
.ds_one:
		LDA		D_TMP		; the odds pointer, which adding a
		PHA				; monster overwrites
		LDA		D_TMP+1
		PHA
		JSR		_dig_entry
		PLA
		STA		D_TMP+1
		PLA
		STA		D_TMP
.ds_skip:
		INC		D_Y
		LDA		D_Y
		CMP		#14
		BNE		.ds_entry
		LDA		D_FLAGS
		AND		#2
		BEQ		.ds_nothing
		LDA		#0
		STA		D_Y
.ds_mixed:
		JSR		_dig_allowed
		BCC		.ds_mskip
		JSR		_dig_entry
.ds_mskip:
		INC		D_Y
		LDA		D_Y
		CMP		#6
		BNE		.ds_mixed
		RTS

; Carry set if list entry D_Y shows up at this time of day (sub_8595)
_dig_allowed:
		LDA		byte_2F
		BNE		.al_yes
		LDY		D_Y
		LDA		byte_6DF
		CMP		#$78
		BCS		.al_night
		CPY		#4
		BEQ		.al_no
		CPY		#10
		BEQ		.al_no
		CPY		#13
		BEQ		.al_no
.al_yes:
		SEC
		RTS
.al_night:
		CPY		#0
		BEQ		.al_no
		CPY		#6
		BNE		.al_yes
.al_no:
		CLC
		RTS

; Add the monsters of list entry D_Y. From 12 up it names a preset group.
_dig_entry:
		LDY		D_Y
		INY
		JSR		_dig_rec
		CMP		#$FF
		BEQ		.de_done
		LDX		D_Y
		CPX		#12
		BCS		.de_group
		JMP		_dig_monster
.de_group:
		CMP		#_GOLD_MARK
		BNE		.de_preset
		LDA		#_GOLD_SLIME	; any of the gold formations
		JSR		_dig_monster
		LDA		#_GOLD_BABBLE
		JMP		_dig_monster
.de_preset:
		STA		D_J
		LDA		#<byte_907B
		STA		D_TMP
		LDA		#>byte_907B
		STA		D_TMP+1
		LDA		D_J		; 6 bytes each
		ASL
		ADC		D_J
		ASL
		JSR		_dig_add
		LDA		#2
		STA		D_N
.de_member:
		LDA		D_TMP		; _dig_monster uses D_TMP
		PHA
		LDA		D_TMP+1
		PHA
		LDY		D_N
		JSR		_dig_tmp
		CMP		#$FF
		BEQ		.de_next
		JSR		_dig_monster
.de_next:
		PLA
		STA		D_TMP+1
		PLA
		STA		D_TMP
		INC		D_N
		LDA		D_N
		CMP		#6
		BNE		.de_member
.de_done:
		RTS

; A = monster id: note its drop
_dig_monster:
		CMP		#$8D
		BCS		.dm_done
		TAX
		LDA		D_FLAGS
		ORA		#1
		STA		D_FLAGS
		LDA		#<_b0_d43_enemies_lib
		STA		D_TMP
		LDA		#>_b0_d43_enemies_lib
		STA		D_TMP+1
		INX
.dm_index:
		DEX
		BEQ		.dm_read
		LDA		#$17
		JSR		_dig_add
		JMP		.dm_index
.dm_read:
		LDY		#9
		JSR		_dig_tmp
		AND		#$7F
		CMP		#$7F
		BEQ		.dm_done
		TAY
		JSR		_dig_bit
		ORA		$101,X
		STA		$101,X
.dm_done:
		RTS

_other_reqs:		; class, level, block byte, bit
		.BYTE	$04,$09,$0E,$01
		.BYTE	$04,$14,$0E,$02
		.BYTE	$04,$1E,$0E,$04
		.BYTE	$04,$28,$0E,$08
		.BYTE	$06,$0A,$0E,$10
		.BYTE	$06,$14,$0E,$20
		.BYTE	$06,$1E,$0E,$40
		.BYTE	$06,$28,$0E,$80
		.BYTE	$05,$05,$0F,$01
		.BYTE	$05,$28,$0F,$02
		.BYTE	$05,$19,$10,$01
		.BYTE	$05,$19,$10,$02
		.BYTE	$07,$08,$0F,$04
		.BYTE	$07,$0A,$0F,$08
		.BYTE	$07,$0F,$10,$04
		.BYTE	$07,$1E,$10,$08
		.BYTE	$10,$05,$0F,$10	; Thief: Sand
		.BYTE	$10,$0F,$0F,$20	; Thief: Assassin
		.BYTE	$10,$14,$10,$10	; Thief: Padfoot
		.BYTE	$10,$19,$10,$20	; Thief: Find
		.BYTE	$FF
; X = which lists party position byte_CE knows: bits 0-2 = Mage, Priest, Other
_count_schools:
		LDA		#0
		PHA
		LDA		#3
		STA		byte_D0
.cs_next:
		JSR		_sram_bank0_sub39
		PLA
		ASL
		LDX		byte_8
		BEQ		.cs_none
		ORA		#1
.cs_none:
		PHA
		DEC		byte_D0
		BNE		.cs_next
		PLA
		TAX
		RTS

; A = remembered page of the "Other" list; move off a page with nothing on it
_other_start_page:		; second page only if over 8 battle spells
		PHA
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		LDA		#14
		JSR		_other_block_ptr	; Y = 14
		LDX		#0
		LDA		(word_3C),Y
		JSR		.osp_count
		INY
		LDA		(word_3C),Y
		JSR		.osp_count
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		PLA
		CPX		#9
		BCS		.osp_keep
		LDA		#1
.osp_keep:
		RTS
.osp_count:
		ASL
		BCC		.osp_zero
		INX
.osp_zero:
		CMP		#0
		BNE		.osp_count
		RTS

; battle command menu: carry set = offer SPELL (any class, any list)
_has_spells:
		TXA
		PHA
		TYA
		PHA
		JSR		_count_schools
		CPX		#1		; carry set if X is not 0
		PLA
		TAY
		PLA
		TAX
		RTS

; Choose the spell list, then browse it. Carry set = backed out,
; else A = chosen spell.
_battle_spell_select:
		LDX		byte_51
		LDA		byte_6A9B,X
		AND		#3
		STA		byte_CE
		JSR		_count_schools
		LDY		#1
		CPX		#1
		BEQ		.sel_go
		INY
		CPX		#2
		BEQ		.sel_go
		INY
		CPX		#4
		BEQ		.sel_go
		DEY
		CPX		#0
		BEQ		.sel_go
		TXA
		PHA
		LDA		#$6C
		BRK
		.BYTE	$72,7
		CMP		#$FF
		BEQ		.sel_drop
		TAY
		PLA
		AND		_school_bits,Y
		BEQ		.sel_back
		INY
		BNE		.sel_go
.sel_drop:
		PLA
.sel_back:
		SEC
		RTS
.sel_go:
		STY		byte_D0
		LDX		byte_51
		LDA		byte_6A4B,X
		CPY		#1
		BEQ		.page_got
.page_shift:
		LSR
		LSR
		DEY
		CPY		#1
		BNE		.page_shift
.page_got:
		AND		#3
		BNE		.page_ok
		LDA		#1
.page_ok:
		LDY		byte_D0
		CPY		#3
		BNE		.page_set
		JSR		_other_start_page
.page_set:
		BRK
		.BYTE	$14,$17
		CMP		#$FF
		BEQ		.sel_back
		PHA
		LDY		byte_D0
		LDX		byte_51
		LDA		byte_7E
		AND		#3
		CPY		#2
		BCC		.save_1
		BEQ		.save_2
		ASL
		ASL
		ASL
		ASL
		STA		byte_CF
		LDA		byte_6A4B,X
		AND		#$CF
		JMP		.save_put
.save_2:
		ASL
		ASL
		STA		byte_CF
		LDA		byte_6A4B,X
		AND		#$F3
		JMP		.save_put
.save_1:
		STA		byte_CF
		LDA		byte_6A4B,X
		AND		#$FC
.save_put:
		ORA		byte_CF
		STA		byte_6A4B,X
		PLA
		CLC
		RTS
_school_bits:
		.BYTE	1,2,4

; Non-casters' MP roll: this level's INT gain plus a third, give or take 2.
; Carry clear: caster, nothing done. Carry set: A = roll (0 with no INT gain).
_mp_melee:
		LDX		byte_CE
		LDA		byte_718,X
		AND		#$17		; class, thief bit kept
		CMP		#4
		BCC		.mpm_caster
		LDA		byte_58
		BEQ		.mpm_done
		CLC
		ADC		#2
		JSR		_mpm_third	; INT gain / 3, rounded up
		CLC
		ADC		byte_58
		STA		_tr_roll
		LDA		#5
		BRK
		.BYTE	$7C,7		; _b4_sF: 0-4
		CLC
		ADC		_tr_roll
		SEC
		SBC		#2
		BCS		.mpm_done
		LDA		#0
.mpm_done:
		SEC
		RTS
.mpm_caster:
		CLC
		RTS

_mpm_third:			; A = A / 3, X used
		LDX	#$FF
		SEC
.mpm_sub:
		INX
		SBC	#3
		BCS	.mpm_sub
		TXA
		RTS

; ---- Level-up HP and MP trend toward a target ----
; $53 HP, $54 MP. A = the normal roll; stores the gain in byte_63F. Below the
; target (seed, nut and apple gains left out of both sides) up to half the roll
; is added, without passing the target, or 38 HP / 28 MP.
; Targets: HP 2 x VIT, MP 2 x INT, non-casters INT + INT/3.
_tr_lo		=	$6580		; shares the growth row's scratch
_tr_hi		=	$6581
_tr_roll	=	$6582
_tr_stat	=	$6583		; offset from byte_70C
_tr_rec		=	$6584		; stat index in the gains block
_tr_max		=	$6585		; offset from byte_724
		SUBROUTINE
_trend_hp:
		STA		_tr_roll
		TXA
		PHA
		TYA
		PHA
		LDA		byte_51
		CLC
		ADC		#8			; VIT is 8 past INT
		STA		_tr_stat
		LDA		#4
		STA		_tr_rec
		LDA		byte_51
		ASL
		STA		_tr_max
		LDY		#38
		BNE		_trend
_trend_mp:
		STA		_tr_roll
		TXA
		PHA
		TYA
		PHA
		LDA		byte_51
		STA		_tr_stat
		LDA		#2
		STA		_tr_rec
		LDA		byte_51
		ASL
		ORA		#$10
		STA		_tr_max
		LDY		#28
_trend:
		TYA
		PHA					; cap
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		LDX		byte_51
		JSR		_seed_open
		LDX		_tr_stat
		LDY		_tr_rec
		LDA		byte_70C,X
		SEC
		SBC		(word_3C),Y
		BCS		.base
		LDA		#0
.base:
		STA		_tr_lo
		LDA		#0
		STA		_tr_hi
		LDA		_tr_rec
		CMP		#2
		BNE		.double
		LDX		byte_51
		LDA		byte_718,X
		AND		#$17
		CMP		#4
		BCC		.double
		LDA		_tr_lo
		JSR		_mpm_third
		CLC
		ADC		_tr_lo
		STA		_tr_lo
		ROL		_tr_hi
		JMP		.record
.double:
		ASL		_tr_lo
		ROL		_tr_hi
.record:
		LDY		#5			; max HP gains, then max MP gains
		LDX		_tr_max
		CPX		#$10
		BCC		.hp
		LDY		#7
.hp:
		LDA		_tr_lo		; target + recorded - current max
		CLC
		ADC		(word_3C),Y
		STA		_tr_lo
		INY
		LDA		_tr_hi
		ADC		(word_3C),Y
		STA		_tr_hi
		LDA		_tr_lo
		SEC
		SBC		byte_724,X
		STA		_tr_lo
		LDA		_tr_hi
		SBC		byte_725,X
		STA		_tr_hi
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		PLA
		TAY					; cap
		BCC		.plain
		LDA		_tr_lo		; less the roll: room for a bonus
		SEC
		SBC		_tr_roll
		STA		_tr_lo
		LDA		_tr_hi
		SBC		#0
		BCC		.plain
		BNE		.half
		LDA		_tr_roll
		LSR
		CMP		_tr_lo
		BCC		.add
		LDA		_tr_lo
		BCS		.add
.half:
		LDA		_tr_roll
		LSR
.add:
		CLC
		ADC		_tr_roll
		STY		_tr_lo
		CMP		_tr_lo
		BCC		.done
		TYA					; over the cap
		CMP		_tr_roll
		BCS		.done
.plain:
		LDA		_tr_roll
.done:
		STA		byte_63F
		LDA		#0
		STA		byte_640
		STA		byte_641
		PLA
		TAY
		PLA
		TAX
		LDA		byte_63F
		RTS

; ---- Joker antics: 5 bytes per registry slot ----
; A = party position -> A:X = address (low:high) of that character's antics
; Level-up tables, 9 classes x 5 bytes each: XP, STR, AGI, VIT, LUCK, INT.
; Classes 0-7 as before, 8 = Thief (class byte bit 4).
_growth_buf	=	$6580		; 5 bytes
_growth_tmp	=	$6585
_growth_row:				; A = table 0-5 -> word_3C points at a copy of the row
		TAX
		LDA		_growth_lo,X
		STA		word_3C
		LDA		_growth_hi,X
		STA		word_3C+1
		LDX		byte_CE
		LDA		byte_718,X
		AND		#$17
		CMP		#$10
		BCC		_growth_class
		LDA		#8
_growth_class:
		STA		_growth_tmp
		ASL
		ASL
		CLC
		ADC		_growth_tmp		; class * 5
		CLC
		ADC		word_3C
		STA		word_3C
		BCC		_growth_copy
		INC		word_3C+1
_growth_copy:
		LDY		#4
_growth_next:
		LDA		(word_3C),Y
		STA		_growth_buf,Y
		DEY
		BPL		_growth_next
		LDA		#<_growth_buf
		STA		word_3C
		LDA		#>_growth_buf
		STA		word_3C+1
		RTS
_growth_lo:
		.BYTE	<_growth_xp,<_growth_str,<_growth_agi,<_growth_vit,<_growth_luck,<_growth_int
_growth_hi:
		.BYTE	>_growth_xp,>_growth_str,>_growth_agi,>_growth_vit,>_growth_luck,>_growth_int
_growth_xp:
		.BYTE $81,$88,$84,$1C,$FF
		.BYTE $02,$88,$85,$9C,$FF
		.BYTE $02,$88,$86,$9A,$7F
		.BYTE $82,$08,$86,$19,$7F
		.BYTE $02,$88,$88,$16,$7F
		.BYTE $02,$88,$07,$99,$7F
		.BYTE $82,$08,$05,$9B,$7F
		.BYTE $02,$88,$08,$98,$FF
		.BYTE $01,$8A,$87,$16,$FF
_growth_str:
		.BYTE $82,$20,$0A,$80,$FF
		.BYTE $04,$28,$05,$31,$FF
		.BYTE $00,$12,$29,$A7,$7F
		.BYTE $80,$25,$0C,$82,$7F
		.BYTE $80,$09,$23,$80,$FF
		.BYTE $86,$17,$00,$80,$FF
		.BYTE $86,$08,$80,$23,$7F
		.BYTE $84,$2B,$00,$1B,$FF
		.BYTE $80,$25,$0C,$82,$7F
_growth_agi:
		.BYTE $82,$20,$0C,$80,$7F
		.BYTE $8E,$10,$00,$93,$FF
		.BYTE $87,$07,$0F,$80,$7F
		.BYTE $80,$1B,$16,$86,$7F
		.BYTE $80,$62,$00,$00,$FF
		.BYTE $80,$3B,$00,$80,$7F
		.BYTE $80,$0B,$8D,$14,$7F
		.BYTE $00,$09,$46,$8A,$7F
		.BYTE $80,$0B,$8D,$14,$7F
_growth_vit:
		.BYTE $85,$1F,$88,$00,$7F
		.BYTE $83,$06,$28,$85,$7F
		.BYTE $81,$08,$0F,$94,$7F
		.BYTE $80,$2E,$08,$80,$FF
		.BYTE $84,$0A,$8E,$0B,$7F
		.BYTE $00,$24,$26,$98,$FF
		.BYTE $82,$09,$26,$80,$FF
		.BYTE $82,$03,$0E,$85,$7F
		.BYTE $81,$08,$0F,$94,$7F
_growth_luck:
		.BYTE $0A,$27,$31,$80,$FF
		.BYTE $82,$09,$25,$80,$FF
		.BYTE $83,$1D,$0E,$80,$FF
		.BYTE $80,$27,$3B,$80,$7F
		.BYTE $00,$1D,$45,$00,$FF
		.BYTE $95,$1C,$0A,$80,$7F
		.BYTE $84,$05,$1E,$8A,$FF
		.BYTE $00,$89,$0A,$85,$7F
		.BYTE $84,$05,$9E,$0A,$7F
_growth_int:
		.BYTE $87,$2A,$00,$80,$7F
		.BYTE $80,$18,$1E,$80,$FF
		.BYTE $80,$0E,$37,$80,$7F
		.BYTE $80,$18,$4A,$80,$7F
		.BYTE $04,$1E,$40,$00,$FF
		.BYTE $80,$0D,$00,$42,$FF
		.BYTE $82,$43,$00,$00,$FF
		.BYTE $00,$05,$4A,$80,$FF
		.BYTE $82,$43,$00,$80,$7F

; ---- Seed, Acorn and Mystic Nut gains: kept in the save block, survive class change ----
; block bytes 0-4 STR AGI INT LUCK VIT (RAM order), 5-6 max HP, 7-8 max MP
_seed_stat_of:		; items $5F-$63
		.BYTE	0,1,4,3,2

		SUBROUTINE
_seed_open:			; X = party position -> word_3C = that member's block
		LDA		byte_7C1,X	; registry slot
		AND		#$F
		LDX		#$63
		CMP		#8
		BCC		.low
		INX
.low:
		ASL
		ASL
		ASL
		ASL
		ASL
		CLC
		ADC		#$EB
		STA		word_3C
		BCC		.done
		INX
.done:
		STX		word_3C+1
		RTS

; $3D: before a seed. A = old stat, X = party position, Y = item ID
		SUBROUTINE
_seed_record:
		PHA			; far calls hand A, X and Y back to the caller
		TXA
		PHA
		TYA
		PHA
		TSX
		LDA		$103,X		; A
		PHA
		LDA		$102,X		; X
		TAX
		PLA
		JSR		_seed_record_body
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS

		SUBROUTINE
_seed_record_body:
		PHA
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		JSR		_seed_open
		LDA		_seed_stat_of-$5F,Y
		TAY
		TSX
		LDA		$103,X		; old stat
		CMP		#$FE
		BCC		.two
		EOR		#$FF		; only what fits under 255
		BCS		.add
.two:
		LDA		#2
.add:
		CLC
		ADC		(word_3C),Y
		BCC		.store
		LDA		#$FF
.store:
		STA		(word_3C),Y
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		PLA
		RTS

; $3E: add A to max HP or MP (X = position*2, plus $10 for MP), and record it
		SUBROUTINE
_seed_max:
		PHA			; far calls hand A, X and Y back to the caller
		TXA
		PHA
		TYA
		PHA
		TSX
		LDA		$103,X		; A
		PHA
		LDA		$102,X		; X
		TAX
		PLA
		JSR		_seed_max_body
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS

		SUBROUTINE
_seed_max_body:
		TAY
		LDA		byte_724,X
		PHA
		TYA
		JSR		_max_add
		PLA
		EOR		#$FF
		SEC
		ADC		byte_724,X	; what was really gained after the 999 cap
		PHA
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		LDY		#5
		TXA
		AND		#$10
		BEQ		.hp
		LDY		#7
.hp:
		TXA
		AND		#$F
		LSR
		TAX
		JSR		_seed_open
		TSX
		LDA		$103,X
		CLC
		ADC		(word_3C),Y
		STA		(word_3C),Y
		INY
		LDA		(word_3C),Y
		ADC		#0
		STA		(word_3C),Y
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		PLA
		RTS

		SUBROUTINE
_max_add:			; A onto the max stat at X, capped at 999
		CLC
		ADC		byte_724,X
		STA		byte_724,X
		BCC		.check
		INC		byte_725,X
.check:
		LDA		byte_724,X
		CMP		#$E8
		LDA		byte_725,X
		SBC		#3
		BCC		.done
		LDA		#$E7
		STA		byte_724,X
		LDA		#3
		STA		byte_725,X
.done:
		RTS

; $3F: class change, before halving: take the gains of member byte_CE out
		SUBROUTINE
_seed_strip:
		PHA			; far calls hand A, X and Y back to the caller
		TXA
		PHA
		TYA
		PHA
		TSX
		LDA		$103,X		; A
		PHA
		LDA		$102,X		; X
		TAX
		PLA
		JSR		_seed_strip_body
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS

		SUBROUTINE
_seed_strip_body:
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		LDX		byte_CE
		JSR		_seed_open
		LDX		byte_CE
		LDY		#0
.stat:
		LDA		byte_704,X
		SEC
		SBC		(word_3C),Y
		BCS		.keep
		LDA		#0
.keep:
		STA		byte_704,X
		INX
		INX
		INX
		INX
		INY
		CPY		#5
		BNE		.stat
		LDA		byte_CE
		ASL
		TAX
		JSR		.max		; HP, then Y is at the MP bytes
		TXA
		ORA		#$10
		TAX
		JSR		.max
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		RTS
.max:
		LDA		byte_724,X
		SEC
		SBC		(word_3C),Y
		STA		byte_724,X
		INY
		LDA		byte_725,X
		SBC		(word_3C),Y
		STA		byte_725,X
		INY
		BCS		.fine
		LDA		#0
		STA		byte_724,X
		STA		byte_725,X
.fine:
		RTS

; $40: class change, after halving: put the gains back
		SUBROUTINE
_seed_restore:
		PHA			; far calls hand A, X and Y back to the caller
		TXA
		PHA
		TYA
		PHA
		TSX
		LDA		$103,X		; A
		PHA
		LDA		$102,X		; X
		TAX
		PLA
		JSR		_seed_restore_body
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS

		SUBROUTINE
_seed_restore_body:
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		LDX		byte_CE
		JSR		_seed_open
		LDX		byte_CE
		LDY		#0
.stat:
		LDA		byte_704,X
		CLC
		ADC		(word_3C),Y
		BCC		.keep
		LDA		#$FF
.keep:
		STA		byte_704,X
		INX
		INX
		INX
		INX
		INY
		CPY		#5
		BNE		.stat
		LDA		byte_CE
		ASL
		TAX
		JSR		.max
		TXA
		ORA		#$10
		TAX
		JSR		.max
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		RTS
.max:
		LDA		byte_724,X
		CLC
		ADC		(word_3C),Y
		STA		byte_724,X
		INY
		LDA		byte_725,X
		ADC		(word_3C),Y
		STA		byte_725,X
		INY
		LDA		#0
		JMP		_max_add	; applies the cap

; ---- Acorns of Life, Mystic Nut and the apples ----
; $41: A = item ID, X = party position, Y = step. Does that step and returns
; A = message to print (number in byte_63F) with carry clear, or carry set when done.
; Steps: 0-4 a stat (block order), 5 max HP, 7 max MP, 9 experience
_use_list:
_use_acorn:	.BYTE	5,$FF
_use_nut:	.BYTE	7,$FF
_use_silver:	.BYTE	0,1,4,3,2,5,7,$FF
_use_golden:	.BYTE	9,$FF
_use_msg:	.BYTE	$A0,$A1,$A4,$A3,$A2,$A8,0,$BD,0,$21
XP_GOLDEN	=	53600

		SUBROUTINE
_use_step:
		STA		$656B		; item
		TXA
		PHA			; X, Y go back unchanged
		TYA
		PHA
		STX		$656C		; party position
		LDX		#_use_acorn-_use_list
		LDA		$656B
		CMP		#$64
		BEQ		.found
		LDX		#_use_nut-_use_list
		CMP		#$7D
		BEQ		.found
		LDX		#_use_silver-_use_list
		CMP		#$7E
		BEQ		.found
		LDX		#_use_golden-_use_list
.found:
		STX		byte_63F
		TYA
		CLC
		ADC		byte_63F
		TAX
		LDA		_use_list,X
		CMP		#$FF
		BEQ		.done		; carry is set
		PHA			; step
		TAY
		LDA		#0
		STA		byte_640
		STA		byte_641
		LDA		#1
		STA		byte_63F	; the Silver Apple raises everything by 1
		CPY		#9
		BEQ		.xp
		CPY		#5
		BCS		.max
		JSR		_use_stat
		JMP		.msg
.max:
		LDA		$656B
		CMP		#$7E
		BEQ		.amount
		LDA		#4		; Acorns of Life and Mystic Nut
		STA		byte_63F
.amount:
		LDA		$656C
		ASL
		CPY		#5
		BEQ		.hp
		ORA		#$10		; max MP is $10 after max HP
.hp:
		TAX
		LDA		byte_63F
		BRK
		.BYTE	$3E,$CF		; _seed_max
		JMP		.msg
.xp:
		LDA		#<XP_GOLDEN
		STA		byte_63F
		LDA		#>XP_GOLDEN
		STA		byte_640
		JSR		_use_xp
.msg:
		PLA
		TAX
		LDA		_use_msg,X
		CLC
.done:
		STA		$656B
		PLA
		TAY
		PLA
		TAX
		LDA		$656B
		RTS

; add XP_GOLDEN to the experience of position $656C, capped at 9999999 as battles do
		SUBROUTINE
_use_xp:
		LDA		$656C
		ASL
		ADC		$656C
		TAX			; 3 bytes per member
		CLC
		LDA		byte_744,X
		ADC		#<XP_GOLDEN
		STA		byte_744,X
		LDA		byte_745,X
		ADC		#>XP_GOLDEN
		STA		byte_745,X
		LDA		byte_746,X
		ADC		#0
		STA		byte_746,X
		LDA		byte_744,X
		CMP		#$80		; 9999999 = $98967F
		LDA		byte_745,X
		SBC		#$96
		LDA		byte_746,X
		SBC		#$98
		BCC		.fits
		LDA		#$7F
		STA		byte_744,X
		LDA		#$96
		STA		byte_745,X
		LDA		#$98
		STA		byte_746,X
.fits:
		RTS

; +1 to stat Y of position $656C, up to 255, and record it
		SUBROUTINE
_use_stat:
		LDA		word_3C
		PHA
		LDA		word_3C+1
		PHA
		TYA
		ASL
		ASL
		CLC
		ADC		$656C
		PHA			; stat offset: 4 bytes per stat
		LDX		$656C
		JSR		_seed_open
		PLA
		TAX
		LDA		byte_704,X
		CMP		#$FF
		BEQ		.full
		INC		byte_704,X
		LDA		(word_3C),Y
		CMP		#$FF
		BEQ		.full
		CLC
		ADC		#1
		STA		(word_3C),Y
.full:
		PLA
		STA		word_3C+1
		PLA
		STA		word_3C
		RTS

_antic_address:
		TAX
		LDA		byte_7C1,X	; live party order: registry slot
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
		CMP		#$5A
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


; ---- Inventory: full byte item ids, equipped state kept apart ----------------
; byte_77C holds 8 item ids per member ($FF empty). Which slots are equipped is
; one bit per slot, in spare byte 17 of the character's block (indexed by
; registry number, so it follows him to Luisa's and is saved with the log).
EQ_FLAG		=	$63FD		; 1: the item just returned is equipped
EQ_NEW		=	$63FE
EQ_OLD		=	$63FF

		SUBROUTINE
_eq_bit:
		.BYTE	1,2,4,8,$10,$20,$40,$80

; A = registry number -> Y = offset, C = which page
		SUBROUTINE
_eq_slot_a:
		AND		#$0F
		CMP		#8
		BCS		.high
		ASL
		ASL
		ASL
		ASL
		ASL
		TAY
		CLC
		RTS
.high:
		SBC		#8
		ASL
		ASL
		ASL
		ASL
		ASL
		TAY
		SEC
		RTS

; A = equipped bits of member byte_CE (0 if there is no such member). Keeps X
		SUBROUTINE
_eq_read:
		STX		EQ_NEW
		LDX		byte_CE
		LDA		byte_7C1,X
		LDX		EQ_NEW
		CMP		#$FF
		BEQ		.none
		JSR		_eq_slot_a
		BCS		.high
		LDA		$63FC,Y
		RTS
.high:
		LDA		$64FC,Y
		RTS
.none:
		LDA		#0
		RTS

; A = equipped bits to store for member byte_CE. Keeps X
		SUBROUTINE
_eq_write:
		PHA
		STX		EQ_NEW
		LDX		byte_CE
		LDA		byte_7C1,X
		LDX		EQ_NEW
		CMP		#$FF
		BEQ		.none
		JSR		_eq_slot_a
		PLA
		BCS		.high
		STA		$63FC,Y
		RTS
.high:
		STA		$64FC,Y
		RTS
.none:
		PLA
		RTS

		SUBROUTINE
_eq_member_x:		; X = first slot of member byte_CE
		LDA		byte_CE
		ASL
		ASL
		ASL
		TAX
		RTS

; _b0_s1E: word_4..word_6+1 = equipped weapon, armor, shield, helmet ($FF none)
		SUBROUTINE
_inv_equipped:
		JSR		_eq_read
		STA		EQ_OLD
		LDA		#0
		STA		_tmp12+1
.type:
		JSR		_eq_member_x
		LDY		#0
.slot:
		LDA		EQ_OLD
		AND		_eq_bit,Y
		BEQ		.next
		LDA		byte_77C,X
		CMP		#$FF
		BEQ		.next
		BRK
		.BYTE	3,$DF		; _it_type
		CMP		_tmp12+1
		BNE		.next
		LDA		byte_77C,X
		BNE		.store
		BEQ		.store
.next:
		INX
		INY
		CPY		#8
		BNE		.slot
		LDA		#$FF
.store:
		LDY		_tmp12+1
		STA		word_4,Y
		INC		_tmp12+1
		LDY		_tmp12+1
		CPY		#4
		BNE		.type
		LDY		#1
		STY		EQ_FLAG
		PHA
		JSR		_eq_member_x
		PLA
		LDY		#4
		RTS

; _b0_s1F..s22: items of type byte_42 -> word_4 = how many, word_4+1 = the one
; numbered byte_CF ($FF none), EQ_FLAG and C set if it is equipped
		SUBROUTINE
_inv_by_type:
		JSR		_eq_read
		STA		EQ_OLD
		LDA		#0
		STA		EQ_NEW
		JSR		_eq_member_x
		LDY		#0
.slot:
		LDA		byte_77C,X
		CMP		#$FF
		BEQ		.next
		BRK
		.BYTE	3,$DF		; _it_type
		CMP		byte_42
		BNE		.next
		LDA		byte_77C,X
		STA		word_4+1,Y
		TXA
		PHA
		AND		#7
		TAX
		LDA		EQ_OLD
		AND		_eq_bit,X
		BEQ		.not_on
		LDA		EQ_NEW
		ORA		_eq_bit,Y
		STA		EQ_NEW
.not_on:
		PLA
		TAX
		INY
.next:
		INX
		TXA
		AND		#7
		BNE		.slot
		STY		word_4
		LDX		byte_CF
		CPX		word_4
		BCS		.none
		LDA		EQ_NEW
		AND		_eq_bit,X
		BEQ		.off
		LDA		#1
.off:
		STA		EQ_FLAG
		LDA		word_4+1,X
		STA		word_4+1
		PHA
		LDA		EQ_FLAG
		LSR
		PLA
		RTS
.none:
		LDA		#0
		STA		EQ_FLAG
		LDA		#$FF
		STA		word_4+1
		CLC
		RTS

; word_4 = number of items member byte_CE holds, word_4+1.. = them ($FF after),
; EQ_NEW = equipped bits in the same order
		SUBROUTINE
_inv_list:
		JSR		_eq_read
		STA		EQ_OLD
		LDA		#0
		STA		EQ_NEW
		LDY		#8
		LDA		#$FF
.blank:
		STA		word_4,Y
		DEY
		BNE		.blank
		STY		word_4
		JSR		_eq_member_x
.slot:
		LDA		byte_77C,X
		CMP		#$FF
		BEQ		.next
		STA		word_4+1,Y
		INC		word_4
		TXA
		PHA
		AND		#7
		TAX
		LDA		EQ_OLD
		AND		_eq_bit,X
		BEQ		.not_on
		LDA		EQ_NEW
		ORA		_eq_bit,Y
		STA		EQ_NEW
.not_on:
		PLA
		TAX
		INY
.next:
		INX
		TXA
		AND		#7
		BNE		.slot
		RTS

; _b0_s28: the item numbered byte_CF -> word_4+1, C set if it is equipped
		SUBROUTINE
_inv_get:
		JSR		_inv_list
		LDX		byte_CF
		LDA		#0
		CPX		#8
		BCS		.off
		LDA		EQ_NEW
		AND		_eq_bit,X
		BEQ		.off
		LDA		#1
.off:
		STA		EQ_FLAG
		LDA		word_4+1,X
		STA		word_4+1
		PHA
		LDA		EQ_FLAG
		LSR
		PLA
		RTS

; write the list in word_4+1.. ($FF = gone) back, closing gaps
		SUBROUTINE
_inv_store:
		JSR		_eq_member_x
		LDY		#8
		LDA		#$FF
.blank:
		STA		byte_77C,X
		INX
		DEY
		BNE		.blank
		LDA		#0
		STA		EQ_OLD
		JSR		_eq_member_x
.item:
		LDA		word_4+1,Y
		CMP		#$FF
		BEQ		.next
		STA		byte_77C,X
		LDA		EQ_NEW
		AND		_eq_bit,Y
		BEQ		.not_on
		TXA
		PHA
		AND		#7
		TAX
		LDA		EQ_OLD
		ORA		_eq_bit,X
		STA		EQ_OLD
		PLA
		TAX
.not_on:
		INX
.next:
		INY
		CPY		#8
		BNE		.item
		LDA		EQ_OLD
		JSR		_eq_write
		SEC
		RTS

; _b0_s29: give item byte_CF (not equipped). C clear and word_4 = $FF if full
		SUBROUTINE
_inv_add:
		JSR		_inv_list
		LDA		word_4
		CMP		#8
		BCS		.full
		LDY		word_4
		LDA		byte_CF
		STA		word_4+1,Y
		JMP		_inv_store
.full:
		LDA		#$FF
		STA		word_4
		CLC
		RTS

; _b0_s2A: take away the item numbered byte_CF
		SUBROUTINE
_inv_remove:
		JSR		_inv_list
		LDY		byte_CF
		CPY		#8
		BCS		.store
		LDA		#$FF
		STA		word_4+1,Y
.store:
		JMP		_inv_store

; _b0_s45: look for item byte_CF (below $80). word_4 = id+$80 if an equipped one
; is held, else id if held, else $FF
		SUBROUTINE
_inv_find:
		JSR		_eq_read
		STA		EQ_OLD
		LDA		#$FF
		STA		word_4
		JSR		_eq_member_x
		LDY		#0
.slot:
		LDA		byte_77C,X
		CMP		byte_CF
		BNE		.next
		STA		word_4
		LDA		EQ_OLD
		AND		_eq_bit,Y
		BEQ		.next
		LDA		byte_CF
		ORA		#$80
		STA		word_4
		RTS
.next:
		INX
		INY
		CPY		#8
		BNE		.slot
		LDA		word_4
		RTS

; _b0_s5C: an equipped cursed item? C set and word_4 = its slot
		SUBROUTINE
_inv_cursed:
		JSR		_eq_read
		STA		EQ_OLD
		JSR		_eq_member_x
		LDY		#0
.slot:
		LDA		EQ_OLD
		AND		_eq_bit,Y
		BEQ		.next
		LDA		byte_77C,X
		CMP		#$FF
		BEQ		.next
		TYA
		PHA
		LDA		byte_77C,X
		TAY
		BRK
		.BYTE	2,$DF		; _it_flags_y
		AND		#8
		BEQ		.not_cursed
		PLA
		STA		word_4
		SEC
		RTS
.not_cursed:
		PLA
		TAY
.next:
		INX
		INY
		CPY		#8
		BNE		.slot
		CLC
		RTS

; _b0_s63: take off every item of type byte_42
		SUBROUTINE
_inv_unequip_type:
		JSR		_eq_read
		STA		EQ_OLD
		JSR		_eq_member_x
		LDY		#0
.slot:
		LDA		byte_77C,X
		CMP		#$FF
		BEQ		.next
		BRK
		.BYTE	3,$DF		; _it_type
		CMP		byte_42
		BNE		.next
		LDA		_eq_bit,Y
		EOR		#$FF
		AND		EQ_OLD
		STA		EQ_OLD
.next:
		INX
		INY
		CPY		#8
		BNE		.slot
		LDA		EQ_OLD
		JMP		_eq_write

; _b0_s27: wear the item numbered byte_CF among those of type byte_42
		SUBROUTINE
_inv_equip_type:
		JSR		_inv_unequip_type
		JSR		_eq_read
		STA		EQ_OLD
		LDA		#0
		STA		_tmp12+1	; items of the type passed so far
		JSR		_eq_member_x
		LDY		#0
.slot:
		LDA		byte_77C,X
		CMP		#$FF
		BEQ		.next
		BRK
		.BYTE	3,$DF		; _it_type
		CMP		byte_42
		BNE		.next
		LDA		_tmp12+1
		CMP		byte_CF
		BEQ		.found
		INC		_tmp12+1
.next:
		INX
		INY
		CPY		#8
		BNE		.slot
		RTS
.found:
		LDA		_eq_bit,Y
		ORA		EQ_OLD
		JMP		_eq_write

; class change: take everything off
		SUBROUTINE
_inv_clear_eq:
		LDA		#0
		JMP		_eq_write

; _b4_s1F: A = member, wear the first item byte_42
		SUBROUTINE
_inv_equip_id:
		ASL
		ASL
		ASL
		TAX
		LDY		#0
.slot:
		LDA		byte_77C,X
		CMP		byte_42
		BEQ		.found
		INX
		INY
		CPY		#8
		BNE		.slot
		RTS
.found:
		LDA		byte_CE
		PHA
		LDA		_eq_bit,Y
		PHA
		TXA
		LSR
		LSR
		LSR
		STA		byte_CE
		JSR		_eq_read	; (changes Y)
		STA		EQ_OLD
		PLA
		ORA		EQ_OLD
		JSR		_eq_write
		PLA
		STA		byte_CE
		RTS

; _b4_s20: A = id -> byte_CF = slot of member byte_CE holding it, preferring one
; not equipped (8 if none)
		SUBROUTINE
_inv_slot_of:
		STA		word_4
		JSR		_eq_read
		STA		EQ_OLD
		LDA		#8
		STA		byte_CF
		JSR		_eq_member_x
		LDY		#0
.slot:
		LDA		byte_77C,X
		CMP		word_4
		BNE		.next
		STY		byte_CF
		LDA		EQ_OLD
		AND		_eq_bit,Y
		BEQ		.done
.next:
		INX
		INY
		CPY		#8
		BNE		.slot
.done:
		LDY		byte_CF
		RTS

; new character in registry slot byte_D0: wear his starting weapon and armor
		SUBROUTINE
_inv_new_gear:
		LDA		byte_D0
		ASL
		ASL
		ASL
		TAX
		LDA		#0
		LDY		byte_624A,X
		CPY		#$FF
		BEQ		.no_weapon
		ORA		#1
.no_weapon:
		LDY		byte_624A+1,X
		CPY		#$FF
		BEQ		.no_armor
		ORA		#2
.no_armor:
		PHA
		LDA		byte_D0
		JSR		_eq_slot_a
		PLA
		BCS		.high
		STA		$63FC,Y
		BCC		.mirror
.high:
		STA		$64FC,Y
; The same byte goes into the saved copy of the active log: a new quest loads
; that copy over the working one as soon as its characters are made.
.mirror:
		JSR		_bx_enter
		LDA		byte_D0
		JSR		_eq_slot_a
		LDA		#$63
		ADC		#0
		STA		word_3C+1
		SEC
		SBC		#2
		STA		word_3E+1          ; $61xx
		LDA		#$FC
		STA		word_3C
		LDA		#$11
		STA		word_3E
		LDA		#0
		STA		byte_1C
		LDA		#$0C
		STA		byte_1D
		JSR		_bx_one
		JMP		_bx_leave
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
