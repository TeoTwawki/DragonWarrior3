
		ORG $8000

		PTR_IDX		_b18_s0_intro_animation
		PTR_IDX		_b18_s1

; =============== S U B	R O U T	I N E =======================================
_b18_s0_intro_animation:
		JSR		sub_24C156
		JSR		sub_24C0CC
		JSR		sub_24C097
		JSR		sub_24C17A
		JSR		sub_24E747
		JSR		sub_24E91A
loc_24C019:
		LDX		#1
		JSR		sub_24C0F3
		JSR		sub_24C227
		FARX	_bB_s4_apu_set_flag0
		LDA		#0
		STA		byte_F
		LDA		#4
		STA		byte_10
loc_24C02C:
		LDA		#$E
		STA		byte_11
		LDX		byte_F
		LDY		#0
loc_24C034:
		LDA		byte_24C2E1,X
		STA		_ram_pal_buf+1,Y
		INX
		INY
		CPY		#$18
		BCC		loc_24C034
		STX		byte_F
loc_24C042:
		JSR		_pal_set_no_fade
		LDX		#1
		JSR		sub_24C0F3
		JSR		sub_24C227
		DEC		byte_11
		BNE		loc_24C042
		DEC		byte_10
		BNE		loc_24C02C

; =============== S U B	R O U T	I N E =======================================
sub_24C055:
		LDA		#0
		FARX	_bB_s5_apu_flag1
		LDA		#BGM_SILENCE ; I think
		FARX	_bB_s3_apu_load
		LDX		#0
		LDA		#$F
loc_24C063:
		STA		_ram_pal_buf,X
		INX
		CPX		#$19
		BCC		loc_24C063
		JSR		_pal_set_no_fade
		LDX		#1
		JSR		sub_24C0F3
		LDA		#0
		TAX
loc_24C076:
		STA		word_4,X
		INX
		CPX		#$10
		BCC		loc_24C076
		STA		_ppu_scroll_shadow
		STA		_ppu_scroll_shadow+1
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24C084:
		JSR		_pal_fade_out
		LDX		#$14
		JSR		sub_24C0F3
		LDA		#$10
		FARX	_bB_s5_apu_flag1
		FARX	_bB_s4_apu_set_flag0
		JMP		sub_24C055

; =============== S U B	R O U T	I N E =======================================
sub_24C097:
		LDA		_PPU_STATUS
		LDY		#0
		STY		_PPU_ADDR
		STY		_PPU_ADDR
		LDA		#<[byte_24C743]
		STA		_tmp12
		LDA		#>[byte_24C743]
		STA		_tmp12+1
		LDX		#$10
		JSR		sub_24C0E5
		LDA		_PPU_STATUS
		LDA		#$10
		STA		_PPU_ADDR
		LDY		#0
		STY		_PPU_ADDR
		LDA		#<[byte_24D743]
		STA		_tmp12
		LDA		#>[byte_24D743]
		STA		_tmp12+1
		LDX		#$10
		BNE		sub_24C0E5

; =============== S U B	R O U T	I N E =======================================
sub_24C0CC:
		LDA		#<[byte_24C341]
		STA		_tmp12
		LDA		#>[byte_24C341]
		STA		_tmp12+1
		LDA		_PPU_STATUS
		LDA		#$20
		STA		_PPU_ADDR
		LDY		#0
		STY		_PPU_ADDR
		LDX		#4

; =============== S U B	R O U T	I N E =======================================
sub_24C0E5:
		LDA		(_tmp12),Y
		STA		_PPU_DATA
		INY
		BNE		sub_24C0E5
		INC		_tmp12+1
		DEX
		BNE		sub_24C0E5
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24C0F3:
		LDA		#$FD
		STA		_spr_force_shuffle_mode
		LDA		_global_flags_array.byte2
		ORA		#$20
		STA		_global_flags_array.byte2
		LDA		#0
		STA		_ppu_spr_dma_sent
		JSR		_wait_for_nmi_is_over_sync
		JSR		sub_24C20F
		BCS		loc_24C113
		DEX
		BNE		sub_24C0F3
		LDA		#$FF
		STA		word_6
		RTS
loc_24C113:
		LDA		#0
		STA		word_6
		RTS

; =============== S U B	R O U T	I N E =======================================
_b18_s1:
		JSR		_pal_set_no_fade
		LDA		#2
		JSR		_ppu_accept_and_reload_dequeue_request
		JSR		sub_24C20F
		BCS		loc_24C151
		JSR		sub_24C2B1
		LDA		#$FD
		STA		_spr_force_shuffle_mode
		LDA		_global_flags_array.byte2
		ORA		#$20
		STA		_global_flags_array.byte2
		LDA		#0
		STA		_ppu_spr_dma_sent
		JSR		_wait_for_nmi_is_over_sync
		JSR		sub_24C227
		LDA		_nmi_counter
		AND		#$F
		BNE		loc_24C148
		JSR		sub_24C29D
loc_24C148:
		DEC		word_6+1
		BNE		_b18_s1
		LDA		#$FF
		STA		word_6
		RTS
