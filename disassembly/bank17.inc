
		ORG $8000

		PTR_IDX		_b17_s0_copyrights_screen
		PTR_IDX		_b17_s1_title_screen

; =============== S U B	R O U T	I N E =======================================
_b17_s0_copyrights_screen:
		JSR		_copyrights_screen_prepare
		JSR		_copyrights_send_tiles
		JSR		_copyrights_send_tilemaps
		JSR		_copyrights_set_sprites
		JSR		_ppu_and_dequeue_enable
		JSR		_copyrights_set_pal_and_show
		JSR		_copyrights_sprites_animate
		LDX		#$50
		JSR		_sleep_X_sync
		LDA		#$F
		STA		_ram_pal_buf
		JSR		_pal_set_no_fade
		JSR		_pal_fade_out
		LDA		#0
		STA		byte_6A36
		JMP		_ppu_screen_clear

; =============== S U B	R O U T	I N E =======================================
_copyrights_screen_prepare:
		LDA		#8
		LDX		#$19
loc_234035:
		STA		_ram_pal_buf,X
		DEX
		BPL		loc_234035
		JSR		_pal_set_no_fade
		JSR		_ppu_screen_clear
		JMP		_ppu_disable

; =============== S U B	R O U T	I N E =======================================
_copyrights_set_pal_and_show:
		LDX		#0
loc_234049:
		LDA		_pal_copyrights,X
		STA		_ram_pal_buf,X
		INX
		CPX		#$19
		BCC		loc_234049
		JSR		_pal_fade_in
		LDA		#BGM_DQ3_THEME
		FARX	_bB_s3_apu_load
		RTS

; =============== S U B	R O U T	I N E =======================================
_copyrights_send_tiles:
		LDA		_PPU_STATUS
		LDY		#0
		STY		_PPU_ADDR
		STY		_PPU_ADDR
		LDA		#<[_chr_copyright_spr_data]
		STA		_tmp12
		LDA		#>[_chr_copyright_spr_data]
		STA		_tmp12+1
		LDX		#$10
		JSR		_ppu_data_send_tmp12
		LDA		_PPU_STATUS
		LDA		#$10
		STA		_PPU_ADDR
		LDY		#0
		STY		_PPU_ADDR
		LDA		#<[_chr_copyright_bg_data]
		STA		_tmp12
		LDA		#>[_chr_copyright_bg_data]
		STA		_tmp12+1
		LDX		#$10
		BNE		_ppu_data_send_tmp12

; =============== S U B	R O U T	I N E =======================================
_copyrights_send_tilemaps:
		LDA		#<[_tlm_copyrights]
		STA		_tmp12
		LDA		#>[_tlm_copyrights]
		STA		_tmp12+1
		LDA		_PPU_STATUS
		LDA		#$20
		STA		_PPU_ADDR
		LDY		#0
		STY		_PPU_ADDR
		LDX		#4

; =============== S U B	R O U T	I N E =======================================
_ppu_data_send_tmp12:
		LDA		(_tmp12),Y
		STA		_PPU_DATA
		INY
		BNE		_ppu_data_send_tmp12
		INC		_tmp12+1
		DEX
		BNE		_ppu_data_send_tmp12
		RTS

; =============== S U B	R O U T	I N E =======================================
_copyrights_set_sprites:
		LDY		#0
loc_2340BB:
		LDA		_spr_copyrights_data,Y
		CMP		#$FF
		BEQ		locret_2340C8
		STA		_spr_ram,Y
		INY
		BNE		loc_2340BB
locret_2340C8:
		RTS

; =============== S U B	R O U T	I N E =======================================
_copyrights_sprites_animate:
		LDX		#$28
		JSR		_sleep_X_sync
		JSR		_copyrights_sprites_blink
		LDX		#$3C
		JSR		_sleep_X_sync

; =============== S U B	R O U T	I N E =======================================
_copyrights_sprites_blink:
		LDY		#0
		STY		word_4
