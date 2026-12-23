
		ORG $8000

		.WORD _b1A_s0		; data used at 8000

byte_27C002:
					; DATA XREF: BANK1A:off_27E002-o
		;	ind data used at 8000
		.ROM	$68012, 4096
byte_27D002:
					; DATA XREF: BANK1A:off_27E004-o
		;	ind data used at 8000
		.ROM	$69012, 4096
off_27E002:
		.WORD byte_27C002	; DATA XREF: sub_27E763+B-r
					; sub_27E763+10-r
					; data used at a000
off_27E004:
		.WORD byte_27D002	; DATA XREF: sub_27E763+27-r
					; sub_27E763+2C-r
					; data used at a000
byte_27E006:
					; DATA XREF: BANK1A:off_27E406-o
		;	ind data used at a000
		.ROM	$6A016, 1024
off_27E406:
		.WORD byte_27E006	; DATA XREF: sub_27E763+36-r
					; sub_27E763+3B-r
					; data used at a000
byte_27E408:
					; DATA XREF: sub_27E7C0:loc_27E7C2-r
		;	data used at a000
		.ROM	$6A418, 196
byte_27E4CC:
					; DATA XREF: BANK1A:off_27E82A-o
		;	ind data used at a000
		.ROM	$6A4DC, 408

; =============== S U B	R O U T	I N E =======================================
_b1A_s0:				; CODE XREF: sub_B36A2+10-P
					; DATA XREF: BANK1A:8000-o
		JSR		sub_27E73A	; code used at a000
		JSR		sub_27E763	; code used at a000
		JSR		sub_27E750	; code used at a000
		JSR		sub_27E7C0	; code used at a000
		JSR		sub_27E890	; code used at a000
		JSR		sub_27E82C	; code used at a000
		LDX		#1		; code used at a000
		STX		_tmp12+1	; code used at a000
		JSR		sub_27E7CE	; code used at a000
loc_27E67D:				; CODE XREF: _b1A_s0+24-j
		LDX		#$B4       ; code used at a000
		JSR		_vblank_count_0	; code used at a000
		JSR		sub_27E6A4	; code used at a000
		JSR		sub_27E7CE	; code used at a000
		JMP		loc_27E67D	; code used at a000
byte_27E68B:
					; DATA XREF: sub_27E8B3+3-r
					; sub_27E8B3+10-r
		.ROM	$6A69B, 25

; =============== S U B	R O U T	I N E =======================================
sub_27E6A4:				; CODE XREF: _b1A_s0+1E-p
					; sub_27E6A4+3D-j
		LDX		#$D		; code used at a000
loc_27E6A6:				; CODE XREF: sub_27E6A4+2B-j
		LDA		_ram_pal_buf,X	; code used at a000
		PHA				; code used at a000
		AND		#$F0       ; code used at a000
		CMP		#$30       ; code used at a000
		BNE		loc_27E6C5	; code used at a000
		INC		_ram_pal_buf,X	; code used at a000
		PLA				; code used at a000
		LDA		_ram_pal_buf,X	; code used at a000
		AND		#$F		; code used at a000
		CMP		#$D		; code used at a000
		BNE		loc_27E6BF	; code used at a000
		LDA		#0		; code used at a000
loc_27E6BF:				; CODE XREF: sub_27E6A4+17-j
		STA		_ram_pal_buf,X	; code used at a000
		JMP		loc_27E6CC	; code used at a000
loc_27E6C5:				; CODE XREF: sub_27E6A4+A-j
		PLA				; code used at a000
		CLC				; code used at a000
		ADC		#$10		; code used at a000
		STA		_ram_pal_buf,X	; code used at a000
loc_27E6CC:				; CODE XREF: sub_27E6A4+1E-j
		INX				; code used at a000
		CPX		#$11		; code used at a000
		BCC		loc_27E6A6	; code used at a000
		JSR		sub_17435B	; code used at a000
		LDX		#4		; code used at a000
		JSR		_vblank_count_0	; code used at a000
		LDA		_ram_pal_buf+$D	; code used at a000
		LDX		_tmp12+1	; code used at a000
		CMP		byte_27E6F7,X	; code used at a000
		BNE		sub_27E6A4	; code used at a000
		LDA		_tmp12+1	; code used at a000
		BNE		loc_27E6EA	; code used at a000
		JSR		sub_27E6FD	; code used at a000