loc_24C151:
		LDA		#0
		STA		word_6
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24C156:
		LDA		#$FD
		STA		_spr_force_shuffle_mode
		LDA		_global_flags_array.byte2
		ORA		#$20
		STA		_global_flags_array.byte2
		LDA		#$F
		LDX		#$19
loc_24C166:
		STA		_ram_pal_buf,X
		DEX
		BPL		loc_24C166
		JSR		_pal_set_no_fade
		LDX		#1
		JSR		sub_24C0F3
		JSR		_ppu_screen_clear
		JMP		_ppu_disable

; =============== S U B	R O U T	I N E =======================================
sub_24C17A:
		LDA		#$F
		STA		_cur_mmc_cmd
		LDA		#$10
		STA		_cur_chr0_bank_prg_hi
		JSR		_mmc1_reinit
		JSR		_ppu_and_dequeue_enable
		LDA		#$1E
		STA		_ppu_mask_shadow
		RTS

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_24C190:
;		LDA		_nmi_counter
;		AND		#$20
;		BNE		loc_24C19D
;		LDA		#0
;		STA		word_4
;		BEQ		loc_24C1A1
;loc_24C19D:
;		LDA		#8
;		STA		word_4
;loc_24C1A1:
;		LDY		#0
;		LDA		#$A2
;		STA		_ppu_queue_buf,Y
;		INY
;		LDA		#4
;		STA		_ppu_queue_buf,Y
;		INY
;		LDA		#$82
;		STA		_ppu_queue_buf,Y
;		INY
;		LDX		word_4
;loc_24C1B7:
;		LDA		byte_24C1F7,X
;		STA		_ppu_queue_buf,Y
;		INY
;		INX
;		CPY		#7
;		BCC		loc_24C1B7
;		STY		_ppu_queue_pos
;		INC		_ppu_queue_chunks_count
;		LDA		#$A2
;		STA		_ppu_queue_buf,Y
;		INY
;		LDA		#4
;		STA		_ppu_queue_buf,Y
;		INY
;		LDA		#$A2
;		STA		_ppu_queue_buf,Y
;		INY
;		LDA		word_4
;		CLC
;		ADC		#4
;		TAX
;loc_24C1E1:
;		LDA		byte_24C1F7,X
;		STA		_ppu_queue_buf,Y
;		INY
;		INX
;		CPY		#$E
;		BCC		loc_24C1E1
;		STY		_ppu_queue_pos
;		INC		_ppu_queue_chunks_count
;		JSR		_ppu_set_dequeue_flag
;		RTS
;byte_24C1F7:
;		.BYTE	$13,$14,$15,$16,$23,$24,$25,$26,  8,  9, $E, $F,$18,$19,$1E,$1F
;		.BYTE	$A0,$A1,$B0,$B1,$BC,$BD,$CC,$CD

; =============== S U B	R O U T	I N E =======================================
sub_24C20F:
		PHA
		TXA
		PHA
		TYA
		PHA
		JSR		_calc_pads
		PLA
		TAY
		PLA
		TAX
		LDA		_pads
		AND		#8
		BNE		loc_24C224
		PLA
		CLC
		RTS
loc_24C224:
		PLA
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24C227:
		PHA
		TXA
		PHA
		TYA
		PHA
		LDX		#0
		STX		_tmp12
loc_24C230:
		BIT		_PPU_STATUS
		BVC		loc_24C230
loc_24C235:
		LDA		byte_9,X
		STA		_PPU_SCROLL
		LDA		#0
		STA		_PPU_SCROLL
		LDX		_tmp12
		LDA		byte_24C293,X
		TAY
loc_24C245:
		LDX		_tmp12
		LDA		byte_24C298,X
		TAX
loc_24C24B:
		DEX
		BNE		loc_24C24B
		DEY
		BNE		loc_24C245
		INC		_tmp12
		LDX		_tmp12
		CPX		#5
		BCC		loc_24C235
		LDY		_nmi_counter
		LDX		#0
loc_24C25E:
		TYA
		AND		byte_24C28B,X
		CMP		byte_24C28F,X
		BNE		loc_24C272
		CPX		#2
		BCS		loc_24C270
		INC		byte_9,X
		JMP		loc_24C272
loc_24C270:
		DEC		byte_9,X
loc_24C272:
		INX
		CPX		#4
		BCC		loc_24C25E
		LDA		_nmi_counter
		AND		#1
		BNE		loc_24C281
		INC		_ppu_scroll_shadow
loc_24C281:
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS

byte_24C28B:
		.BYTE	  3,  7, $F,  7
byte_24C28F:
		.BYTE	  3,  7, $F,  7
byte_24C293:
		.BYTE	$15, $D,  9,  5,  1
byte_24C298:
		.BYTE	$28,$27,$20,$26,  1

; =============== S U B	R O U T	I N E =======================================
sub_24C29D:
		LDX		byte_E
		CPX		#$B
		BCC		loc_24C2A7
		LDX		#0
		STX		byte_E
loc_24C2A7:
		LDA		byte_24C2D6,X
		STA		_ram_pal_buf+$A
		INX
		STX		byte_E
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24C2B1:
		LDA		word_4+1
		BEQ		locret_24C2BC
		CMP		#$FF
		BEQ		locret_24C2BC
		FARX	_bB_s3_apu_load
locret_24C2BC:
		RTS