loc_2340DA:
		LDX		#2
		JSR		sub_23412F
		JSR		sub_2340E7
		INY
		CPY		#4
		BCC		loc_2340DA

; =============== S U B	R O U T	I N E =======================================
sub_2340E7:
		LDX		word_4
		LDA		byte_234126,X
		TAX
		TYA
		PHA
		LDA		#$F8
		LDY		#0
loc_2340F3:
		STA		_spr_ram,X
		INX
		INX
		INX
		INX
		INY
		CPY		#4
		BCC		loc_2340F3
		CPX		#$50
		BNE		loc_234107
		LDX		#0
		BEQ		loc_23410F
loc_234107:
		INC		word_4
		LDX		word_4
		LDA		byte_234126,X
		TAX
loc_23410F:
		LDY		#0
loc_234111:
		LDA		byte_23412B,Y
		STA		_spr_ram,X
		INX
		INX
		INX
		INX
		INY
		CPY		#4
		BCC		loc_234111
		JSR		sub_234136
		PLA
		TAY
		RTS
byte_234126:
		.BYTE	  0,$10,$20,$30,$40
byte_23412B:
		.BYTE	$B0,$B0,$B8,$B8

; =============== S U B	R O U T	I N E =======================================
sub_23412F:
		JSR		sub_234136
		DEX
		BNE		sub_23412F
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_234136:
		LDA		#$FD
		STA		_spr_force_shuffle_mode
		LDA		_global_flags_array.byte2
		ORA		#$20
		STA		_global_flags_array.byte2
		LDA		#0
		STA		_ppu_spr_dma_sent
		JSR		_wait_for_nmi_is_over_sync
		RTS
_pal_copyrights:
		.ROM	$5C15A, 25
_tlm_copyrights:
		.ROM	$5C173, 1024

_spr_copyrights_data:
		.ROM	$5C575, 129
_chr_copyright_spr_data:
		.ROM	$5C5F6, 496
_chr_copyright_bg_data:
		.ROM	$5C7E6, 4096

; =============== S U B	R O U T	I N E =======================================
_b17_s1_title_screen:
		JSR		sub_23587B
		JSR		sub_2358FB
		JSR		sub_235930
		JSR		sub_23588E
		JSR		sub_235897
		JSR		sub_235B15
		JSR		sub_23598B
		JSR		sub_235A9B
		LDA		byte_6A36
		CMP		#1
		BEQ		loc_23584E
		LDY		#2
loc_2357FB:
		LDX		#0
loc_2357FD:
		JSR		sub_235C8C
		DEX
		BEQ		loc_23580A
		JSR		sub_235C6D
		BCC		loc_2357FD
		BCS		loc_235861
loc_23580A:
		DEY
		BNE		loc_2357FB
		LDA		#$F
		STA		_ram_pal_buf
		JSR		_pal_set_no_fade
		JSR		_pal_fade_out
		FARX	_bB_s4_apu_set_flag0
		LDX		#$64
		JSR		_sleep_X_sync
		FARX	_b18_s0_intro_animation
		LDX		#$64
		JSR		_sleep_X_sync
		LDX		#0
		LDA		#$F
loc_23582C:
		STA		_ram_pal_buf,X
		INX
		CPX		#$19
		BCC		loc_23582C
		JSR		_pal_set_no_fade
		JSR		_ppu_disable
		LDA		#$E
		STA		_cur_mmc_cmd
		LDA		#$10
		STA		_cur_chr0_bank_prg_hi
		JSR		_mmc1_reinit
		INC		byte_6A36
		JSR		_ppu_and_dequeue_enable
		RTS
loc_23584E:
		JSR		sub_235C8C
		JSR		sub_235C6D
		BCC		loc_23584E
loc_235856:
		JSR		_pal_fade_out
		LDA		#2
		STA		byte_6A36
		JMP		_ppu_and_dequeue_enable