loc_27E6EA:				; CODE XREF: sub_27E6A4+41-j
		INC		_tmp12+1	; code used at a000
		LDA		_tmp12+1	; code used at a000
		CMP		#6		; code used at a000
		BNE		locret_27E6F6	; code used at a000
		LDA		#0		; code used at a000
		STA		_tmp12+1	; code used at a000
locret_27E6F6:				; CODE XREF: sub_27E6A4+4C-j
		RTS				; code used at a000
byte_27E6F7:
		.BYTE	1,  3,	5,  7, $A,  0 ;	DATA XREF: sub_27E6A4+3A-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E6FD:				; CODE XREF: sub_27E6A4+43-p
					; sub_27E6FD+3A-j
		LDX		#$D		; code used at a000
loc_27E6FF:				; CODE XREF: sub_27E6FD+2B-j
		LDA		_ram_pal_buf,X	; code used at a000
		PHA				; code used at a000
		AND		#$F0       ; code used at a000
		CMP		#$30       ; code used at a000
		BNE		loc_27E71E	; code used at a000
		INC		_ram_pal_buf,X	; code used at a000
		PLA				; code used at a000
		LDA		_ram_pal_buf,X	; code used at a000
		AND		#$F		; code used at a000
		CMP		#$D		; code used at a000
		BNE		loc_27E718	; code used at a000
		LDA		#0		; code used at a000
loc_27E718:				; CODE XREF: sub_27E6FD+17-j
		STA		_ram_pal_buf,X	; code used at a000
		JMP		loc_27E725	; code used at a000
loc_27E71E:				; CODE XREF: sub_27E6FD+A-j
		PLA				; code used at a000
		CLC				; code used at a000
		ADC		#$10		; code used at a000
		STA		_ram_pal_buf,X	; code used at a000
loc_27E725:				; CODE XREF: sub_27E6FD+1E-j
		INX				; code used at a000
		CPX		#$11		; code used at a000
		BCC		loc_27E6FF	; code used at a000
		JSR		sub_17435B	; code used at a000
		LDX		#4		; code used at a000
		JSR		_vblank_count_0	; code used at a000
		LDA		_ram_pal_buf+$D	; code used at a000
		CMP		#1		; code used at a000
		BNE		sub_27E6FD	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E73A:				; CODE XREF: _b1A_s0-p
		LDA		#$F		; code used at a000
		LDX		#$19		; code used at a000
loc_27E73E:				; CODE XREF: sub_27E73A+8-j
		STA		_ram_pal_buf,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_27E73E	; code used at a000
		JSR		sub_17435B	; code used at a000
		JSR		_vblank_0	; code used at a000
		JSR		_ppu_screen_clear ; code used at a000
		JMP		_vblank_and_render_off_flag10_set ; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E750:				; CODE XREF: _b1A_s0+6-p
		LDA		#0		; code used at a000
		STA		byte_6D1	; code used at a000
		STA		byte_6D0	; code used at a000
		LDA		byte_6D3	; code used at a000
		AND		#$FC       ; code used at a000
		STA		byte_6D3	; code used at a000
		JMP		__render_on_flag10_clear_reinit	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E763:				; CODE XREF: _b1A_s0+3-p
		LDA		_PPU_STATUS	; code used at a000
		LDY		#0		; code used at a000
		STY		_PPU_ADDR	; code used at a000
		STY		_PPU_ADDR	; code used at a000
		LDA		off_27E002	; code used at a000
		STA		word_4		; code used at a000
		LDA		off_27E002+1	; code used at a000
		STA		word_4+1	; code used at a000
		LDX		#$10		; code used at a000
		JSR		sub_27E7B2	; code used at a000
		LDA		_PPU_STATUS	; code used at a000
		LDA		#$10		; code used at a000
		STA		_PPU_ADDR	; code used at a000
		LDY		#0		; code used at a000
		STY		_PPU_ADDR	; code used at a000
		LDA		off_27E004	; code used at a000
		STA		word_4		; code used at a000
		LDA		off_27E004+1	; code used at a000
		STA		word_4+1	; code used at a000
		LDX		#$10		; code used at a000
		JSR		sub_27E7B2	; code used at a000
		LDA		off_27E406	; code used at a000
		STA		word_4		; code used at a000
		LDA		off_27E406+1	; code used at a000
		STA		word_4+1	; code used at a000
		LDA		_PPU_STATUS	; code used at a000
		LDA		#$20       ; code used at a000
		STA		_PPU_ADDR	; code used at a000
		LDY		#0		; code used at a000
		STY		_PPU_ADDR	; code used at a000
		LDX		#4		; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E7B2:				; CODE XREF: sub_27E763+17-p
					; sub_27E763+33-p sub_27E7B2+6-j
					; sub_27E7B2+B-j
		LDA		(word_4),Y	; code used at a000
		STA		_PPU_DATA	; code used as ind data	at a000
		INY				; code used as ind data	at a000
		BNE		sub_27E7B2	; code used as ind data	at a000
		INC		word_4+1	; code used at a000
		DEX				; code used at a000
		BNE		sub_27E7B2	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E7C0:				; CODE XREF: _b1A_s0+9-p
		LDX		#0		; code used at a000