byte_24C2D6:
		.ROM	$602E6, 11
byte_24C2E1:
		.ROM	$602F1, 96
byte_24C341:
		.ROM	$60351, 1024

byte_24C743:
		.ROM	$60753, 4096
byte_24D743:
		.ROM	$61753, 4096

; =============== S U B	R O U T	I N E =======================================
sub_24E747:
		LDX		#5
		LDA		#0
		STA		_tmp12+1
loc_24E74D:
		STA		byte_9,X
		DEX
		BPL		loc_24E74D
		JSR		sub_24E89C
		LDX		#$14
		JSR		sub_24C0F3
		LDA		word_6
		BNE		loc_24E761
		JMP		loc_24E7E8
loc_24E761:
		LDA		#BGM_BATTLE
		FARX	_bB_s3_apu_load
		LDA		#0
		FARX	_bB_s5_apu_flag1
		JSR		sub_24E8B1
		JSR		sub_24E89C
		SYSX	_apu_load,SFX_THEEEOOOOWWWW_A6
		LDX		#$96
		JSR		sub_24C0F3
		LDA		word_6
		BEQ		loc_24E7DB
		JSR		sub_24E8CA
		JSR		sub_24E8B1
		JSR		sub_24E89C
		LDX		#$A
		JSR		sub_24C0F3
		LDA		word_6
		BEQ		loc_24E7DB
		SYSX	_apu_load,SFX_THEEEOOOOWWWW_A6
		JSR		sub_24E8DA
		JSR		sub_24E8B1
		JSR		sub_24E89C
		SYSX	_apu_load,SFX_THEEEOOOOWWWW_A6
		LDY		#0
loc_24E7A0:
		TYA
		PHA
		FARX	_bB_s5_apu_flag1
		PLA
		TAY
		LDX		#7
		JSR		sub_24C0F3
		LDA		word_6
		BEQ		loc_24E7DB
		INY
		CPY		#$A
		BCC		loc_24E7A0
		LDA		#<[byte_24EA89]
		STA		word_6C
		LDA		#>[byte_24EA89]
		STA		word_6C+1
		LDX		#0
loc_24E7C1:
		LDA		byte_24EA27,X
		STA		_ram_pal_buf,X
		INX
		CPX		#$19
		BCC		loc_24E7C1
		JSR		_pal_set_no_fade
		LDX		#1
		JSR		sub_24C0F3
		JSR		sub_24E90E
		LDX		#0
		BEQ		loc_24E7FC
loc_24E7DB:
		LDX		#$32
		JSR		_sleep_X
loc_24E7E8:
		LDA		#2
		STA		byte_6A36
		PLA
		PLA
		JMP		sub_24C055
		LDA		#2
		STA		byte_6A36
		PLA
		PLA
		JMP		sub_24C084
loc_24E7FC:
		LDA		byte_24E898,X
		STA		_spr_ram,X
		INX
		CPX		#4
		BCC		loc_24E7FC
		LDA		#9
		STA		byte_8
		LDA		#$18
		STA		byte_F
		LDA		#3
		STA		byte_10
loc_24E813:
		LDA		#$E
		STA		byte_11
		LDX		byte_F
		LDY		#0
loc_24E81B:
		LDA		byte_24EA27,X
		STA		_ram_pal_buf+1,Y
		INX
		INY
		CPY		#$18
		BCC		loc_24E81B
		STX		byte_F
loc_24E829:
		JSR		sub_24F4DC
		BCS		locret_24E88D
		BVS		loc_24E829
		JSR		_pal_set_no_fade
		LDA		#2
		JSR		_ppu_accept_and_reload_dequeue_request
		JSR		sub_24C20F
		BCS		loc_24E88E
		LDA		word_4+1
		BEQ		loc_24E848
		CMP		#$FF
		BEQ		loc_24E848
		FARX	_bB_s3_apu_load
loc_24E848:
		LDA		_nmi_counter
		AND		#7
		BNE		loc_24E85A
		LDA		byte_8
		CMP		#$11
		BCS		loc_24E85A
		FARX	_bB_s5_apu_flag1
		INC		byte_8
loc_24E85A:
		LDX		#1
		JSR		sub_24C0F3
		JSR		sub_24C227
		DEC		byte_11
		BNE		loc_24E829
		DEC		byte_10
		BNE		loc_24E813
loc_24E86A:
		JSR		sub_24F4DC
		BCS		locret_24E88D
		BVS		loc_24E86A
		JSR		_b18_s1
		LDA		word_6
		BEQ		loc_24E88E
		LDA		_nmi_counter
		AND		#7
		BNE		loc_24E88A
		LDA		byte_8
		CMP		#$11
		BCS		loc_24E88A
		FARX	_bB_s5_apu_flag1
		INC		byte_8
loc_24E88A:
		JMP		loc_24E86A
locret_24E88D:
		RTS
loc_24E88E:
		LDA		#2
		STA		byte_6A36
		PLA
		PLA
		JMP		loc_24C019
byte_24E898:
		.BYTE	$30,  0,$23,$C0

; =============== S U B	R O U T	I N E =======================================
sub_24E89C:
		LDX		#0
		LDA		#$F