loc_235861:
		LDA		byte_6A36
		CMP		#1
		BEQ		loc_235856
		FARX	_bB_s4_apu_set_flag0
		JSR		_pal_fade_out
		LDX		#$3C
		JSR		_sleep_X_sync
		LDA		#2
		STA		byte_6A36
		JMP		_ppu_and_dequeue_enable

; =============== S U B	R O U T	I N E =======================================
sub_23587B:
		LDA		#$F
		LDX		#$19
loc_23587F:
		STA		_ram_pal_buf,X
		DEX
		BPL		loc_23587F
		JSR		_pal_set_no_fade
		JSR		sub_234136
		JMP		_ppu_disable

; =============== S U B	R O U T	I N E =======================================
sub_23588E:
		JSR		_ppu_and_dequeue_enable
		LDA		#$1E
		STA		_ppu_mask_shadow
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235897:
		LDA		#0
		STA		byte_F
		JSR		sub_235957
		LDX		#0
		LDA		#$F
loc_2358A2:
		STA		_ram_pal_buf,X
		INX
		CPX		#$19
		BCC		loc_2358A2
		JSR		sub_2359E7
		LDX		#$5A
		JSR		sub_235C60
		BCC		loc_2358B7
		JMP		sub_2359D8
loc_2358B7:
		JSR		sub_235977
		JMP		loc_2358C2
loc_2358BD:
		PLA
		PLA
		JMP		sub_2359D8
loc_2358C2:
		LDY		#0
loc_2358C4:
		LDX		#0
loc_2358C6:
		LDA		byte_2358EF,Y
		STA		_ram_pal_buf+1,X
		STA		_ram_pal_buf+$D,X
		INY
		INX
		CPX		#3
		BCC		loc_2358C6
		TXA
		PHA
		TYA
		PHA
		JSR		_pal_set_no_fade
		PLA
		TAY
		PLA
		TAX
		LDX		#$C
		JSR		sub_235C60
		BCC		loc_2358EA
		JMP		sub_2359D8
loc_2358EA:
		CPY		#$C
		BCC		loc_2358C4
		RTS
byte_2358EF:
		.ROM	$5D8FF, 12

; =============== S U B	R O U T	I N E =======================================
sub_2358FB:
		LDA		_PPU_STATUS
		LDY		#0
		STY		_PPU_ADDR
		STY		_PPU_ADDR
		LDA		#<[_chr_title_bg_data0]
		STA		_tmp12
		LDA		#>[_chr_title_bg_data0]
		STA		_tmp12+1
		LDX		#$10
		JSR		sub_235949
		LDA		_PPU_STATUS
		LDA		#$10
		STA		_PPU_ADDR
		LDY		#0
		STY		_PPU_ADDR
		LDA		#<[_chr_title_bg_data1]
		STA		_tmp12
		LDA		#>[_chr_title_bg_data1]
		STA		_tmp12+1
		LDX		#$10
		BNE		sub_235949

; =============== S U B	R O U T	I N E =======================================
sub_235930:
		LDA		#<[_tlm_title_data]
		STA		_tmp12
		LDA		#>[_tlm_title_data]
		STA		_tmp12+1
		LDA		_PPU_STATUS
		LDA		#$20
		STA		_PPU_ADDR
		LDY		#0
		STY		_PPU_ADDR
		LDX		#4

; =============== S U B	R O U T	I N E =======================================
sub_235949:
		LDA		(_tmp12),Y
		STA		_PPU_DATA
		INY
		BNE		sub_235949
		INC		_tmp12+1
		DEX
		BNE		sub_235949
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235957:
		LDY		#0
loc_235959:
		LDA		_spr_title_data,Y
		CMP		#$FF
		BEQ		locret_235966
		STA		_spr_ram,Y
		INY
		BNE		loc_235959
