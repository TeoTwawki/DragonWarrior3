
		ORG $8000

		.WORD _b17_s0_copyrights_screen	; data used at 8000
		.WORD _b17_s1		; data used at 8000

; =============== S U B	R O U T	I N E =======================================
_b17_s0_copyrights_screen:		; CODE XREF: sub_174BB3+19-P
					; DATA XREF: BANK17:8000-o
		JSR		_copyrights_screen_prepare ; code used at 8000
		JSR		_copyrights_send_tiles ; code used at 8000
		JSR		_copyrights_send_tilemaps ; code used at 8000
		JSR		_copyrights_set_sprites	; code used at 8000
		JSR		_render_on_flag10_clear_reinit ; code used at 8000
		JSR		_copyrights_set_pal_and_show ; code used at 8000
		JSR		_copyrights_sprites_animate ; code used	at 8000
		LDX		#$50       ; code used at 8000
		JSR		_vblank_count	; code used at 8000
		LDA		#$F		; code used at 8000
		STA		_ram_pal_buf	; code used at 8000
		JSR		sub_17435B	; code used at 8000
		JSR		sub_174369	; code used at 8000
		LDA		#0		; code used at 8000
		STA		byte_6A36	; code used at 8000
		JMP		_ppu_screen_clear ; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_copyrights_screen_prepare:		; CODE XREF: _b17_s0_copyrights_screen-p
		LDA		#8		; code used at 8000
		LDX		#$19		; code used at 8000
loc_234035:				; CODE XREF: _copyrights_screen_prepare+8-j
		STA		_ram_pal_buf,X	; code used at 8000
		DEX				; code used at 8000
		BPL		loc_234035	; code used at 8000
		JSR		sub_17435B	; code used at 8000
		JSR		_ppu_screen_clear ; code used at 8000
		JMP		_vblank_and_render_off_flag10_set ; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_render_on_flag10_clear_reinit:		; CODE XREF: _b17_s0_copyrights_screen+C-p
		JMP		__render_on_flag10_clear_reinit	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_copyrights_set_pal_and_show:		; CODE XREF: _b17_s0_copyrights_screen+F-p
		LDX		#0		; code used at 8000
loc_234049:				; CODE XREF: _copyrights_set_pal_and_show+B-j
		LDA		_pal_copyrights,X ; code used at 8000
		STA		_ram_pal_buf,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$19		; code used at 8000
		BCC		loc_234049	; code used at 8000
		JSR		_pal_fade_in	; code used at 8000
		LDA		#$27       ; code used at 8000
		BRK
		.BYTE $A0, 7		; ofs 0x00020006, -> dst _b1_s3_far_apu_load
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_copyrights_send_tiles:			; CODE XREF: _b17_s0_copyrights_screen+3-p
		LDA		_PPU_STATUS	; code used at 8000
		LDY		#0		; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		LDA		_chr_copyright_spr_data_ofs ; code used	at 8000
		STA		_tmp12		; code used at 8000
		LDA		_chr_copyright_spr_data_ofs+1 ;	code used at 8000
		STA		_tmp12+1	; code used at 8000
		LDX		#$10		; code used at 8000
		JSR		_ppu_data_send_tmp12 ; code used at 8000
		LDA		_PPU_STATUS	; code used at 8000
		LDA		#$10		; code used at 8000
		STA		_PPU_ADDR	; code used at 8000
		LDY		#0		; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		LDA		_chr_copyright_bg_data_ofs ; code used at 8000
		STA		_tmp12		; code used at 8000
		LDA		_chr_copyright_bg_data_ofs+1 ; code used at 8000
		STA		_tmp12+1	; code used at 8000
		LDX		#$10		; code used at 8000
		BNE		_ppu_data_send_tmp12 ; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_copyrights_send_tilemaps:		; CODE XREF: _b17_s0_copyrights_screen+6-p
		LDA		_tlm_copyrights_ofs ; code used	at 8000
		STA		_tmp12		; code used at 8000
		LDA		_tlm_copyrights_ofs+1 ;	code used at 8000
		STA		_tmp12+1	; code used at 8000
		LDA		_PPU_STATUS	; code used at 8000
		LDA		#$20       ; code used at 8000
		STA		_PPU_ADDR	; code used at 8000
		LDY		#0		; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		LDX		#4		; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_ppu_data_send_tmp12:			; CODE XREF: _copyrights_send_tiles+17-p
					; _copyrights_send_tiles+33-j
					; _ppu_data_send_tmp12+6-j
					; _ppu_data_send_tmp12+B-j
		LDA		(_tmp12),Y	; code used as ind data	at 8000
		STA		_PPU_DATA	; code used as ind data	at 8000
		INY				; code used as ind data	at 8000
		BNE		_ppu_data_send_tmp12 ; code used as ind	data at	8000
		INC		_tmp12+1	; code used at 8000
		DEX				; code used at 8000
		BNE		_ppu_data_send_tmp12 ; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_copyrights_set_sprites:		; CODE XREF: _b17_s0_copyrights_screen+9-p
		LDY		#0		; code used at 8000