loc_24E8A0:
		STA		_ram_pal_buf,X
		INX
		CPX		#$19
		BCC		loc_24E8A0
		JSR		_pal_set_no_fade
		LDX		#5
		JSR		sub_24C0F3
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24E8B1:
		LDX		#0
loc_24E8B3:
		LDA		byte_24E8C7,X
		STA		_ram_pal_buf+7,X
		INX
		CPX		#3
		BCC		loc_24E8B3
		JSR		_pal_set_no_fade
		LDX		#3
		JSR		sub_24C0F3
		RTS
byte_24E8C7:
		.BYTE	 $F,$30,$10

; =============== S U B	R O U T	I N E =======================================
sub_24E8CA:
		LDX		#0
loc_24E8CC:
		LDA		byte_24E945,X
		CMP		#$FF
		BEQ		locret_24E8D9
		STA		_spr_ram,X
		INX
		BNE		loc_24E8CC
locret_24E8D9:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24E8DA:
		LDX		#0
loc_24E8DC:
		LDA		byte_24E9B6,X
		CMP		#$FF
		BEQ		locret_24E8E9
		STA		_spr_ram,X
		INX
		BNE		loc_24E8DC
locret_24E8E9:
		RTS

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_24E8EA:
;		LDY		#0
;		LDX		#0
;		LDA		(word_6C),Y
;		CMP		#$FF
;		BCS		locret_24E90D
;		STA		_tmp12+1
;		INC		word_6C
;		BNE		loc_24E8FC
;		INC		word_6C+1
;loc_24E8FC:
;		LDA		(word_6C),Y
;		STA		_spr_ram,X
;		INX
;		INC		word_6C
;		BNE		loc_24E908
;		INC		word_6C+1
;loc_24E908:
;		DEC		_tmp12+1
;		BNE		loc_24E8FC
;		CLC
;locret_24E90D:
;		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24E90E:
		LDX		#0
		LDA		#$F8
loc_24E912:
		STA		_spr_ram,X
		INX
		BNE		loc_24E912
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24E91A:
		FARX	_b19_s0
		LDA		word_6
		BEQ		loc_24E922
		RTS
loc_24E922:
		LDA		#2
		STA		byte_6A36
		PLA
		PLA
		JMP		loc_24C019

byte_24E945:
		.ROM	$62955, 113
byte_24E9B6:
		.ROM	$629C6, 113
byte_24EA27:
		.ROM	$62A37, 96

byte_24EA89:
		.ROM	$62A99, 2008

; =============== S U B	R O U T	I N E =======================================
sub_24F26A:
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F276
		INC		word_6C+1
loc_24F276:
		LDY		#$14
		LDX		#7
		JSR		sub_24F337
		LDA		_spr_ram+$BB
		CLC
		ADC		word_4
		STA		_spr_ram+$BB
		LDA		_spr_ram+$E3
		CLC
		ADC		word_4
		STA		_spr_ram+$E3
		LDA		_spr_ram+$E7
		CLC
		ADC		word_4
		STA		_spr_ram+$E7
		LDA		_spr_ram+$EB
		CLC
		ADC		word_4
		STA		_spr_ram+$EB
		LDA		_spr_ram+$EF
		CLC
		ADC		word_4
		STA		_spr_ram+$EF
		LDY		#$10
		LDX		#$7B
		JSR		sub_24F337
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F2BD
		INC		word_6C+1
loc_24F2BD:
		LDY		#$12
		LDX		#4
		JSR		sub_24F337
		LDY		#$10
		LDX		#$78
		JSR		sub_24F337
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F2D5
		INC		word_6C+1
loc_24F2D5:
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F2DB:
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F2E7
		INC		word_6C+1
loc_24F2E7:
		LDY		#9
		LDX		#$57
		JSR		sub_24F337
		LDA		_spr_ram+$C3
		CLC
		ADC		word_4
		STA		_spr_ram+$C3
		LDA		_spr_ram+$C7
		CLC
		ADC		word_4
		STA		_spr_ram+$C7
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F30C
		INC		word_6C+1
loc_24F30C:
		LDY		#9
		LDX		#$54
		JSR		sub_24F337
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F31D
		INC		word_6C+1
loc_24F31D:
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F326:
		TXA
		PHA
		JSR		sub_24F26A
		PLA
		TAX
		JSR		sub_24F2DB
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F337:
		PHA
loc_24F338:
		LDA		_spr_ram,X
		CLC
		ADC		word_4
		STA		_spr_ram,X
		INX
		INX
		INX
		INX
		DEY
		BNE		loc_24F338
		PLA
		RTS

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_24F34A:
;		PHA
;loc_24F34B:
;		LDA		_spr_ram,X
;		SEC
;		SBC		word_4
;		STA		_spr_ram,X
;		INX
;		INX
;		INX
;		INX
;		DEY
;		BNE		loc_24F34B
;		PLA
;		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F35D:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F365
		INC		word_6C+1
loc_24F365:
		TAX
		LDA		#<[byte_24FAC1]
		STA		word_6E
		LDA		#>[byte_24FAC1]
		STA		word_6E+1
		TXA
		BEQ		loc_24F381
loc_24F373:
		LDA		word_6E
		CLC
		ADC		#$14
		STA		word_6E
		BCC		loc_24F37E
		INC		word_6E+1