locret_235966:
		RTS

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_235967:
;		LDY		#0
;loc_235969:
;		LDA		byte_236236,Y
;		CMP		#$FF
;		BEQ		locret_235976
;		STA		_spr_ram+$98,Y
;		INY
;		BNE		loc_235969
;locret_235976:
;		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235977:
		LDX		#0
loc_235979:
		LDA		byte_23623F,X
		STA		_spr_ram+$90,X
		LDA		byte_23624F,X
		STA		_spr_ram+$B0,X
		INX
		CPX		#$10
		BCC		loc_235979
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_23598B:
		LDX		#$50
loc_23598D:
		JSR		sub_235C8C
		DEX
		BEQ		loc_235998
		JSR		sub_235C6D
		BCC		loc_23598D
loc_235998:
		LDA		#0
		STA		word_4
loc_23599C:
		LDX		word_4
		LDA		byte_2359E2,X
		TAX
loc_2359A2:
		JSR		sub_235C6D
		BCS		sub_2359D8
		JSR		sub_235C8C
		DEX
		BNE		loc_2359A2
		JSR		sub_2359B9
		INC		word_4
		LDA		word_4
		CMP		#5
		BCC		loc_23599C
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2359B9:
		LDA		word_4
		ASL
		ASL
		STA		word_4+1
		ASL
		ASL
		ASL
		CLC
		ADC		word_4+1
		TAX
		LDY		#1
loc_2359C8:
		LDA		byte_237F23,X
		STA		_spr_ram,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$91
		BCC		loc_2359C8
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2359D8:
		LDX		#$A
		JSR		sub_235C85
		PLA
		PLA
		JMP		loc_235861
byte_2359E2:
		.BYTE	  5,  8, $B, $E,$10

; =============== S U B	R O U T	I N E =======================================
sub_2359E7:
		LDA		#0
		STA		byte_9
		STA		byte_A
		STA		byte_B
loc_2359EF:
		LDA		byte_9
		AND		#1
		BNE		loc_2359F8
		JSR		sub_235A14
loc_2359F8:
		LDA		byte_9
		AND		#$F
		BNE		loc_235A01
		JSR		sub_235A35
loc_235A01:
		INC		byte_9
		LDX		#1
		JSR		sub_235C60
		BCC		loc_235A0D
		JMP		loc_2358BD
loc_235A0D:
		LDA		byte_9
		CMP		#$50
		BCC		loc_2359EF
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235A14:
		LDA		byte_A
		CMP		#$10
		BCS		locret_235A34
		DEC		_spr_ram+$E0
		DEC		_spr_ram+$E4
		DEC		_spr_ram+$E8
		DEC		_spr_ram+$EC
		DEC		_spr_ram+$F0
		DEC		_spr_ram+$F4
		DEC		_spr_ram+$F8
		DEC		_spr_ram+$FC
		INC		byte_A
locret_235A34:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235A35:
		LDA		byte_B
		CMP		#$C
		BCS		locret_235A58
		TAX
		LDY		#0
loc_235A3E:
		LDA		byte_235A59,X
		STA		_ram_pal_buf+$10,Y
		LDA		byte_235A65,X
		STA		_ram_pal_buf+$A,Y
		STA		_ram_pal_buf+$16,Y
		INX
		INY
		CPY		#3
		BCC		loc_235A3E
		STX		byte_B
		JSR		_pal_set_no_fade
locret_235A58:
		RTS
byte_235A59:
		.ROM	$5DA69, 12
byte_235A65:
		.ROM	$5D8FF, 12

; =============== S U B	R O U T	I N E =======================================
sub_235A71:
		TYA
		PHA
		TXA
		PHA
		LDA		byte_F
		CMP		#4
		BCC		loc_235A7F
		LDA		#0
		STA		byte_F
loc_235A7F:
		ASL
		ASL
		ASL
		TAX
		LDY		#0
loc_235A85:
		LDA		byte_235D0A,X
		STA		_spr_ram+$E1,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$20
		BCC		loc_235A85
		INC		byte_F
		PLA
		TAX
		PLA
		TAY
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235A9B:
		LDX		#$4B
		JSR		sub_235C60
		BCC		loc_235AA5
		JMP		sub_2359D8