loc_2340BB:				; CODE XREF: _copyrights_set_sprites+D-j
		LDA		_spr_copyrights_data,Y ; code used at 8000
		CMP		#$FF		; code used at 8000
		BEQ		locret_2340C8	; code used at 8000
		STA		_spr_ram,Y	; code used at 8000
		INY				; code used at 8000
		BNE		loc_2340BB	; code used at 8000
locret_2340C8:				; CODE XREF: _copyrights_set_sprites+7-j
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_copyrights_sprites_animate:		; CODE XREF: _b17_s0_copyrights_screen+12-p
		LDX		#$28       ; code used at 8000
		JSR		_vblank_count	; code used at 8000
		JSR		_copyrights_sprites_blink ; code used at 8000
		LDX		#$3C       ; code used at 8000
		JSR		_vblank_count	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_copyrights_sprites_blink:		; CODE XREF: _copyrights_sprites_animate+5-p
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
loc_2340DA:				; CODE XREF: _copyrights_sprites_blink+F-j
		LDX		#2		; code used at 8000
		JSR		sub_23412F	; code used at 8000
		JSR		sub_2340E7	; code used at 8000
		INY				; code used at 8000
		CPY		#4		; code used at 8000
		BCC		loc_2340DA	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2340E7:				; CODE XREF: _copyrights_sprites_blink+9-p
		LDX		word_4		; code used at 8000
		LDA		byte_234126,X	; code used at 8000
		TAX				; code used at 8000
		TYA				; code used at 8000
		PHA				; code used at 8000
		LDA		#$F8       ; code used at 8000
		LDY		#0		; code used at 8000
loc_2340F3:				; CODE XREF: sub_2340E7+16-j
		STA		_spr_ram,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		CPY		#4		; code used at 8000
		BCC		loc_2340F3	; code used at 8000
		CPX		#$50       ; code used at 8000
		BNE		loc_234107	; code used at 8000
		LDX		#0		; code used at 8000
		BEQ		loc_23410F	; code used at 8000
loc_234107:				; CODE XREF: sub_2340E7+1A-j
		INC		word_4		; code used at 8000
		LDX		word_4		; code used at 8000
		LDA		byte_234126,X	; code used at 8000
		TAX				; code used at 8000
loc_23410F:				; CODE XREF: sub_2340E7+1E-j
		LDY		#0		; code used at 8000
loc_234111:				; CODE XREF: sub_2340E7+37-j
		LDA		byte_23412B,Y	; code used at 8000
		STA		_spr_ram,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		CPY		#4		; code used at 8000
		BCC		loc_234111	; code used at 8000
		JSR		sub_234136	; code used at 8000
		PLA				; code used at 8000
		TAY				; code used at 8000
		RTS				; code used at 8000
byte_234126:
		.BYTE	0,$10,$20,$30,$40 ; DATA XREF: sub_2340E7+2-r
					; sub_2340E7+24-r
					; data used at 8000
byte_23412B:
		.BYTE $B0,$B0,$B8,$B8	; DATA XREF: sub_2340E7:loc_234111-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_23412F:				; CODE XREF: _copyrights_sprites_blink+6-p
					; sub_23412F+4-j
		JSR		sub_234136	; code used at 8000
		DEX				; code used at 8000
		BNE		sub_23412F	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_234136:				; CODE XREF: sub_2340E7+39-p
					; sub_23412F-p sub_23587B+D-p
		LDA		#$FD       ; code used at 8000
		STA		byte_32		; code used at 8000
		LDA		byte_60B7	; code used at 8000
		ORA		#$20       ; code used at 8000
		STA		byte_60B7	; code used at 8000
		LDA		#0		; code used at 8000
		STA		byte_33		; code used at 8000
		JSR		_vblank		; code used at 8000
		RTS				; code used at 8000
_pal_copyrights:
					; DATA XREF: _copyrights_set_pal_and_show:loc_234049-r
		; data used at 8000
		.ROM	$5C15A, 25
_tlm_copyrights:
					; DATA XREF: BANK17:_tlm_copyrights_ofs-o
		;	ind data used at 8000
		.ROM	$5C173, 1024
_tlm_copyrights_ofs:
		.WORD _tlm_copyrights ; DATA XREF: _copyrights_send_tilemaps-r
					; _copyrights_send_tilemaps+5-r
					; data used at 8000
_spr_copyrights_data:
					; DATA XREF: _copyrights_set_sprites:loc_2340BB-r
		;	data used at 8000
		.ROM	$5C575, 129
_chr_copyright_spr_data:
					; DATA XREF: BANK17:_chr_copyright_spr_data_ofs-o
		;	ind data used at 8000
		.ROM	$5C5F6, 496
_chr_copyright_bg_data:
					; DATA XREF: BANK17:_chr_copyright_bg_data_ofs-o
		;	ind data used at 8000
		.ROM	$5C7E6, 4096
_chr_copyright_bg_data_ofs:
		.WORD _chr_copyright_bg_data
					; DATA XREF: _copyrights_send_tiles+27-r
					; _copyrights_send_tiles+2C-r
					; data used at 8000
_chr_copyright_spr_data_ofs:
		.WORD _chr_copyright_spr_data
					; DATA XREF: _copyrights_send_tiles+B-r
					; _copyrights_send_tiles+10-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