loc_24F37E:
		DEX
		BNE		loc_24F373
loc_24F381:
		LDY		#0
		LDX		#0
loc_24F385:
		LDA		(word_6E),Y
		STA		_spr_ram+5,X
		INY
		INX
		INX
		INX
		INX
		CPY		#$14
		BCC		loc_24F385
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS
;off_24F39B:
;		.WORD	byte_24FAC1

; =============== S U B	R O U T	I N E =======================================
sub_24F39D:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F3A5
		INC		word_6C+1
loc_24F3A5:
		STA		word_4
		ASL
		ASL
		ASL
		CLC
		ADC		word_4
		TAY
		LDX		#0
loc_24F3B0:
		LDA		byte_24FBED,Y
		STA		_spr_ram+$55,X
		INY
		INX
		INX
		INX
		INX
		CPX		#$24
		BCC		loc_24F3B0
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F3C7:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F3CF
		INC		word_6C+1
loc_24F3CF:
		ASL
		ASL
		ASL
		ASL
		TAY
		LDX		#0
loc_24F3D6:
		LDA		byte_24FCBC,Y
		STA		_spr_ram+$79,X
		INY
		INX
		INX
		INX
		INX
		CPX		#$40
		BCC		loc_24F3D6
		LDX		#0
		LDY		#0
loc_24F3E9:
		LDA		byte_24F404,X
		CLC
		ADC		_spr_ram+$28
		STA		_spr_ram+$78,Y
		INY
		INY
		INY
		INY
		INX
		CPX		#$10
		BCC		loc_24F3E9
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS
byte_24F404:
		.ROM	$63414, 16

; =============== S U B	R O U T	I N E =======================================
sub_24F414:
		LDX		#0
loc_24F416:
		LDA		(word_6C),Y
		STA		_spr_ram+5,X
		INC		word_6C
		BNE		loc_24F421
		INC		word_6C+1
loc_24F421:
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_24F416
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F431:
		LDX		#0
loc_24F433:
		LDA		(word_6C),Y
		STA		_spr_ram+$55,X
		INC		word_6C
		BNE		loc_24F43E
		INC		word_6C+1
loc_24F43E:
		INX
		INX
		INX
		INX
		CPX		#$24
		BCC		loc_24F433
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F44E:
		LDX		#0
loc_24F450:
		LDA		(word_6C),Y
		STA		_spr_ram+$79,X
		INC		word_6C
		BNE		loc_24F45B
		INC		word_6C+1
loc_24F45B:
		INX
		INX
		INX
		INX
		CPX		#$40
		BCC		loc_24F450
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F46B:
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F477
		INC		word_6C+1
loc_24F477:
		LDY		#$14
		LDX		#7
		JSR		sub_24F337
		LDA		_spr_ram+$BB
		CLC
		ADC		word_4
		STA		_spr_ram+$BB
		LDA		_spr_ram+$E3
		CLC
		ADC		word_4
		STA		_spr_ram+$E3
		LDA		_spr_ram+$E7
		CLC
		ADC		word_4
		STA		_spr_ram+$E7
		LDA		_spr_ram+$EB
		CLC
		ADC		word_4
		STA		_spr_ram+$EB
		LDA		_spr_ram+$EF
		CLC
		ADC		word_4
		STA		_spr_ram+$EF
		LDY		#$10
		LDX		#$7B
		JSR		sub_24F337
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F4BE
		INC		word_6C+1
loc_24F4BE:
		LDY		#$14
		LDX		#4
		JSR		sub_24F337
		LDY		#$10
		LDX		#$78
		JSR		sub_24F337
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F4D6
		INC		word_6C+1
loc_24F4D6:
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F4DC:
		LDY		#$FF
		STY		word_4+1
		LDY		#0
		STY		word_6+1
		INC		word_6+1
		LDA		(word_6C),Y
		BEQ		loc_24F537
		CMP		#$FF
		BEQ		loc_24F564
		TAX
		BMI		loc_24F56C
		INC		word_6C
		BNE		loc_24F4F7
		INC		word_6C+1
loc_24F4F7:
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F501
		INC		word_6C+1
loc_24F501:
		LDA		(word_6C),Y
		STA		word_4+1
		INC		word_6C
		BNE		loc_24F50B
		INC		word_6C+1
loc_24F50B:
		LDA		(word_6C),Y
		STA		word_6+1
		INC		word_6C
		BNE		loc_24F515
		INC		word_6C+1
loc_24F515:
		TXA
		LDX		#0
		CMP		#1
		BEQ		loc_24F598
		CMP		#2
		BEQ		loc_24F59B
		CMP		#3
		BEQ		loc_24F59E
		CMP		#4
		BEQ		loc_24F5A1
		CMP		#5
		BEQ		loc_24F5A4
		CMP		#6
		BEQ		loc_24F5A7
		CMP		#7
		BEQ		loc_24F5AA
loc_24F534:
		JMP		loc_24F534
loc_24F537:
		INC		word_6C
		BNE		loc_24F53D
		INC		word_6C+1
loc_24F53D:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F545
		INC		word_6C+1