loc_235AA5:
		JSR		sub_235C52
		RTS

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_235AA9:
;		LDY		#0
;loc_235AAB:
;		LDX		#0
;loc_235AAD:
;		LDA		byte_235AD3,Y
;		STA		_ram_pal_buf+$10,X
;		INY
;		INX
;		CPX		#3
;		BCC		loc_235AAD
;		TXA
;		PHA
;		TYA
;		PHA
;		JSR		_pal_set_no_fade
;		PLA
;		TAY
;		PLA
;		TAX
;		LDX		#$C
;		JSR		sub_235C60
;		BCC		loc_235ACE
;		JMP		loc_2358BD
;loc_235ACE:
;		CPY		#9
;		BCC		loc_235AAB
;		RTS
;byte_235AD3:
;		.BYTE	  6,  7,  7,$16,$17,$17,$26,$27,$37

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_235ADC:
;		LDY		#0
;loc_235ADE:
;		LDX		#0
;loc_235AE0:
;		LDA		byte_235B09,Y
;		STA		_ram_pal_buf+$A,X
;		STA		_ram_pal_buf+$16,X
;		INY
;		INX
;		CPX		#3
;		BCC		loc_235AE0
;		TXA
;		PHA
;		TYA
;		PHA
;		JSR		_pal_set_no_fade
;		PLA
;		TAY
;		PLA
;		TAX
;		LDX		#$C
;		JSR		sub_235C60
;		BCC		loc_235B04
;		JMP		sub_2359D8
;loc_235B04:
;		CPY		#9
;		BCC		loc_235ADE
;		RTS
;byte_235B09:
;		.BYTE	  0,  0,  0,  0,$10,$10,  0,$10,$20,$4C,$67,$99

; =============== S U B	R O U T	I N E =======================================
sub_235B15:
		LDX		#$64
		JSR		sub_235C60
		BCC		loc_235B1F
		JMP		sub_2359D8
loc_235B1F:
		LDA		#0
		STA		byte_11
loc_235B23:
		JSR		sub_235BE8
		JSR		sub_235BCB
		JSR		sub_235BA4
		JSR		sub_235B3E
		INC		byte_11
		LDA		byte_11
		CMP		#$C
		BCC		loc_235B23
		JSR		sub_235BE8
		JSR		sub_235C42
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235B3E:
		LDY		#0
		LDA		#$E1
		STA		_ppu_queue_buf,Y
		INY
		LDA		#4
		STA		_ppu_queue_buf,Y
		INY
		LDX		byte_11
		LDA		byte_235C2A,X
		STA		_ppu_queue_buf,Y
		INY
		LDA		byte_11
		ASL
		ASL
		TAX
loc_235B5A:
		LDA		byte_235CAA,X
		STA		_ppu_queue_buf,Y
		INY
		INX
		CPY		#7
		BCC		loc_235B5A
		STY		_ppu_queue_pos
		INC		_ppu_queue_chunks_count
		LDA		#$E1
		STA		_ppu_queue_buf,Y
		INY
		LDA		#4
		STA		_ppu_queue_buf,Y
		INY
		LDX		byte_11
		LDA		byte_235C36,X
		STA		_ppu_queue_buf,Y
		INY
		LDA		byte_11
		ASL
		ASL
		TAX
loc_235B86:
		LDA		byte_235CDA,X
		STA		_ppu_queue_buf,Y
		INY
		INX
		CPY		#$E
		BCC		loc_235B86
		STY		_ppu_queue_pos
		INC		_ppu_queue_chunks_count
		LDA		#2
		JSR		_ppu_accept_and_reload_dequeue_request
		JSR		_ppu_set_dequeue_flag
		JSR		sub_235C8C
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235BA4:
		LDX		#0