_b17_s1:				; CODE XREF: sub_174BB3:loc_174BCF-P
					; DATA XREF: BANK17:8002-o
		JSR		sub_23587B	; code used at 8000
		JSR		sub_2358FB	; code used at 8000
		JSR		sub_235930	; code used at 8000
		JSR		sub_23588E	; code used at 8000
		JSR		sub_235897	; code used at 8000
		JSR		sub_235B15	; code used at 8000
		JSR		sub_23598B	; code used at 8000
		JSR		sub_235A9B	; code used at 8000
		LDA		byte_6A36	; code used at 8000
		CMP		#1		; code used at 8000
		BEQ		loc_23584E	; code used at 8000
		LDY		#2		; code used at 8000
loc_2357FB:				; CODE XREF: _b17_s1+31-j
		LDX		#0		; code used at 8000
loc_2357FD:				; CODE XREF: _b17_s1+2C-j
		JSR		sub_235C8C	; code used at 8000
		DEX				; code used at 8000
		BEQ		loc_23580A	; code used at 8000
		JSR		sub_235C6D	; code used at 8000
		BCC		loc_2357FD	; code used at 8000
		BCS		loc_235861	; code used at 8000
loc_23580A:				; CODE XREF: _b17_s1+27-j
		DEY				; code used at 8000
		BNE		loc_2357FB	; code used at 8000
		LDA		#$F		; code used at 8000
		STA		_ram_pal_buf	; code used at 8000
		JSR		sub_17435B	; code used at 8000
		JSR		sub_174369	; code used at 8000
		BRK
		.BYTE $A1, 7		; ofs 0x00020008, -> dst _b1_s4
		LDX		#$64       ; code used at 8000
		JSR		_vblank_count	; code used at 8000
		BRK
		.BYTE 0, $8F		; ofs 0x0024c000, -> dst _b18_s0
		LDX		#$64       ; code used at 8000
		JSR		_vblank_count	; code used at 8000
		LDX		#0		; code used at 8000
		LDA		#$F		; code used at 8000
loc_23582C:				; CODE XREF: _b17_s1+58-j
		STA		_ram_pal_buf,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$19		; code used at 8000
		BCC		loc_23582C	; code used at 8000
		JSR		sub_17435B	; code used at 8000
		JSR		_vblank_and_render_off_flag10_set ; code used at 8000
		LDA		#$E		; code used at 8000
		STA		_cur_mmc_cmd	; code used at 8000
		LDA		#$10		; code used at 8000
		STA		_cur_chr0_bank_prg_hi ;	code used at 8000
		JSR		_mmc1_chr_set	; code used at 8000
		INC		byte_6A36	; code used at 8000
		JSR		__render_on_flag10_clear_reinit	; code used at 8000
		RTS				; code used at 8000
loc_23584E:				; CODE XREF: _b17_s1+1D-j _b17_s1+7A-j
		JSR		sub_235C8C	; code used at 8000
		JSR		sub_235C6D	; code used at 8000
		BCC		loc_23584E	; code used at 8000
loc_235856:				; CODE XREF: _b17_s1+8C-j
		JSR		sub_174369	; code used at 8000
		LDA		#2		; code used at 8000
		STA		byte_6A36	; code used at 8000
		JMP		__render_on_flag10_clear_reinit	; code used at 8000
loc_235861:				; CODE XREF: _b17_s1+2E-j sub_2359D8+7-j
		LDA		byte_6A36	; code used at 8000
		CMP		#1		; code used at 8000
		BEQ		loc_235856	; code used at 8000
		BRK
		.BYTE $A1, 7		; ofs 0x00020008, -> dst _b1_s4
		JSR		sub_174369	; code used at 8000
		LDX		#$3C       ; code used at 8000
		JSR		_vblank_count	; code used at 8000
		LDA		#2		; code used at 8000
		STA		byte_6A36	; code used at 8000
		JMP		__render_on_flag10_clear_reinit	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_23587B:				; CODE XREF: _b17_s1-p
		LDA		#$F		; code used at 8000
		LDX		#$19		; code used at 8000
loc_23587F:				; CODE XREF: sub_23587B+8-j
		STA		_ram_pal_buf,X	; code used at 8000
		DEX				; code used at 8000
		BPL		loc_23587F	; code used at 8000
		JSR		sub_17435B	; code used at 8000
		JSR		sub_234136	; code used at 8000
		JMP		_vblank_and_render_off_flag10_set ; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_23588E:				; CODE XREF: _b17_s1+9-p
		JSR		__render_on_flag10_clear_reinit	; code used at 8000
		LDA		#$1E		; code used at 8000
		STA		byte_6D4	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235897:				; CODE XREF: _b17_s1+C-p
		LDA		#0		; code used at 8000
		STA		byte_F		; code used at 8000
		JSR		sub_235957	; code used at 8000
		LDX		#0		; code used at 8000
		LDA		#$F		; code used at 8000
loc_2358A2:				; CODE XREF: sub_235897+11-j
		STA		_ram_pal_buf,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$19		; code used at 8000
		BCC		loc_2358A2	; code used at 8000
		JSR		sub_2359E7	; code used at 8000
		LDX		#$5A       ; code used at 8000
		JSR		sub_235C60	; code used at 8000
		BCC		loc_2358B7	; code used at 8000
		JMP		sub_2359D8	; code used at 8000