loc_24F545:
		CMP		#1
		BEQ		loc_24F5C2
		CMP		#2
		BEQ		loc_24F5C5
		CMP		#3
		BEQ		loc_24F5C8
		CMP		#4
		BEQ		loc_24F5CB
		CMP		#5
		BEQ		loc_24F5CE
		CMP		#6
		BEQ		loc_24F5D1
		CMP		#7
		BEQ		loc_24F5D4
loc_24F561:
		JMP		loc_24F561
loc_24F564:
		INC		word_6C
		BNE		loc_24F56A
		INC		word_6C+1
loc_24F56A:
		SEC
		RTS
loc_24F56C:
		INC		word_6C
		BNE		loc_24F572
		INC		word_6C+1
loc_24F572:
		LDA		#1
		STA		word_6+1
		TXA
		AND		#$70
		CMP		#$10
		BEQ		loc_24F5AD
		CMP		#$20
		BEQ		loc_24F5B0
		CMP		#$30
		BEQ		loc_24F5BF
		CMP		#$40
		BEQ		loc_24F5B3
		CMP		#$50
		BEQ		loc_24F5B6
		CMP		#$60
		BEQ		loc_24F5BC
		CMP		#$70
		BEQ		loc_24F5B9
loc_24F595:
		JMP		loc_24F595
loc_24F598:
		JMP		loc_24F5D7
loc_24F59B:
		JMP		loc_24F5EF
loc_24F59E:
		JMP		loc_24F654
loc_24F5A1:
		JMP		sub_24F69A
loc_24F5A4:
		JMP		sub_24F704
loc_24F5A7:
		JMP		sub_24F71C
loc_24F5AA:
		JMP		sub_24F727
loc_24F5AD:
		JMP		sub_24F26A
loc_24F5B0:
		JMP		sub_24F2DB
loc_24F5B3:
		JMP		sub_24F3C7
loc_24F5B6:
		JMP		sub_24F35D
loc_24F5B9:
		JMP		sub_24F46B
loc_24F5BC:
		JMP		sub_24F39D
loc_24F5BF:
		JMP		sub_24F326
loc_24F5C2:
		JMP		sub_24F834
loc_24F5C5:
		JMP		sub_24F8B1
loc_24F5C8:
		JMP		sub_24F904
loc_24F5CB:
		JMP		sub_24F95D
loc_24F5CE:
		JMP		sub_24F95D
loc_24F5D1:
		JMP		sub_24F9BD
loc_24F5D4:
		JMP		sub_24F9D7
loc_24F5D7:
		LDA		(word_6C),Y
		STA		_spr_ram+4,X
		INC		word_6C
		BNE		loc_24F5E2
		INC		word_6C+1
loc_24F5E2:
		INX
		DEC		word_4
		BNE		loc_24F5D7
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_24F5EF:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F5F7
		INC		word_6C+1
loc_24F5F7:
		CMP		#1
		BEQ		loc_24F612
		CMP		#2
		BEQ		loc_24F61F
		CMP		#3
		BEQ		loc_24F626
		CMP		#4
		BEQ		loc_24F633
		CMP		#5
		BEQ		loc_24F63A
		CMP		#6
		BEQ		loc_24F647
loc_24F60F:
		JMP		loc_24F60F
loc_24F612:
		LDA		_spr_ram+$48
		STA		_spr_ram+$B8
		LDA		#8
		STA		_spr_ram+$B9
		BNE		loc_24F64C
loc_24F61F:
		LDA		#1
		STA		_spr_ram+$B9
		BNE		loc_24F64C
loc_24F626:
		LDA		_spr_ram+$64
		STA		_spr_ram+$C0
		LDA		#8
		STA		_spr_ram+$C1
		BNE		loc_24F64C
loc_24F633:
		LDA		#1
		STA		_spr_ram+$C1
		BNE		loc_24F64C
loc_24F63A:
		LDA		_spr_ram+$64
		STA		_spr_ram+$C4
		LDA		#8
		STA		_spr_ram+$C5
		BNE		loc_24F64C
loc_24F647:
		LDA		#1
		STA		_spr_ram+$C5
loc_24F64C:
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_24F654:
		LDA		word_4
		PHA
loc_24F657:
		LDA		(word_6C),Y
		STA		_spr_ram+$79,X
		INC		word_6C
		BNE		loc_24F662
		INC		word_6C+1
loc_24F662:
		INX
		INX
		INX
		INX
		DEC		word_4
		BNE		loc_24F657
		PLA
		STA		word_4
		LDX		#0
loc_24F66F:
		LDA		byte_24F68A,X
		CLC
		ADC		_spr_ram+$28
		STA		_spr_ram+$78,Y
		INY
		INY
		INY
		INY
		INX
		DEC		word_4
		BNE		loc_24F66F
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
byte_24F68A:
		.ROM	$63414, 16

; =============== S U B	R O U T	I N E =======================================
sub_24F69A:
		JSR		sub_24F414
		LDA		_spr_ram+$4C
		CMP		#$F8
		BNE		loc_24F6D6
		LDA		_spr_ram+$14
		STA		_spr_ram+$4C
		LDA		_spr_ram+$28
		STA		_spr_ram+$50
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F6BA
		INC		word_6C+1
loc_24F6BA:
		LDX		#0