loc_27E7C2:				; CODE XREF: sub_27E7C0+B-j
		LDA		byte_27E408,X	; code used at a000
		STA		_spr_ram,X	; code used at a000
		INX				; code used at a000
		CPX		#$C4       ; code used at a000
		BCC		loc_27E7C2	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E7CE:				; CODE XREF: _b1A_s0+16-p _b1A_s0+21-p
		LDX		#$3C       ; code used at a000
		JSR		_vblank_count_0	; code used at a000
		LDA		off_27E82A	; code used at a000
		STA		word_4		; code used at a000
		LDA		off_27E82A+1	; code used at a000
		STA		word_4+1	; code used at a000
		LDA		#$C		; code used at a000
		STA		byte_8		; code used at a000
loc_27E7E1:				; CODE XREF: sub_27E7CE+49-j
		LDA		#1		; code used at a000
		STA		word_6		; code used at a000
		LDY		#2		; code used at a000
		STY		word_6+1	; code used at a000
		LDX		#0		; code used at a000
		LDY		#0		; code used at a000
loc_27E7ED:				; CODE XREF: sub_27E7CE+39-j
		LDA		(word_4),Y	; code used at a000
		STA		(word_6),Y	; code used at a000
		LDA		#4		; code used at a000
		CLC				; code used at a000
		ADC		word_6		; code used at a000
		STA		word_6		; code used at a000
		LDA		#0		; code used at a000
		ADC		word_6+1	; code used at a000
		STA		word_6+1	; code used at a000
		INC		word_4		; code used at a000
		BNE		loc_27E804	; code used at a000
		INC		word_4+1	; code used at a000
loc_27E804:				; CODE XREF: sub_27E7CE+32-j
		INX				; code used at a000
		CPX		#$21       ; code used at a000
		BCC		loc_27E7ED	; code used at a000
		LDA		(word_4),Y	; code used at a000
		INC		word_4		; code used at a000
		BNE		loc_27E811	; code used at a000
		INC		word_4+1
loc_27E811:				; CODE XREF: sub_27E7CE+3F-j
		TAX				; code used at a000
		JSR		_vblank_count_0	; code used at a000
		DEC		byte_8		; code used at a000
		BNE		loc_27E7E1	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_vblank_0:				; CODE XREF: sub_27E73A+D-p
					; _vblank_count_0-p sub_27E884+5-p
		LDA		_nmi_counter	; code used at a000
loc_27E81D:				; CODE XREF: _vblank_0+6-j
		CMP		_nmi_counter	; code used as ind data	at a000
		BEQ		loc_27E81D	; code used as ind data	at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_vblank_count_0:			; CODE XREF: _b1A_s0+1B-p
					; sub_27E6A4+32-p sub_27E6FD+32-p
					; sub_27E7CE+2-p sub_27E7CE+44-p
					; _vblank_count_0+4-j sub_27E82C+2-p
					; sub_27E847+29-p sub_27E847+33-p
					; sub_27E890+2-p sub_27E890+1B-p
		JSR		_vblank_0	; code used at a000
		DEX				; code used at a000
		BNE		_vblank_count_0	; code used at a000
		RTS				; code used at a000
off_27E82A:
		.WORD byte_27E4CC	; DATA XREF: sub_27E7CE+5-r
					; sub_27E7CE+A-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E82C:				; CODE XREF: _b1A_s0+F-p
		LDX		#$78       ; code used at a000
		JSR		_vblank_count_0	; code used at a000
		LDY		#0		; code used at a000