loc_2358B7:				; CODE XREF: sub_235897+1B-j
		JSR		sub_235977	; code used at 8000
		JMP		loc_2358C2	; code used at 8000
loc_2358BD:				; CODE XREF: sub_2359E7+23-j
					; sub_235AA9+22-j sub_235BE8+27-j
		PLA				; code used at 8000
		PLA				; code used at 8000
		JMP		sub_2359D8	; code used at 8000
loc_2358C2:				; CODE XREF: sub_235897+23-j
		LDY		#0		; code used at 8000
loc_2358C4:				; CODE XREF: sub_235897+55-j
		LDX		#0		; code used at 8000
loc_2358C6:				; CODE XREF: sub_235897+3C-j
		LDA		byte_2358EF,Y	; code used at 8000
		STA		_ram_pal_buf+1,X ; code	used at	8000
		STA		_ram_pal_buf+$D,X ; code used at 8000
		INY				; code used at 8000
		INX				; code used at 8000
		CPX		#3		; code used at 8000
		BCC		loc_2358C6	; code used at 8000
		TXA				; code used at 8000
		PHA				; code used at 8000
		TYA				; code used at 8000
		PHA				; code used at 8000
		JSR		sub_17435B	; code used at 8000
		PLA				; code used at 8000
		TAY				; code used at 8000
		PLA				; code used at 8000
		TAX				; code used at 8000
		LDX		#$C		; code used at 8000
		JSR		sub_235C60	; code used at 8000
		BCC		loc_2358EA	; code used at 8000
		JMP		sub_2359D8	; code used at 8000
loc_2358EA:				; CODE XREF: sub_235897+4E-j
		CPY		#$C		; code used at 8000
		BCC		loc_2358C4	; code used at 8000
		RTS				; code used at 8000
byte_2358EF:
		.ROM	$5D8FF, 12
					; DATA XREF: sub_235897:loc_2358C6-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2358FB:				; CODE XREF: _b17_s1+3-p
		LDA		_PPU_STATUS	; code used at 8000
		LDY		#0		; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		LDA		_chr_title_bg_data0_ofs	; code used at 8000
		STA		_tmp12		; code used at 8000
		LDA		_chr_title_bg_data0_ofs+1 ; code used at 8000
		STA		_tmp12+1	; code used at 8000
		LDX		#$10		; code used at 8000
		JSR		sub_235949	; code used at 8000
		LDA		_PPU_STATUS	; code used at 8000
		LDA		#$10		; code used at 8000
		STA		_PPU_ADDR	; code used at 8000
		LDY		#0		; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		LDA		_chr_title_bg_data1_ofs	; code used at 8000
		STA		_tmp12		; code used at 8000
		LDA		_chr_title_bg_data1_ofs+1 ; code used at 8000
		STA		_tmp12+1	; code used at 8000
		LDX		#$10		; code used at 8000
		BNE		sub_235949	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235930:				; CODE XREF: _b17_s1+6-p
		LDA		_tlm_title_data_ofs ; code used	at 8000
		STA		_tmp12		; code used at 8000
		LDA		_tlm_title_data_ofs+1 ;	code used at 8000
		STA		_tmp12+1	; code used at 8000
		LDA		_PPU_STATUS	; code used at 8000
		LDA		#$20       ; code used at 8000
		STA		_PPU_ADDR	; code used at 8000
		LDY		#0		; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		LDX		#4		; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235949:				; CODE XREF: sub_2358FB+17-p
					; sub_2358FB+33-j sub_235949+6-j
					; sub_235949+B-j
		LDA		(_tmp12),Y	; code used as ind data	at 8000
		STA		_PPU_DATA	; code used as ind data	at 8000
		INY				; code used as ind data	at 8000
		BNE		sub_235949	; code used as ind data	at 8000
		INC		_tmp12+1	; code used at 8000
		DEX				; code used at 8000
		BNE		sub_235949	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235957:				; CODE XREF: sub_235897+4-p
		LDY		#0		; code used at 8000
loc_235959:				; CODE XREF: sub_235957+D-j
		LDA		_spr_title_data,Y ; code used at 8000
		CMP		#$FF		; code used at 8000
		BEQ		locret_235966	; code used at 8000
		STA		_spr_ram,Y	; code used at 8000
		INY				; code used at 8000
		BNE		loc_235959	; code used at 8000
locret_235966:				; CODE XREF: sub_235957+7-j
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235967:
		LDY		#0
loc_235969:				; CODE XREF: sub_235967+D-j
		LDA		byte_236236,Y
		CMP		#$FF
		BEQ		locret_235976
		STA		_spr_ram+$98,Y
		INY
		BNE		loc_235969
locret_235976:				; CODE XREF: sub_235967+7-j
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_235977:				; CODE XREF: sub_235897:loc_2358B7-p
		LDX		#0		; code used at 8000