loc_24F6BC:
		LDA		_spr_ram+6,X
		AND		#$FC
		ORA		word_4
		STA		_spr_ram+6,X
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_24F6BC
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_24F6D6:
		LDA		#$F8
		STA		_spr_ram+$4C
		STA		_spr_ram+$50
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F6E8
		INC		word_6C+1
loc_24F6E8:
		LDX		#0
loc_24F6EA:
		LDA		_spr_ram+6,X
		AND		#$FC
		ORA		word_4
		STA		_spr_ram+6,X
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_24F6EA
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
locret_24F703:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F704:
		LDA		(word_6C),Y
		STA		_spr_ram+$C8,X
		INC		word_6C
		BNE		loc_24F70F
		INC		word_6C+1
loc_24F70F:
		INX
		DEC		word_4
		BNE		sub_24F704
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F71C:
		JSR		sub_24F431
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F727:
		JSR		sub_24F414
		LDA		_spr_ram+6
		AND		#$40
		BEQ		loc_24F734
		JMP		loc_24F7B4
loc_24F734:
		LDA		_spr_ram+$C
		CMP		_spr_ram+$40
		BCS		loc_24F785
		SEC
		SBC		#8
		STA		_spr_ram+$40
		STA		_spr_ram+$44
		LDA		#$F8
		STA		_spr_ram+$4C
		STA		_spr_ram+$50
		LDA		_spr_ram+$43
		STA		_spr_ram+$E3
		LDA		_spr_ram+$47
		STA		_spr_ram+$E7
		LDA		_spr_ram+$4F
		STA		_spr_ram+$EB
		LDA		_spr_ram+$53
		STA		_spr_ram+$EF
		LDA		_spr_ram+$F
		STA		_spr_ram+$43
		LDA		_spr_ram+$13
		STA		_spr_ram+$47
		LDA		_spr_ram+$17
		CLC
		ADC		#8
		STA		_spr_ram+$4F
		STA		_spr_ram+$53
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_24F785:
		LDA		_spr_ram+$48
		STA		_spr_ram+$40
		STA		_spr_ram+$44
		STA		_spr_ram+$4C
		STA		_spr_ram+$50
		LDA		_spr_ram+$E3
		STA		_spr_ram+$43
		LDA		_spr_ram+$E7
		STA		_spr_ram+$47
		LDA		_spr_ram+$EB
		STA		_spr_ram+$4F
		LDA		_spr_ram+$EF
		STA		_spr_ram+$53
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_24F7B4:
		LDA		_spr_ram+$C
		CMP		_spr_ram+$40
		BCS		loc_24F805
		SEC
		SBC		#8
		STA		_spr_ram+$40
		STA		_spr_ram+$44
		LDA		#$F8
		STA		_spr_ram+$4C
		STA		_spr_ram+$50
		LDA		_spr_ram+$43
		STA		_spr_ram+$E3
		LDA		_spr_ram+$47
		STA		_spr_ram+$E7
		LDA		_spr_ram+$4F
		STA		_spr_ram+$EB
		LDA		_spr_ram+$53
		STA		_spr_ram+$EF
		LDA		_spr_ram+$F
		STA		_spr_ram+$43
		LDA		_spr_ram+$13
		STA		_spr_ram+$47
		LDA		_spr_ram+$17
		SEC
		SBC		#8
		STA		_spr_ram+$4F
		STA		_spr_ram+$53
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_24F805:
		LDA		_spr_ram+$48
		STA		_spr_ram+$40
		STA		_spr_ram+$44
		STA		_spr_ram+$4C
		STA		_spr_ram+$50
		LDA		_spr_ram+$E3
		STA		_spr_ram+$43
		LDA		_spr_ram+$E7
		STA		_spr_ram+$47
		LDA		_spr_ram+$EB
		STA		_spr_ram+$4F
		LDA		_spr_ram+$EF
		STA		_spr_ram+$53
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F834:
		LDX		#0
loc_24F836:
		LDA		_spr_ram+6,X
		EOR		#$40
		STA		_spr_ram+6,X
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_24F836
		LDX		#0
		LDY		#0
		LDA		_spr_ram+6
		AND		#$40
		BEQ		loc_24F881
loc_24F851:
		LDA		byte_24FA5F,X
		CLC
		ADC		_spr_ram+7,Y
		STA		_spr_ram+7,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$50
		BCC		loc_24F851
		LDY		#0
loc_24F866:
		LDA		byte_24FA5F,X
		CLC
		ADC		_spr_ram+$E3,Y
		STA		_spr_ram+$E3,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$10
		BCC		loc_24F866
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_24F881:
		LDA		byte_24FA77,X
		CLC
		ADC		_spr_ram+7,Y
		STA		_spr_ram+7,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$50
		BCC		loc_24F881
		LDY		#0
loc_24F896:
		LDA		byte_24FA77,X
		CLC
		ADC		_spr_ram+$E3,Y
		STA		_spr_ram+$E3,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$10
		BCC		loc_24F896
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F8B1:
		LDX		#0
loc_24F8B3:
		LDA		_spr_ram+$56,X
		EOR		#$40
		STA		_spr_ram+$56,X
		INX
		INX
		INX
		INX
		CPX		#$24
		BCC		loc_24F8B3
		LDX		#0
		LDY		#0
		LDA		_spr_ram+$56
		AND		#$40
		BEQ		loc_24F8E9