loc_27E833:				; CODE XREF: sub_27E82C+12-j
		LDA		byte_27E841,Y	; code used at a000
		STA		word_4		; code used at a000
		JSR		sub_27E847	; code used at a000
		INY				; code used at a000
		CPY		#5		; code used at a000
		BCC		loc_27E833	; code used at a000
		RTS				; code used at a000
byte_27E841:
		.BYTE	1,  2,	3,  9,	7,  8 ;	DATA XREF: sub_27E82C:loc_27E833-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E847:				; CODE XREF: sub_27E82C+C-p
					; sub_27E847+2C-j
		LDX		word_4		; code used at a000
		LDA		_ram_pal_buf,X	; code used at a000
		PHA				; code used at a000
		AND		#$F0       ; code used at a000
		CMP		#$30       ; code used at a000
		BEQ		loc_27E876	; code used at a000
		PLA				; code used at a000
		PHA				; code used at a000
		AND		#$F		; code used at a000
		CMP		#$E		; code used at a000
		BCC		loc_27E860	; code used at a000
		PLA				; code used at a000
		LDA		#0		; code used at a000
		BEQ		loc_27E864	; code used at a000
loc_27E860:				; CODE XREF: sub_27E847+12-j
		PLA				; code used at a000
		CLC				; code used at a000
		ADC		#$10		; code used at a000
loc_27E864:				; CODE XREF: sub_27E847+17-j
		STA		_ram_pal_buf,X	; code used at a000
		TYA				; code used at a000
		PHA				; code used at a000
		JSR		sub_17435B	; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		LDX		#5		; code used at a000
		JSR		_vblank_count_0	; code used at a000
		JMP		sub_27E847	; code used at a000
loc_27E876:				; CODE XREF: sub_27E847+A-j
		LDA		byte_27E87F,Y	; code used at a000
		TAX				; code used at a000
		JSR		_vblank_count_0	; code used at a000
		PLA				; code used at a000
		RTS				; code used at a000
byte_27E87F:
		.BYTE $14,$14,$5A,$1E,$78 ; DATA XREF: sub_27E847:loc_27E876-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E884:				; CODE XREF: sub_27E884+8-j
		DEC		byte_6D1
		BEQ		locret_27E88F
		JSR		_vblank_0
		JMP		sub_27E884
locret_27E88F:				; CODE XREF: sub_27E884+3-j
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_27E890:				; CODE XREF: _b1A_s0+C-p
		LDX		#$3C       ; code used at a000
		JSR		_vblank_count_0	; code used at a000
		LDA		#4		; code used at a000
		STA		word_4		; code used at a000
loc_27E899:				; CODE XREF: sub_27E890+20-j
		LDY		#0		; code used at a000
loc_27E89B:				; CODE XREF: sub_27E890+14-j
		LDX		byte_27E8D3,Y	; code used at a000
		JSR		sub_27E8B3	; code used at a000
		INY				; code used at a000
		CPY		#$A		; code used at a000
		BCC		loc_27E89B	; code used at a000
		JSR		sub_17435B	; code used at a000
		LDX		#5		; code used at a000
		JSR		_vblank_count_0	; code used at a000
		DEC		word_4		; code used at a000
		BNE		loc_27E899	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_27E8B3:				; CODE XREF: sub_27E890+E-p
		LDA		_ram_pal_buf,X	; code used at a000
		CMP		byte_27E68B,X	; code used at a000
		BEQ		locret_27E8D2	; code used at a000
		PHA				; code used at a000
		AND		#$F		; code used at a000
		CMP		#$E		; code used at a000
		BCC		loc_27E8CB	; code used at a000
		PLA				; code used at a000
		LDA		byte_27E68B,X	; code used at a000
		AND		#$F		; code used at a000
		JMP		loc_27E8CF	; code used at a000
loc_27E8CB:				; CODE XREF: sub_27E8B3+D-j
		PLA				; code used at a000
		CLC				; code used at a000
		ADC		#$10		; code used at a000
loc_27E8CF:				; CODE XREF: sub_27E8B3+15-j
		STA		_ram_pal_buf,X	; code used at a000
locret_27E8D2:				; CODE XREF: sub_27E8B3+6-j
		RTS				; code used at a000
byte_27E8D3:
		.ROM	$6A8E3, 10
					; DATA XREF: sub_27E890:loc_27E89B-r
					; data used at a000

		ECHO "bank 1A size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