loc_235979:				; CODE XREF: sub_235977+11-j
		LDA		byte_23623F,X	; code used at 8000
		STA		_spr_ram+$90,X	; code used at 8000
		LDA		byte_23624F,X	; code used at 8000
		STA		_spr_ram+$B0,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_235979	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_23598B:				; CODE XREF: _b17_s1+12-p
		LDX		#$50       ; code used at 8000
loc_23598D:				; CODE XREF: sub_23598B+B-j
		JSR		sub_235C8C	; code used at 8000
		DEX				; code used at 8000
		BEQ		loc_235998	; code used at 8000
		JSR		sub_235C6D	; code used at 8000
		BCC		loc_23598D	; code used at 8000
loc_235998:				; CODE XREF: sub_23598B+6-j
		LDA		#0		; code used at 8000
		STA		word_4		; code used at 8000
loc_23599C:				; CODE XREF: sub_23598B+2B-j
		LDX		word_4		; code used at 8000
		LDA		byte_2359E2,X	; code used at 8000
		TAX				; code used at 8000
loc_2359A2:				; CODE XREF: sub_23598B+20-j
		JSR		sub_235C6D	; code used at 8000
		BCS		sub_2359D8	; code used at 8000
		JSR		sub_235C8C	; code used at 8000
		DEX				; code used at 8000
		BNE		loc_2359A2	; code used at 8000
		JSR		sub_2359B9	; code used at 8000
		INC		word_4		; code used at 8000
		LDA		word_4		; code used at 8000
		CMP		#5		; code used at 8000
		BCC		loc_23599C	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2359B9:				; CODE XREF: sub_23598B+22-p
		LDA		word_4		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		STA		word_4+1	; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		CLC				; code used at 8000
		ADC		word_4+1	; code used at 8000
		TAX				; code used at 8000
		LDY		#1		; code used at 8000
loc_2359C8:				; CODE XREF: sub_2359B9+1C-j
		LDA		byte_237F23,X	; code used at 8000
		STA		_spr_ram,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$91       ; code used at 8000
		BCC		loc_2359C8	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2359D8:				; CODE XREF: sub_235897+1D-j
					; sub_235897+28-j sub_235897+50-j
					; sub_23598B+1A-j sub_235A9B+7-j
					; sub_235ADC+25-j sub_235B15+7-j
		LDX		#$A		; code used at 8000
		JSR		sub_235C85	; code used at 8000
		PLA				; code used at 8000
		PLA				; code used at 8000
		JMP		loc_235861	; code used at 8000
byte_2359E2:
		.BYTE	5,  8, $B, $E,$10 ; DATA XREF: sub_23598B+13-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2359E7:				; CODE XREF: sub_235897+13-p
		LDA		#0		; code used at 8000
		STA		byte_9		; code used at 8000
		STA		byte_A		; code used at 8000
		STA		byte_B		; code used at 8000
loc_2359EF:				; CODE XREF: sub_2359E7+2A-j
		LDA		byte_9		; code used at 8000
		AND		#1		; code used at 8000
		BNE		loc_2359F8	; code used at 8000
		JSR		sub_235A14	; code used at 8000
loc_2359F8:				; CODE XREF: sub_2359E7+C-j
		LDA		byte_9		; code used at 8000
		AND		#$F		; code used at 8000
		BNE		loc_235A01	; code used at 8000
		JSR		sub_235A35	; code used at 8000
loc_235A01:				; CODE XREF: sub_2359E7+15-j
		INC		byte_9		; code used at 8000
		LDX		#1		; code used at 8000
		JSR		sub_235C60	; code used at 8000
		BCC		loc_235A0D	; code used at 8000
		JMP		loc_2358BD	; code used at 8000
loc_235A0D:				; CODE XREF: sub_2359E7+21-j
		LDA		byte_9		; code used at 8000
		CMP		#$50       ; code used at 8000
		BCC		loc_2359EF	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235A14:				; CODE XREF: sub_2359E7+E-p
		LDA		byte_A		; code used at 8000
		CMP		#$10		; code used at 8000
		BCS		locret_235A34	; code used at 8000
		DEC		_spr_ram+$E0	; code used at 8000
		DEC		_spr_ram+$E4	; code used at 8000
		DEC		_spr_ram+$E8	; code used at 8000
		DEC		_spr_ram+$EC	; code used at 8000
		DEC		_spr_ram+$F0	; code used at 8000
		DEC		_spr_ram+$F4	; code used at 8000
		DEC		_spr_ram+$F8	; code used at 8000
		DEC		_spr_ram+$FC	; code used at 8000
		INC		byte_A		; code used at 8000
locret_235A34:				; CODE XREF: sub_235A14+4-j
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235A35:				; CODE XREF: sub_2359E7+17-p
		LDA		byte_B		; code used at 8000
		CMP		#$C		; code used at 8000
		BCS		locret_235A58	; code used at 8000
		TAX				; code used at 8000
		LDY		#0		; code used at 8000
loc_235A3E:				; CODE XREF: sub_235A35+1C-j
		LDA		byte_235A59,X	; code used at 8000
		STA		_ram_pal_buf+$10,Y ; code used at 8000
		LDA		byte_235A65,X	; code used at 8000
		STA		_ram_pal_buf+$A,Y ; code used at 8000
		STA		_ram_pal_buf+$16,Y ; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		CPY		#3		; code used at 8000
		BCC		loc_235A3E	; code used at 8000
		STX		byte_B		; code used at 8000
		JSR		sub_17435B	; code used at 8000