loc_24F8CE:
		LDA		byte_24FA8F,X
		CLC
		ADC		_spr_ram+$57,Y
		STA		_spr_ram+$57,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$24
		BCC		loc_24F8CE
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_24F8E9:
		LDA		byte_24FA98,X
		CLC
		ADC		_spr_ram+$57,Y
		STA		_spr_ram+$57,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$24
		BCC		loc_24F8E9
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F904:
		LDX		#0
loc_24F906:
		LDA		_spr_ram+$7A,X
		EOR		#$40
		STA		_spr_ram+$7A,X
		INX
		INX
		INX
		INX
		CPX		#$40
		BCC		loc_24F906
		LDX		#0
		LDY		#0
		LDA		_spr_ram+$7A
		AND		#$40
		BEQ		loc_24F93F
loc_24F921:
		LDA		byte_24FAA1,X
		CLC
		ADC		_spr_ram+$7B,Y
		SEC
		SBC		#$40
		STA		_spr_ram+$7B,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$40
		BCC		loc_24F921
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_24F93F:
		LDA		byte_24FAB1,X
		CLC
		ADC		_spr_ram+$7B,Y
		CLC
		ADC		#$40
		STA		_spr_ram+$7B,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$40
		BCC		loc_24F93F
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F95D:
		LDX		#0
loc_24F95F:
		LDA		_spr_ram+$54,X
		PHA
		INX
		CPX		#$10
		BCC		loc_24F95F
		LDX		#0
loc_24F96A:
		LDA		_spr_ram+$A8,X
		STA		_spr_ram+$54,X
		INX
		CPX		#$10
		BCC		loc_24F96A
		LDX		#$F
loc_24F977:
		PLA
		STA		_spr_ram+$A8,X
		DEX
		BPL		loc_24F977
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F988
		INC		word_6C+1
loc_24F988:
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_24F98E:
;		LDX		#0
;loc_24F990:
;		LDA		_spr_ram+$A8,X
;		PHA
;		INX
;		CPX		#$10
;		BCC		loc_24F990
;		LDX		#0
;		LDY		#$F
;loc_24F99D:
;		LDA		_spr_ram+$54,X
;		STA		_spr_ram+$A8,Y
;		PLA
;		STA		_spr_ram+$54,X
;		DEY
;		INX
;		CPX		#$10
;		BCC		loc_24F99D
;		LDY		#0
;		LDA		(word_6C),Y
;		INC		word_6C
;		BNE		loc_24F9B7
;		INC		word_6C+1
;loc_24F9B7:
;		STA		word_4
;		BIT		word_4
;		CLC
;		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F9BD:
		LDX		#0
		LDY		#0
		LDA		#$F8
loc_24F9C3:
		STA		_spr_ram+$78,X
		INX
		INX
		INX
		INX
		INY
		CPY		#$10
		BCC		loc_24F9C3
		LDY		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F9D7:
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F9E1
		INC		word_6C+1
loc_24F9E1:
		CMP		#1
		BEQ		loc_24F9F0
		CMP		#2
		BEQ		loc_24FA17
		CMP		#3
		BEQ		loc_24FA3B
loc_24F9ED:
		JMP		loc_24F9ED
loc_24F9F0:
		LDY		#0
		LDX		#0
loc_24F9F4:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F9FC
		INC		word_6C+1
loc_24F9FC:
		STA		_spr_ram+4,X
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_24F9F4
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24FA11
		INC		word_6C+1
loc_24FA11:
		STA		word_4
		BIT		word_4
		CLC
locret_24FA16:
		RTS
loc_24FA17:
		LDY		#0
		LDX		#0
loc_24FA1B:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24FA23
		INC		word_6C+1
loc_24FA23:
		STA		_spr_ram+$78,X
		INX
		CPX		#$40
		BCC		loc_24FA1B
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24FA35
		INC		word_6C+1
loc_24FA35:
		STA		word_4
		BIT		word_4
		CLC
		RTS
loc_24FA3B:
		LDY		#0
		LDX		#0
loc_24FA3F:
		LDA		(word_6C),Y
		STA		_spr_ram+4,X
		INC		word_6C
		BNE		loc_24FA4A
		INC		word_6C+1
loc_24FA4A:
		INX
		CPX		#$50
		BCC		loc_24FA3F
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24FA59
		INC		word_6C+1
loc_24FA59:
		STA		word_4
		BIT		word_4
		CLC
		RTS
byte_24FA5F:
		.ROM	$63A6F, 24
byte_24FA77:
		.ROM	$63A87, 24
byte_24FA8F:
		.ROM	$63A9F, 9
byte_24FA98:
		.ROM	$63AA8, 9
byte_24FAA1:
		.ROM	$63AB1, 16
byte_24FAB1:
		.ROM	$63AC1, 16
byte_24FAC1:
		.ROM	$63AD1, 300
byte_24FBED:
		.ROM	$63BFD, 207
byte_24FCBC:
		.ROM	$63CCC, 160

		ECHO "bank 18 free space", [SAFE_STUB_ORG-.]

		ORG SAFE_STUB_ORG
		SAFE_STUB