loc_235BA6:
		LDA		_spr_ram+$93,X
		SEC
		SBC		#8
		STA		_spr_ram+$93,X
		INX
		INX
		INX
		INX
		CPX		#$10
		BCC		loc_235BA6
		LDX		#0
loc_235BB9:
		LDA		_spr_ram+$B3,X
		CLC
		ADC		#8
		STA		_spr_ram+$B3,X
		INX
		INX
		INX
		INX
		CPX		#$10
		BCC		loc_235BB9
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235BCB:
		LDA		#$10
		LDX		#0
loc_235BCF:
		STA		_spr_ram+$91,X
		INX
		INX
		INX
		INX
		CPX		#$10
		BCC		loc_235BCF
		LDX		#0
loc_235BDC:
		STA		_spr_ram+$B1,X
		INX
		INX
		INX
		INX
		CPX		#$10
		BCC		loc_235BDC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235BE8:
		LDY		#0
loc_235BEA:
		LDA		byte_235C18,Y
		STA		_spr_ram+$91
		STA		_spr_ram+$95
		STA		_spr_ram+$99
		STA		_spr_ram+$9D
		LDA		byte_235C21,Y
		STA		_spr_ram+$B1
		STA		_spr_ram+$B5
		STA		_spr_ram+$B9
		STA		_spr_ram+$BD
		LDX		#2
		JSR		sub_235C60
		BCC		loc_235C12
		JMP		loc_2358BD
loc_235C12:
		INY
		CPY		#9
		BCC		loc_235BEA
		RTS
byte_235C18:
		.ROM	$5DC28, 9
byte_235C21:
		.ROM	$5DC31, 9
byte_235C2A:
		.ROM	$5DC3A, 12
byte_235C36:
		.ROM	$5DC46, 12

; =============== S U B	R O U T	I N E =======================================
sub_235C42:
		LDA		#$F8
		LDX		#0
loc_235C46:
		STA		_spr_ram+$90,X
		STA		_spr_ram+$B0,X
		INX
		CPX		#$10
		BCC		loc_235C46
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235C52:
		LDX		#0
loc_235C54:
		LDA		byte_236236,X
		STA		_spr_ram+$90,X
		INX
		CPX		#8
		BCC		loc_235C54
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235C60:
		JSR		sub_235C6D
		BCS		locret_235C6C
		JSR		sub_235C8C
		DEX
		BNE		sub_235C60
		CLC
locret_235C6C:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235C6D:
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
		BNE		loc_235C82
		PLA
		CLC
		RTS
loc_235C82:
		PLA
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235C85:
		JSR		sub_235C8C
		DEX
		BNE		sub_235C85
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235C8C:
		LDA		#$FD
		STA		_spr_force_shuffle_mode
		LDA		_global_flags_array.byte2
		ORA		#$20
		STA		_global_flags_array.byte2
		LDA		#0
		STA		_ppu_spr_dma_sent
		JSR		_wait_for_nmi_is_over_sync
		LDA		_nmi_counter
		AND		#7
		BNE		locret_235CA9
		JSR		sub_235A71
locret_235CA9:
		RTS
byte_235CAA:
		.ROM	$5DCBA, 48
byte_235CDA:
		.ROM	$5DCEA, 48
byte_235D0A:
		.ROM	$5DD1A, 32
_tlm_title_data:
		.ROM	$5DD3A, 1024

_spr_title_data:
		.ROM	$5E13C, 266
byte_236236:
		.ROM	$5E246, 9
byte_23623F:
		.ROM	$5E24F, 16
byte_23624F:
		.ROM	$5E25F, 16
_chr_title_bg_data0:
		.ROM	$5E26F, 3264
_chr_title_bg_data1:
		.ROM	$5EF2F, 4096

byte_237F23:
		.ROM	$5FF33, 181

		ECHO "bank 17 free space", [SAFE_STUB_ORG-.]

		ORG SAFE_STUB_ORG
		SAFE_STUB