locret_235A58:				; CODE XREF: sub_235A35+4-j
		RTS				; code used at 8000
byte_235A59:
		.ROM	$5DA69, 12
					; DATA XREF: sub_235A35:loc_235A3E-r
					; data used at 8000
byte_235A65:
		.ROM	$5D8FF, 12
					; DATA XREF: sub_235A35+F-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235A71:				; CODE XREF: sub_235C8C+1A-p
		TYA				; code used at 8000
		PHA				; code used at 8000
		TXA				; code used at 8000
		PHA				; code used at 8000
		LDA		byte_F		; code used at 8000
		CMP		#4		; code used at 8000
		BCC		loc_235A7F	; code used at 8000
		LDA		#0		; code used at 8000
		STA		byte_F		; code used at 8000
loc_235A7F:				; CODE XREF: sub_235A71+8-j
		ASL		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		TAX				; code used at 8000
		LDY		#0		; code used at 8000
loc_235A85:				; CODE XREF: sub_235A71+21-j
		LDA		byte_235D0A,X	; code used at 8000
		STA		_spr_ram+$E1,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$20       ; code used at 8000
		BCC		loc_235A85	; code used at 8000
		INC		byte_F		; code used at 8000
		PLA				; code used at 8000
		TAX				; code used at 8000
		PLA				; code used at 8000
		TAY				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235A9B:				; CODE XREF: _b17_s1+15-p
		LDX		#$4B       ; code used at 8000
		JSR		sub_235C60	; code used at 8000
		BCC		loc_235AA5	; code used at 8000
		JMP		sub_2359D8
loc_235AA5:				; CODE XREF: sub_235A9B+5-j
		JSR		sub_235C52	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
; unused
sub_235AA9:
		LDY		#0
loc_235AAB:				; CODE XREF: sub_235AA9+27-j
		LDX		#0
loc_235AAD:				; CODE XREF: sub_235AA9+E-j
		LDA		byte_235AD3,Y
		STA		_ram_pal_buf+$10,X
		INY
		INX
		CPX		#3
		BCC		loc_235AAD
		TXA
		PHA
		TYA
		PHA
		JSR		sub_17435B
		PLA
		TAY
		PLA
		TAX
		LDX		#$C
		JSR		sub_235C60
		BCC		loc_235ACE
		JMP		loc_2358BD
loc_235ACE:				; CODE XREF: sub_235AA9+20-j
		CPY		#9
		BCC		loc_235AAB
		RTS
byte_235AD3:
		.ROM	$5DAE3, 9
					; DATA XREF: sub_235AA9:loc_235AAD-r

; =============== S U B	R O U T	I N E =======================================
; unused
sub_235ADC:
		LDY		#0
loc_235ADE:				; CODE XREF: sub_235ADC+2A-j
		LDX		#0
loc_235AE0:				; CODE XREF: sub_235ADC+11-j
		LDA		byte_235B09,Y
		STA		_ram_pal_buf+$A,X
		STA		_ram_pal_buf+$16,X
		INY
		INX
		CPX		#3
		BCC		loc_235AE0
		TXA
		PHA
		TYA
		PHA
		JSR		sub_17435B
		PLA
		TAY
		PLA
		TAX
		LDX		#$C
		JSR		sub_235C60
		BCC		loc_235B04
		JMP		sub_2359D8
loc_235B04:				; CODE XREF: sub_235ADC+23-j
		CPY		#9
		BCC		loc_235ADE
		RTS
byte_235B09:
		.ROM	$5DB19, 12
					; DATA XREF: sub_235ADC:loc_235AE0-r

; =============== S U B	R O U T	I N E =======================================
sub_235B15:				; CODE XREF: _b17_s1+F-p
		LDX		#$64       ; code used at 8000
		JSR		sub_235C60	; code used at 8000
		BCC		loc_235B1F	; code used at 8000
		JMP		sub_2359D8	; code used at 8000
loc_235B1F:				; CODE XREF: sub_235B15+5-j
		LDA		#0		; code used at 8000
		STA		byte_11		; code used at 8000
loc_235B23:				; CODE XREF: sub_235B15+20-j
		JSR		sub_235BE8	; code used at 8000
		JSR		sub_235BCB	; code used at 8000
		JSR		sub_235BA4	; code used at 8000
		JSR		sub_235B3E	; code used at 8000
		INC		byte_11		; code used at 8000
		LDA		byte_11		; code used at 8000
		CMP		#$C		; code used at 8000
		BCC		loc_235B23	; code used at 8000
		JSR		sub_235BE8	; code used at 8000
		JSR		sub_235C42	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235B3E:				; CODE XREF: sub_235B15+17-p
		LDY		#0		; code used at 8000
		LDA		#$E1       ; code used at 8000
		STA		byte_300,Y	; code used at 8000
		INY				; code used at 8000
		LDA		#4		; code used at 8000
		STA		byte_300,Y	; code used at 8000
		INY				; code used at 8000
		LDX		byte_11		; code used at 8000
		LDA		byte_235C2A,X	; code used at 8000
		STA		byte_300,Y	; code used at 8000
		INY				; code used at 8000
		LDA		byte_11		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		TAX				; code used at 8000
loc_235B5A:				; CODE XREF: sub_235B3E+26-j
		LDA		byte_235CAA,X	; code used at 8000
		STA		byte_300,Y	; code used at 8000
		INY				; code used at 8000
		INX				; code used at 8000
		CPY		#7		; code used at 8000
		BCC		loc_235B5A	; code used at 8000
		STY		byte_6D8	; code used at 8000
		INC		byte_6D9	; code used at 8000
		LDA		#$E1       ; code used at 8000
		STA		byte_300,Y	; code used at 8000
		INY				; code used at 8000
		LDA		#4		; code used at 8000
		STA		byte_300,Y	; code used at 8000
		INY				; code used at 8000
		LDX		byte_11		; code used at 8000
		LDA		byte_235C36,X	; code used at 8000
		STA		byte_300,Y	; code used at 8000
		INY				; code used at 8000
		LDA		byte_11		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		TAX				; code used at 8000
loc_235B86:				; CODE XREF: sub_235B3E+52-j
		LDA		byte_235CDA,X	; code used at 8000
		STA		byte_300,Y	; code used at 8000
		INY				; code used at 8000
		INX				; code used at 8000
		CPY		#$E		; code used at 8000
		BCC		loc_235B86	; code used at 8000
		STY		byte_6D8	; code used at 8000
		INC		byte_6D9	; code used at 8000
		LDA		#2		; code used at 8000
		JSR		sub_1740E9	; code used at 8000
		JSR		sub_1742BA	; code used at 8000
		JSR		sub_235C8C	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235BA4:				; CODE XREF: sub_235B15+14-p
		LDX		#0		; code used at 8000
loc_235BA6:				; CODE XREF: sub_235BA4+11-j
		LDA		_spr_ram+$93,X	; code used at 8000
		SEC				; code used at 8000
		SBC		#8		; code used at 8000
		STA		_spr_ram+$93,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_235BA6	; code used at 8000
		LDX		#0		; code used at 8000
loc_235BB9:				; CODE XREF: sub_235BA4+24-j
		LDA		_spr_ram+$B3,X	; code used at 8000
		CLC				; code used at 8000
		ADC		#8		; code used at 8000
		STA		_spr_ram+$B3,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_235BB9	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235BCB:				; CODE XREF: sub_235B15+11-p
		LDA		#$10		; code used at 8000
		LDX		#0		; code used at 8000
loc_235BCF:				; CODE XREF: sub_235BCB+D-j
		STA		_spr_ram+$91,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_235BCF	; code used at 8000
		LDX		#0		; code used at 8000
loc_235BDC:				; CODE XREF: sub_235BCB+1A-j
		STA		_spr_ram+$B1,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_235BDC	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235BE8:				; CODE XREF: sub_235B15:loc_235B23-p
					; sub_235B15+22-p
		LDY		#0		; code used at 8000
loc_235BEA:				; CODE XREF: sub_235BE8+2D-j
		LDA		byte_235C18,Y	; code used at 8000
		STA		_spr_ram+$91	; code used at 8000
		STA		_spr_ram+$95	; code used at 8000
		STA		_spr_ram+$99	; code used at 8000
		STA		_spr_ram+$9D	; code used at 8000
		LDA		byte_235C21,Y	; code used at 8000
		STA		_spr_ram+$B1	; code used at 8000
		STA		_spr_ram+$B5	; code used at 8000
		STA		_spr_ram+$B9	; code used at 8000
		STA		_spr_ram+$BD	; code used at 8000
		LDX		#2		; code used at 8000
		JSR		sub_235C60	; code used at 8000
		BCC		loc_235C12	; code used at 8000
		JMP		loc_2358BD	; code used at 8000
loc_235C12:				; CODE XREF: sub_235BE8+25-j
		INY				; code used at 8000
		CPY		#9		; code used at 8000
		BCC		loc_235BEA	; code used at 8000
		RTS				; code used at 8000
byte_235C18:
		.ROM	$5DC28, 9
					; DATA XREF: sub_235BE8:loc_235BEA-r
					; data used at 8000
byte_235C21:
		; DATA XREF: sub_235BE8+11-r
		.ROM	$5DC31, 9
					; data used at 8000
byte_235C2A:
		.ROM	$5DC3A, 12
					; DATA XREF: sub_235B3E+10-r
					; data used at 8000
byte_235C36:
		.ROM	$5DC46, 12
					; DATA XREF: sub_235B3E+3C-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235C42:				; CODE XREF: sub_235B15+25-p
		LDA		#$F8       ; code used at 8000
		LDX		#0		; code used at 8000
loc_235C46:				; CODE XREF: sub_235C42+D-j
		STA		_spr_ram+$90,X	; code used at 8000
		STA		_spr_ram+$B0,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_235C46	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235C52:				; CODE XREF: sub_235A9B:loc_235AA5-p
		LDX		#0		; code used at 8000
loc_235C54:				; CODE XREF: sub_235C52+B-j
		LDA		byte_236236,X	; code used at 8000
		STA		_spr_ram+$90,X	; code used at 8000
		INX				; code used at 8000
		CPX		#8		; code used at 8000
		BCC		loc_235C54	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235C60:				; CODE XREF: sub_235897+18-p
					; sub_235897+4B-p sub_2359E7+1E-p
					; sub_235A9B+2-p sub_235AA9+1D-p
					; sub_235ADC+20-p sub_235B15+2-p
					; sub_235BE8+22-p sub_235C60+9-j
		JSR		sub_235C6D	; code used at 8000
		BCS		locret_235C6C	; code used at 8000
		JSR		sub_235C8C	; code used at 8000
		DEX				; code used at 8000
		BNE		sub_235C60	; code used at 8000
		CLC				; code used at 8000
locret_235C6C:				; CODE XREF: sub_235C60+3-j
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235C6D:				; CODE XREF: _b17_s1+29-p _b17_s1+77-p
					; sub_23598B+8-p sub_23598B:loc_2359A2-p
					; sub_235C60-p
		PHA				; code used at 8000
		TXA				; code used at 8000
		PHA				; code used at 8000
		TYA				; code used at 8000
		PHA				; code used at 8000
		JSR		_calc_pads	; code used at 8000
		PLA				; code used at 8000
		TAY				; code used at 8000
		PLA				; code used at 8000
		TAX				; code used at 8000
		LDA		_pads		; code used at 8000
		AND		#8		; code used at 8000
		BNE		loc_235C82	; code used at 8000
		PLA				; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_235C82:				; CODE XREF: sub_235C6D+10-j
		PLA				; code used at 8000
		SEC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235C85:				; CODE XREF: sub_2359D8+2-p
					; sub_235C85+4-j
		JSR		sub_235C8C	; code used at 8000
		DEX				; code used at 8000
		BNE		sub_235C85	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_235C8C:				; CODE XREF: _b17_s1:loc_2357FD-p
					; _b17_s1:loc_23584E-p
					; sub_23598B:loc_23598D-p
					; sub_23598B+1C-p sub_235B3E+62-p
					; sub_235C60+5-p sub_235C85-p
		LDA		#$FD       ; code used at 8000
		STA		byte_32		; code used at 8000
		LDA		byte_60B7	; code used at 8000
		ORA		#$20       ; code used at 8000
		STA		byte_60B7	; code used at 8000
		LDA		#0		; code used at 8000
		STA		byte_33		; code used at 8000
		JSR		_vblank		; code used at 8000
		LDA		_nmi_counter	; code used at 8000
		AND		#7		; code used at 8000
		BNE		locret_235CA9	; code used at 8000
		JSR		sub_235A71	; code used at 8000
locret_235CA9:				; CODE XREF: sub_235C8C+18-j
		RTS				; code used at 8000
byte_235CAA:
					; DATA XREF: sub_235B3E:loc_235B5A-r
		;	data used at 8000
		.ROM	$5DCBA, 48
byte_235CDA:
					; DATA XREF: sub_235B3E:loc_235B86-r
		;	data used at 8000
		.ROM	$5DCEA, 48
byte_235D0A:
					; DATA XREF: sub_235A71:loc_235A85-r
		;	data used at 8000
		.ROM	$5DD1A, 32
_tlm_title_data:
					; DATA XREF: BANK17:_tlm_title_data_ofs-o
		;	ind data used at 8000
		.ROM	$5DD3A, 1024
_tlm_title_data_ofs:
		.WORD _tlm_title_data ; DATA XREF: sub_235930-r
					; sub_235930+5-r
					; data used at a000
_spr_title_data:
					; DATA XREF: sub_235957:loc_235959-r
		;	data used at a000
		.ROM	$5E13C, 266
byte_236236:
		.ROM	$5E246, 9
					; DATA XREF: sub_235967:loc_235969-r
					; sub_235C52:loc_235C54-r
					; data used at a000
byte_23623F:
		.ROM	$5E24F, 16
					; DATA XREF: sub_235977:loc_235979-r
					; data used at a000
byte_23624F:
		.ROM	$5E25F, 16
					; DATA XREF: sub_235977+8-r
					; data used at a000
_chr_title_bg_data0:
					; DATA XREF: BANK17:_chr_title_bg_data0_ofs-o
		;	ind data used at a000
		.ROM	$5E26F, 3264
_chr_title_bg_data1:
					; DATA XREF: BANK17:_chr_title_bg_data1_ofs-o
		;	ind data used at a000
		.ROM	$5EF2F, 4096
_chr_title_bg_data0_ofs:
		.WORD _chr_title_bg_data0 ; DATA XREF: sub_2358FB+B-r
					; sub_2358FB+10-r
					; data used at a000
_chr_title_bg_data1_ofs:
		.WORD _chr_title_bg_data1 ; DATA XREF: sub_2358FB+27-r
					; sub_2358FB+2C-r
					; data used at a000
byte_237F23:
					; DATA XREF: sub_2359B9:loc_2359C8-r
		;	data used at a000
		.ROM	$5FF33, 181

		ECHO "bank 17 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$5FFEF, 33
