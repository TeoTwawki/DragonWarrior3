
		ORG $8000

		.WORD _b18_s0		; data used at 8000
		.WORD _b18_s1		; data used at 8000

; =============== S U B	R O U T	I N E =======================================
_b18_s0:				; CODE XREF: _b17_s1+46-P
					; DATA XREF: BANK18:8000-o
		JSR		sub_24C156	; code used at 8000
		JSR		sub_24C0CC	; code used at 8000
		JSR		sub_24C097	; code used at 8000
		JSR		sub_24C17A	; code used at 8000
		JSR		sub_24E747	; code used at 8000
		JSR		sub_24E91A	; code used at 8000
		JSR		nullsub_1	; code used at 8000
loc_24C019:				; CODE XREF: sub_24E747+14E-j
					; sub_24E91A+F-j
		LDX		#1		; code used at 8000
		JSR		sub_24C0F3	; code used at 8000
		JSR		sub_24C227	; code used at 8000
		BRK
		.BYTE $A1, 7		; ofs 0x00020008, -> dst _b1_s4
		LDA		#0		; code used at 8000
		STA		byte_F		; code used at 8000
		LDA		#4		; code used at 8000
		STA		byte_10		; code used at 8000
loc_24C02C:				; CODE XREF: _b18_s0+4F-j
		LDA		#$E		; code used at 8000
		STA		byte_11		; code used at 8000
		LDX		byte_F		; code used at 8000
		LDY		#0		; code used at 8000
loc_24C034:				; CODE XREF: _b18_s0+3A-j
		LDA		byte_24C2E1,X	; code used at 8000
		STA		_ram_pal_buf+1,Y ; code	used at	8000
		INX				; code used at 8000
		INY				; code used at 8000
		CPY		#$18		; code used at 8000
		BCC		loc_24C034	; code used at 8000
		STX		byte_F		; code used at 8000
loc_24C042:				; CODE XREF: _b18_s0+4B-j
		JSR		sub_17435B	; code used at 8000
		LDX		#1		; code used at 8000
		JSR		sub_24C0F3	; code used at 8000
		JSR		sub_24C227	; code used at 8000
		DEC		byte_11		; code used at 8000
		BNE		loc_24C042	; code used at 8000
		DEC		byte_10		; code used at 8000
		BNE		loc_24C02C	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C055:				; CODE XREF: sub_24C084+10-j
					; sub_24E747+A8-j
		LDA		#0		; code used at 8000
		BRK
		.BYTE $A5, 7		; ofs 0x0002000e, -> dst _b1_s7
		LDA		#0		; code used at 8000
		BRK
		.BYTE $A0, 7		; ofs 0x00020006, -> dst _b1_s3_far_apu_load
		LDX		#0		; code used at 8000
		LDA		#$F		; code used at 8000
loc_24C063:				; CODE XREF: sub_24C055+14-j
		STA		_ram_pal_buf,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$19		; code used at 8000
		BCC		loc_24C063	; code used at 8000
		JSR		sub_17435B	; code used at 8000
		LDX		#1		; code used at 8000
		JSR		sub_24C0F3	; code used at 8000
		LDA		#0		; code used at 8000
		TAX				; code used at 8000
loc_24C076:				; CODE XREF: sub_24C055+26-j
		STA		word_4,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_24C076	; code used at 8000
		STA		byte_6D0	; code used at 8000
		STA		byte_6D1	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C084:				; CODE XREF: sub_24E747+B2-j
		JSR		sub_174369
		LDX		#$14
		JSR		sub_24C0F3
		LDA		#$10
		BRK
		.BYTE $A5, 7		; ofs 0x0002000e, -> dst _b1_s7
		BRK
		.BYTE $A1, 7		; ofs 0x00020008, -> dst _b1_s4
		JMP		sub_24C055

; =============== S U B	R O U T	I N E =======================================
sub_24C097:				; CODE XREF: _b18_s0+6-p
		LDA		_PPU_STATUS	; code used at 8000
		LDY		#0		; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		LDA		off_24E745	; code used at 8000
		STA		_tmp12		; code used at 8000
		LDA		off_24E745+1	; code used at 8000
		STA		_tmp12+1	; code used at 8000
		LDX		#$10		; code used at 8000
		JSR		sub_24C0E5	; code used at 8000
		LDA		_PPU_STATUS	; code used at 8000
		LDA		#$10		; code used at 8000
		STA		_PPU_ADDR	; code used at 8000
		LDY		#0		; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		LDA		off_24E743	; code used at 8000
		STA		_tmp12		; code used at 8000
		LDA		off_24E743+1	; code used at 8000
		STA		_tmp12+1	; code used at 8000
		LDX		#$10		; code used at 8000
		BNE		sub_24C0E5	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C0CC:				; CODE XREF: _b18_s0+3-p
		LDA		off_24C741	; code used at 8000
		STA		_tmp12		; code used at 8000
		LDA		off_24C741+1	; code used at 8000
		STA		_tmp12+1	; code used at 8000
		LDA		_PPU_STATUS	; code used at 8000
		LDA		#$20       ; code used at 8000
		STA		_PPU_ADDR	; code used at 8000
		LDY		#0		; code used at 8000
		STY		_PPU_ADDR	; code used at 8000
		LDX		#4		; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C0E5:				; CODE XREF: sub_24C097+17-p
					; sub_24C097+33-j sub_24C0E5+6-j
					; sub_24C0E5+B-j
		LDA		(_tmp12),Y	; code used as ind data	at 8000
		STA		_PPU_DATA	; code used as ind data	at 8000
		INY				; code used as ind data	at 8000
		BNE		sub_24C0E5	; code used as ind data	at 8000
		INC		_tmp12+1	; code used at 8000
		DEX				; code used at 8000
		BNE		sub_24C0E5	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C0F3:				; CODE XREF: _b18_s0+17-p _b18_s0+43-p
					; sub_24C055+1B-p sub_24C084+5-p
					; sub_24C0F3+19-j sub_24C156+1B-p
					; sub_24E747+10-p sub_24E747+2F-p
					; sub_24E747+41-p sub_24E747+62-p
					; sub_24E747+8A-p sub_24E747+115-p
					; sub_24E89C+11-p sub_24E8B1+12-p
		LDA		#$FD       ; code used at 8000
		STA		byte_32		; code used at 8000
		LDA		byte_60B7	; code used at 8000
		ORA		#$20       ; code used at 8000
		STA		byte_60B7	; code used at 8000
		LDA		#0		; code used at 8000
		STA		byte_33		; code used at 8000
		JSR		_vblank		; code used at 8000
		JSR		sub_24C20F	; code used at 8000
		BCS		loc_24C113	; code used at 8000
		DEX				; code used at 8000
		BNE		sub_24C0F3	; code used at 8000
		LDA		#$FF		; code used at 8000
		STA		word_6		; code used at 8000
		RTS				; code used at 8000
loc_24C113:				; CODE XREF: sub_24C0F3+16-j
		LDA		#0		; code used at 8000
		STA		word_6		; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_b18_s1:				; CODE XREF: _b18_s1+32-j
					; sub_24E747+12A-p _b19_s0+5C-P
					; sub_264077+7-P
					; DATA XREF: BANK18:8002-o
		JSR		sub_17435B	; code used at 8000
		LDA		#2		; code used at 8000
		JSR		sub_1740E9	; code used at 8000
		JSR		sub_24C20F	; code used at 8000
		BCS		loc_24C151	; code used at 8000
		JSR		sub_24C2B1	; code used at 8000
		LDA		#$FD       ; code used at 8000
		STA		byte_32		; code used at 8000
		LDA		byte_60B7	; code used at 8000
		ORA		#$20       ; code used at 8000
		STA		byte_60B7	; code used at 8000
		LDA		#0		; code used at 8000
		STA		byte_33		; code used at 8000
		JSR		_vblank		; code used at 8000
		JSR		sub_24C227	; code used at 8000
		LDA		_nmi_counter	; code used at 8000
		AND		#$F		; code used at 8000
		BNE		loc_24C148	; code used at 8000
		JSR		sub_24C29D	; code used at 8000
loc_24C148:				; CODE XREF: _b18_s1+2B-j
		DEC		word_6+1	; code used at 8000
		BNE		_b18_s1		; code used at 8000
		LDA		#$FF		; code used at 8000
		STA		word_6		; code used at 8000
		RTS				; code used at 8000
loc_24C151:				; CODE XREF: _b18_s1+B-j
		LDA		#0		; code used at 8000
		STA		word_6		; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C156:				; CODE XREF: _b18_s0-p
		LDA		#$FD       ; code used at 8000
		STA		byte_32		; code used at 8000
		LDA		byte_60B7	; code used at 8000
		ORA		#$20       ; code used at 8000
		STA		byte_60B7	; code used at 8000
		LDA		#$F		; code used at 8000
		LDX		#$19		; code used at 8000
loc_24C166:				; CODE XREF: sub_24C156+14-j
		STA		_ram_pal_buf,X	; code used at 8000
		DEX				; code used at 8000
		BPL		loc_24C166	; code used at 8000
		JSR		sub_17435B	; code used at 8000
		LDX		#1		; code used at 8000
		JSR		sub_24C0F3	; code used at 8000
		JSR		_ppu_screen_clear ; code used at 8000
		JMP		_vblank_and_render_off_flag10_set ; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C17A:				; CODE XREF: _b18_s0+9-p
		LDA		#$F		; code used at 8000
		STA		_cur_mmc_cmd	; code used at 8000
		LDA		#$10		; code used at 8000
		STA		_cur_chr0_bank_prg_hi ;	code used at 8000
		JSR		_mmc1_chr_set	; code used at 8000
		JSR		__render_on_flag10_clear_reinit	; code used at 8000
		LDA		#$1E		; code used at 8000
		STA		byte_6D4	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
; unused
sub_24C190:
		LDA		_nmi_counter
		AND		#$20 
		BNE		loc_24C19D
		LDA		#0
		STA		word_4
		BEQ		loc_24C1A1
loc_24C19D:				; CODE XREF: sub_24C190+5-j
		LDA		#8
		STA		word_4
loc_24C1A1:				; CODE XREF: sub_24C190+B-j
		LDY		#0
		LDA		#$A2 
		STA		byte_300,Y
		INY
		LDA		#4
		STA		byte_300,Y
		INY
		LDA		#$82 
		STA		byte_300,Y
		INY
		LDX		word_4
loc_24C1B7:				; CODE XREF: sub_24C190+31-j
		LDA		byte_24C1F7,X
		STA		byte_300,Y
		INY
		INX
		CPY		#7
		BCC		loc_24C1B7
		STY		byte_6D8
		INC		byte_6D9
		LDA		#$A2 
		STA		byte_300,Y
		INY
		LDA		#4
		STA		byte_300,Y
		INY
		LDA		#$A2 
		STA		byte_300,Y
		INY
		LDA		word_4
		CLC
		ADC		#4
		TAX
loc_24C1E1:				; CODE XREF: sub_24C190+5B-j
		LDA		byte_24C1F7,X
		STA		byte_300,Y
		INY
		INX
		CPY		#$E
		BCC		loc_24C1E1
		STY		byte_6D8
		INC		byte_6D9
		JSR		sub_1742BA
		RTS
byte_24C1F7:
					; DATA XREF: sub_24C190:loc_24C1B7-r
					; sub_24C190:loc_24C1E1-r
		.ROM	$60207, 24

; =============== S U B	R O U T	I N E =======================================
sub_24C20F:				; CODE XREF: sub_24C0F3+13-p _b18_s1+8-p
					; sub_24E747+F1-p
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
		BNE		loc_24C224	; code used at 8000
		PLA				; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_24C224:				; CODE XREF: sub_24C20F+10-j
		PLA				; code used at 8000
		SEC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C227:				; CODE XREF: _b18_s0+1A-p _b18_s0+46-p
					; _b18_s1+23-p sub_24E747+118-p
		PHA				; code used at 8000
		TXA				; code used at 8000
		PHA				; code used at 8000
		TYA				; code used at 8000
		PHA				; code used at 8000
		LDX		#0		; code used at 8000
		STX		_tmp12		; code used at 8000
loc_24C230:				; CODE XREF: sub_24C227+C-j
		BIT		_PPU_STATUS	; code used at 8000
		BVC		loc_24C230	; code used at 8000
loc_24C235:				; CODE XREF: sub_24C227+30-j
		LDA		byte_9,X	; code used at 8000
		STA		_PPU_SCROLL	; code used at 8000
		LDA		#0		; code used at 8000
		STA		_PPU_SCROLL	; code used at 8000
		LDX		_tmp12		; code used at 8000
		LDA		byte_24C293,X	; code used at 8000
		TAY				; code used at 8000
loc_24C245:				; CODE XREF: sub_24C227+28-j
		LDX		_tmp12		; code used at 8000
		LDA		byte_24C298,X	; code used at 8000
		TAX				; code used at 8000
loc_24C24B:				; CODE XREF: sub_24C227+25-j
		DEX				; code used at 8000
		BNE		loc_24C24B	; code used at 8000
		DEY				; code used at 8000
		BNE		loc_24C245	; code used at 8000
		INC		_tmp12		; code used at 8000
		LDX		_tmp12		; code used at 8000
		CPX		#5		; code used at 8000
		BCC		loc_24C235	; code used at 8000
		LDY		_nmi_counter	; code used at 8000
		LDX		#0		; code used at 8000
loc_24C25E:				; CODE XREF: sub_24C227+4E-j
		TYA				; code used at 8000
		AND		byte_24C28B,X	; code used at 8000
		CMP		byte_24C28F,X	; code used at 8000
		BNE		loc_24C272	; code used at 8000
		CPX		#2		; code used at 8000
		BCS		loc_24C270	; code used at 8000
		INC		byte_9,X	; code used at 8000
		JMP		loc_24C272	; code used at 8000
loc_24C270:				; CODE XREF: sub_24C227+42-j
		DEC		byte_9,X	; code used at 8000
loc_24C272:				; CODE XREF: sub_24C227+3E-j
					; sub_24C227+46-j
		INX				; code used at 8000
		CPX		#4		; code used at 8000
		BCC		loc_24C25E	; code used at 8000
		LDA		_nmi_counter	; code used at 8000
		AND		#1		; code used at 8000
		BNE		loc_24C281	; code used at 8000
		INC		byte_6D0	; code used at 8000
loc_24C281:				; CODE XREF: sub_24C227+55-j
		PLA				; code used at 8000
		TAY				; code used at 8000
		PLA				; code used at 8000
		TAX				; code used at 8000
		PLA				; code used at 8000
		RTS				; code used at 8000
_unused_30:
		.BYTE $30,  0,$23,$C0
byte_24C28B:
		.BYTE	3,  7, $F,  7	; DATA XREF: sub_24C227+38-r
					; data used at 8000
byte_24C28F:
		.BYTE	3,  7, $F,  7	; DATA XREF: sub_24C227+3B-r
					; data used at 8000
byte_24C293:
		.BYTE $15, $D,	9,  5,	1 ; DATA XREF: sub_24C227+1A-r
					; data used at 8000
byte_24C298:
		.BYTE $28,$27,$20,$26,	1 ; DATA XREF: sub_24C227+20-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C29D:				; CODE XREF: _b18_s1+2D-p
		LDX		byte_E		; code used at 8000
		CPX		#$B		; code used at 8000
		BCC		loc_24C2A7	; code used at 8000
		LDX		#0		; code used at 8000
		STX		byte_E		; code used at 8000
loc_24C2A7:				; CODE XREF: sub_24C29D+4-j
		LDA		byte_24C2D6,X	; code used at 8000
		STA		_ram_pal_buf+$A	; code used at 8000
		INX				; code used at 8000
		STX		byte_E		; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_24C2B1:				; CODE XREF: _b18_s1+D-p
		LDA		word_4+1	; code used at 8000
		BEQ		locret_24C2BC	; code used at 8000
		CMP		#$FF		; code used at 8000
		BEQ		locret_24C2BC	; code used at 8000
		BRK
		.BYTE $A0, 7		; ofs 0x00020006, -> dst _b1_s3_far_apu_load
locret_24C2BC:				; CODE XREF: sub_24C2B1+2-j
					; sub_24C2B1+6-j
		RTS				; code used at 8000
_unused_31:
		.ROM	$602CD, 25
byte_24C2D6:
		.ROM	$602E6, 11
					; DATA XREF: sub_24C29D:loc_24C2A7-r
					; data used at 8000
byte_24C2E1:
					; DATA XREF: _b18_s0:loc_24C034-r
		;	data used at 8000
		.ROM	$602F1, 96
byte_24C341:
					; DATA XREF: BANK18:off_24C741-o
		;	ind data used at 8000
		.ROM	$60351, 1024
off_24C741:
		.WORD byte_24C341	; DATA XREF: sub_24C0CC-r sub_24C0CC+5-r
					; data used at 8000
byte_24C743:
					; DATA XREF: BANK18:off_24E745-o
		;	ind data used at 8000
		.ROM	$60753, 4096
byte_24D743:
					; DATA XREF: BANK18:off_24E743-o
		;	ind data used at 8000
		.ROM	$61753, 4096
off_24E743:
		.WORD byte_24D743	; DATA XREF: sub_24C097+27-r
					; sub_24C097+2C-r
					; data used at a000
off_24E745:
		.WORD byte_24C743	; DATA XREF: sub_24C097+B-r
					; sub_24C097+10-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24E747:				; CODE XREF: _b18_s0+C-p
		LDX		#5		; code used at a000
		LDA		#0		; code used at a000
		STA		_tmp12+1	; code used at a000
loc_24E74D:				; CODE XREF: sub_24E747+9-j
		STA		byte_9,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_24E74D	; code used at a000
		JSR		sub_24E89C	; code used at a000
		LDX		#$14		; code used at a000
		JSR		sub_24C0F3	; code used at a000
		LDA		word_6		; code used at a000
		BNE		loc_24E761	; code used at a000
		JMP		loc_24E7E8
loc_24E761:				; CODE XREF: sub_24E747+15-j
		LDA		#$10		; code used at a000
		BRK
		.BYTE $A0, 7		; ofs 0x00020006, -> dst _b1_s3_far_apu_load
		LDA		#0		; code used at a000
		BRK
		.BYTE $A5, 7		; ofs 0x0002000e, -> dst _b1_s7
		JSR		sub_24E8B1	; code used at a000
		JSR		sub_24E89C	; code used at a000
		BRK
		.BYTE $A6, $2F		; _syscall12
		LDX		#$96       ; code used at a000
		JSR		sub_24C0F3	; code used at a000
		LDA		word_6		; code used at a000
		BEQ		loc_24E7DB	; code used at a000
		JSR		sub_24E8CA	; code used at a000
		JSR		sub_24E8B1	; code used at a000
		JSR		sub_24E89C	; code used at a000
		LDX		#$A		; code used at a000
		JSR		sub_24C0F3	; code used at a000
		LDA		word_6		; code used at a000
		BEQ		loc_24E7DB	; code used at a000
		BRK
		.BYTE $A6, $2F		; _syscall12
		JSR		sub_24E8DA	; code used at a000
		JSR		sub_24E8B1	; code used at a000
		JSR		sub_24E89C	; code used at a000
		BRK
		.BYTE $A6, $2F		; _syscall12
		LDY		#0		; code used at a000
loc_24E7A0:				; CODE XREF: sub_24E747+6C-j
		TYA				; code used at a000
		PHA				; code used at a000
		BRK
		.BYTE $A5, 7		; ofs 0x0002000e, -> dst _b1_s7
		PLA				; code used at a000
		TAY				; code used at a000
		LDX		#7		; code used at a000
		JSR		sub_24C0F3	; code used at a000
		LDA		word_6		; code used at a000
		BEQ		loc_24E7DB	; code used at a000
		INY				; code used at a000
		CPY		#$A		; code used at a000
		BCC		loc_24E7A0	; code used at a000
		LDA		off_24EA87	; code used at a000
		STA		word_6C		; code used at a000
		LDA		off_24EA87+1	; code used at a000
		STA		word_6C+1	; code used at a000
		LDX		#0		; code used at a000
loc_24E7C1:				; CODE XREF: sub_24E747+83-j
		LDA		byte_24EA27,X	; code used at a000
		STA		_ram_pal_buf,X	; code used at a000
		INX				; code used at a000
		CPX		#$19		; code used at a000
		BCC		loc_24E7C1	; code used at a000
		JSR		sub_17435B	; code used at a000
		LDX		#1		; code used at a000
		JSR		sub_24C0F3	; code used at a000
		JSR		sub_24E90E	; code used at a000
		LDX		#0		; code used at a000
		BEQ		loc_24E7FC	; code used at a000
loc_24E7DB:				; CODE XREF: sub_24E747+34-j
					; sub_24E747+46-j sub_24E747+67-j
		LDX		#$32 
loc_24E7DD:				; CODE XREF: sub_24E747+9F-j
		LDA		_nmi_counter
loc_24E7E0:				; CODE XREF: sub_24E747+9C-j
		CMP		_nmi_counter
		BEQ		loc_24E7E0
		DEX
		BNE		loc_24E7DD
loc_24E7E8:				; CODE XREF: sub_24E747+17-j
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
loc_24E7FC:				; CODE XREF: sub_24E747+92-j
					; sub_24E747+BE-j
		LDA		byte_24E898,X	; code used at a000
		STA		_spr_ram,X	; code used at a000
		INX				; code used at a000
		CPX		#4		; code used at a000
		BCC		loc_24E7FC	; code used at a000
		LDA		#9		; code used at a000
		STA		byte_8		; code used at a000
		LDA		#$18		; code used at a000
		STA		byte_F		; code used at a000
		LDA		#3		; code used at a000
		STA		byte_10		; code used at a000
loc_24E813:				; CODE XREF: sub_24E747+121-j
		LDA		#$E		; code used at a000
		STA		byte_11		; code used at a000
		LDX		byte_F		; code used at a000
		LDY		#0		; code used at a000
loc_24E81B:				; CODE XREF: sub_24E747+DE-j
		LDA		byte_24EA27,X	; code used at a000
		STA		_ram_pal_buf+1,Y ; code	used at	a000
		INX				; code used at a000
		INY				; code used at a000
		CPY		#$18		; code used at a000
		BCC		loc_24E81B	; code used at a000
		STX		byte_F		; code used at a000
loc_24E829:				; CODE XREF: sub_24E747+E7-j
					; sub_24E747+11D-j
		JSR		sub_24F4DC	; code used at a000
		BCS		locret_24E88D	; code used at a000
		BVS		loc_24E829	; code used at a000
		JSR		sub_17435B	; code used at a000
		LDA		#2		; code used at a000
		JSR		sub_1740E9	; code used at a000
		JSR		sub_24C20F	; code used at a000
		BCS		loc_24E88E	; code used at a000
		LDA		word_4+1	; code used at a000
		BEQ		loc_24E848	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_24E848	; code used at a000
		BRK
		.BYTE $A0, 7		; ofs 0x00020006, -> dst _b1_s3_far_apu_load
loc_24E848:				; CODE XREF: sub_24E747+F8-j
					; sub_24E747+FC-j
		LDA		_nmi_counter	; code used at a000
		AND		#7		; code used at a000
		BNE		loc_24E85A	; code used at a000
		LDA		byte_8		; code used at a000
		CMP		#$11		; code used at a000
		BCS		loc_24E85A	; code used at a000
		BRK
		.BYTE $A5, 7		; ofs 0x0002000e, -> dst _b1_s7
		INC		byte_8		; code used at a000
loc_24E85A:				; CODE XREF: sub_24E747+106-j
					; sub_24E747+10C-j
		LDX		#1		; code used at a000
		JSR		sub_24C0F3	; code used at a000
		JSR		sub_24C227	; code used at a000
		DEC		byte_11		; code used at a000
		BNE		loc_24E829	; code used at a000
		DEC		byte_10		; code used at a000
		BNE		loc_24E813	; code used at a000
loc_24E86A:				; CODE XREF: sub_24E747+128-j
					; sub_24E747:loc_24E88A-j
		JSR		sub_24F4DC	; code used at a000
		BCS		locret_24E88D	; code used at a000
		BVS		loc_24E86A	; code used at a000
		JSR		_b18_s1		; code used at a000
		LDA		word_6		; code used at a000
		BEQ		loc_24E88E	; code used at a000
		LDA		_nmi_counter	; code used at a000
		AND		#7		; code used at a000
		BNE		loc_24E88A	; code used at a000
		LDA		byte_8		; code used at a000
		CMP		#$11		; code used at a000
		BCS		loc_24E88A	; code used at a000
		BRK
		.BYTE $A5, 7		; ofs 0x0002000e, -> dst _b1_s7
		INC		byte_8		; code used at a000
loc_24E88A:				; CODE XREF: sub_24E747+136-j
					; sub_24E747+13C-j
		JMP		loc_24E86A	; code used at a000
locret_24E88D:				; CODE XREF: sub_24E747+E5-j
					; sub_24E747+126-j
		RTS				; code used at a000
loc_24E88E:				; CODE XREF: sub_24E747+F4-j
					; sub_24E747+12F-j
		LDA		#2
		STA		byte_6A36
		PLA
		PLA
		JMP		loc_24C019
byte_24E898:
		.BYTE $30,  0,$23,$C0	; DATA XREF: sub_24E747:loc_24E7FC-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24E89C:				; CODE XREF: sub_24E747+B-p
					; sub_24E747+27-p sub_24E747+3C-p
					; sub_24E747+51-p
		LDX		#0		; code used at a000
		LDA		#$F		; code used at a000
loc_24E8A0:				; CODE XREF: sub_24E89C+A-j
		STA		_ram_pal_buf,X	; code used at a000
		INX				; code used at a000
		CPX		#$19		; code used at a000
		BCC		loc_24E8A0	; code used at a000
		JSR		sub_17435B	; code used at a000
		LDX		#5		; code used at a000
		JSR		sub_24C0F3	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24E8B1:				; CODE XREF: sub_24E747+24-p
					; sub_24E747+39-p sub_24E747+4E-p
		LDX		#0		; code used at a000
loc_24E8B3:				; CODE XREF: sub_24E8B1+B-j
		LDA		byte_24E8C7,X	; code used at a000
		STA		_ram_pal_buf+7,X ; code	used at	a000
		INX				; code used at a000
		CPX		#3		; code used at a000
		BCC		loc_24E8B3	; code used at a000
		JSR		sub_17435B	; code used at a000
		LDX		#3		; code used at a000
		JSR		sub_24C0F3	; code used at a000
		RTS				; code used at a000
byte_24E8C7:
		.BYTE  $F,$30,$10	; DATA XREF: sub_24E8B1:loc_24E8B3-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24E8CA:				; CODE XREF: sub_24E747+36-p
		LDX		#0		; code used at a000
loc_24E8CC:				; CODE XREF: sub_24E8CA+D-j
		LDA		byte_24E945,X	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		locret_24E8D9	; code used at a000
		STA		_spr_ram,X	; code used at a000
		INX				; code used at a000
		BNE		loc_24E8CC	; code used at a000
locret_24E8D9:				; CODE XREF: sub_24E8CA+7-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24E8DA:				; CODE XREF: sub_24E747+4B-p
		LDX		#0		; code used at a000
loc_24E8DC:				; CODE XREF: sub_24E8DA+D-j
		LDA		byte_24E9B6,X	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		locret_24E8E9	; code used at a000
		STA		_spr_ram,X	; code used at a000
		INX				; code used at a000
		BNE		loc_24E8DC	; code used at a000
locret_24E8E9:				; CODE XREF: sub_24E8DA+7-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
; unused
sub_24E8EA:
		LDY		#0
		LDX		#0
		LDA		(word_6C),Y
		CMP		#$FF
		BCS		locret_24E90D
		STA		_tmp12+1
		INC		word_6C
		BNE		loc_24E8FC
		INC		word_6C+1
loc_24E8FC:				; CODE XREF: sub_24E8EA+E-j
					; sub_24E8EA+20-j
		LDA		(word_6C),Y
		STA		_spr_ram,X
		INX
		INC		word_6C
		BNE		loc_24E908
		INC		word_6C+1
loc_24E908:				; CODE XREF: sub_24E8EA+1A-j
		DEC		_tmp12+1
		BNE		loc_24E8FC
		CLC
locret_24E90D:				; CODE XREF: sub_24E8EA+8-j
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24E90E:				; CODE XREF: sub_24E747+8D-p
		LDX		#0		; code used at a000
		LDA		#$F8       ; code used at a000
loc_24E912:				; CODE XREF: sub_24E90E+8-j
		STA		_spr_ram,X	; code used at a000
		INX				; code used at a000
		BNE		loc_24E912	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
nullsub_1:				; CODE XREF: _b18_s0+12-p
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24E91A:				; CODE XREF: _b18_s0+F-p
		BRK
		.BYTE 0, $9F		; ofs 0x00264000, -> dst _b19_s0
		LDA		word_6		; code used at a000
		BEQ		loc_24E922	; code used at a000
		RTS				; code used at a000
loc_24E922:				; CODE XREF: sub_24E91A+5-j
		LDA		#2		; code used at a000
		STA		byte_6A36	; code used at a000
		PLA				; code used at a000
		PLA				; code used at a000
		JMP		loc_24C019	; code used at a000
_unused_32:
		.BYTE  $F, $F, $F, $F, $F, $F, $F, $F, $F, $F, $F, $F, $F, $F, $F, $F
		.BYTE  $F, $F, $F, $F, $F, $F, $F, $F, $F
byte_24E945:
					; DATA XREF: sub_24E8CA:loc_24E8CC-r
		;	data used at a000
		.ROM	$62955, 113
byte_24E9B6:
					; DATA XREF: sub_24E8DA:loc_24E8DC-r
		;	data used at a000
		.ROM	$629C6, 113
byte_24EA27:
					; DATA XREF: sub_24E747:loc_24E7C1-r
					; sub_24E747:loc_24E81B-r
		;	data used at a000
		.ROM	$62A37, 96
off_24EA87:
		.WORD byte_24EA89	; DATA XREF: sub_24E747+6E-r
					; sub_24E747+73-r
					; data used at a000
byte_24EA89:
					; DATA XREF: BANK18:off_24EA87-o
		;	ind data used at a000
		.ROM	$62A99, 2008

; =============== S U B	R O U T	I N E =======================================
sub_24F261:
		JMP		sub_24F414

; =============== S U B	R O U T	I N E =======================================
sub_24F264:
		JMP		sub_24F431

; =============== S U B	R O U T	I N E =======================================
sub_24F267:
		JMP		sub_24F44E

; =============== S U B	R O U T	I N E =======================================
sub_24F26A:				; CODE XREF: sub_24F326+2-p
					; sub_24F4DC:loc_24F5AD-j
		LDY		#0		; code used at a000
		LDA		(word_6C),Y	; code used at a000
		STA		word_4		; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F276	; code used at a000
		INC		word_6C+1	; code used at a000
loc_24F276:				; CODE XREF: sub_24F26A+8-j
		LDY		#$14		; code used at a000
		LDX		#7		; code used at a000
		JSR		sub_24F337	; code used at a000
		LDA		_spr_ram+$BB	; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		STA		_spr_ram+$BB	; code used at a000
		LDA		_spr_ram+$E3	; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		STA		_spr_ram+$E3	; code used at a000
		LDA		_spr_ram+$E7	; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		STA		_spr_ram+$E7	; code used at a000
		LDA		_spr_ram+$EB	; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		STA		_spr_ram+$EB	; code used at a000
		LDA		_spr_ram+$EF	; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		STA		_spr_ram+$EF	; code used at a000
		LDY		#$10		; code used at a000
		LDX		#$7B       ; code used at a000
		JSR		sub_24F337	; code used at a000
		LDY		#0		; code used at a000
		LDA		(word_6C),Y	; code used at a000
		STA		word_4		; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F2BD	; code used at a000
		INC		word_6C+1	; code used at a000
loc_24F2BD:				; CODE XREF: sub_24F26A+4F-j
		LDY		#$12		; code used at a000
		LDX		#4		; code used at a000
		JSR		sub_24F337	; code used at a000
		LDY		#$10		; code used at a000
		LDX		#$78       ; code used at a000
		JSR		sub_24F337	; code used at a000
		LDY		#0		; code used at a000
		LDA		(word_6C),Y	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F2D5	; code used at a000
		INC		word_6C+1	; code used at a000
loc_24F2D5:				; CODE XREF: sub_24F26A+67-j
		STA		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24F2DB:				; CODE XREF: sub_24F326+7-p
					; sub_24F4DC:loc_24F5B0-j
		LDY		#0		; code used at a000
		LDA		(word_6C),Y	; code used at a000
		STA		word_4		; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F2E7	; code used at a000
		INC		word_6C+1
loc_24F2E7:				; CODE XREF: sub_24F2DB+8-j
		LDY		#9		; code used at a000
		LDX		#$57       ; code used at a000
		JSR		sub_24F337	; code used at a000
		LDA		_spr_ram+$C3	; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		STA		_spr_ram+$C3	; code used at a000
		LDA		_spr_ram+$C7	; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		STA		_spr_ram+$C7	; code used at a000
		LDY		#0		; code used at a000
		LDA		(word_6C),Y	; code used at a000
		STA		word_4		; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F30C	; code used at a000
		INC		word_6C+1	; code used at a000
loc_24F30C:				; CODE XREF: sub_24F2DB+2D-j
		LDY		#9		; code used at a000
		LDX		#$54       ; code used at a000
		JSR		sub_24F337	; code used at a000
		LDY		#0		; code used at a000
		LDA		(word_6C),Y	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F31D	; code used at a000
		INC		word_6C+1	; code used at a000
loc_24F31D:				; CODE XREF: sub_24F2DB+3E-j
		STA		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24F323:				; CODE XREF: sub_24F4DC:loc_24F5B3-j
		JMP		sub_24F3C7

; =============== S U B	R O U T	I N E =======================================
sub_24F326:				; CODE XREF: sub_24F4DC:loc_24F5BF-j
		TXA
		PHA
		JSR		sub_24F26A
		PLA
		TAX
		JSR		sub_24F2DB
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F331:				; CODE XREF: sub_24F4DC:loc_24F5B6-j
		JMP		sub_24F35D	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24F334:				; CODE XREF: sub_24F4DC:loc_24F5BC-j
		JMP		sub_24F39D	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24F337:				; CODE XREF: sub_24F26A+10-p
					; sub_24F26A+44-p sub_24F26A+57-p
					; sub_24F26A+5E-p sub_24F2DB+10-p
					; sub_24F2DB+35-p sub_24F46B+10-p
					; sub_24F46B+44-p sub_24F46B+57-p
					; sub_24F46B+5E-p
		PHA				; code used at a000
loc_24F338:				; CODE XREF: sub_24F337+F-j
		LDA		_spr_ram,X	; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		STA		_spr_ram,X	; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		DEY				; code used at a000
		BNE		loc_24F338	; code used at a000
		PLA				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
; unused
sub_24F34A:
		PHA
loc_24F34B:				; CODE XREF: sub_24F34A+F-j
		LDA		_spr_ram,X
		SEC
		SBC		word_4
		STA		_spr_ram,X
		INX
		INX
		INX
		INX
		DEY
		BNE		loc_24F34B
		PLA
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F35D:				; CODE XREF: sub_24F331-j
		LDA		(word_6C),Y	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F365	; code used at a000
		INC		word_6C+1
loc_24F365:				; CODE XREF: sub_24F35D+4-j
		TAX				; code used at a000
		LDA		off_24F39B	; code used at a000
		STA		word_6E		; code used at a000
		LDA		off_24F39B+1	; code used at a000
		STA		word_6E+1	; code used at a000
		TXA				; code used at a000
		BEQ		loc_24F381	; code used at a000
loc_24F373:				; CODE XREF: sub_24F35D+22-j
		LDA		word_6E		; code used at a000
		CLC				; code used at a000
		ADC		#$14		; code used at a000
		STA		word_6E		; code used at a000
		BCC		loc_24F37E	; code used at a000
		INC		word_6E+1
loc_24F37E:				; CODE XREF: sub_24F35D+1D-j
		DEX				; code used at a000
		BNE		loc_24F373	; code used at a000
loc_24F381:				; CODE XREF: sub_24F35D+14-j
		LDY		#0		; code used at a000
		LDX		#0		; code used at a000
loc_24F385:				; CODE XREF: sub_24F35D+34-j
		LDA		(word_6E),Y	; code used at a000
		STA		_spr_ram+5,X	; code used at a000
		INY				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		CPY		#$14		; code used at a000
		BCC		loc_24F385	; code used at a000
		LDA		#0		; code used at a000
loc_24F395:				; code used at a000
		STA		word_4
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000
off_24F39B:
		.WORD byte_24FAC1	; DATA XREF: sub_24F35D+9-r
					; sub_24F35D+E-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24F39D:				; CODE XREF: sub_24F334-j
		LDA		(word_6C),Y	; code used at a000
		INC		word_6C		; code used at a000
loc_24F3A1:				; code used at a000
		BNE		loc_24F3A5
		INC		word_6C+1
loc_24F3A5:				; CODE XREF: sub_24F39D:loc_24F3A1-j
		STA		word_4		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		TAY				; code used at a000
		LDX		#0		; code used at a000
loc_24F3B0:				; CODE XREF: sub_24F39D+20-j
		LDA		byte_24FBED,Y	; code used at a000
		STA		_spr_ram+$55,X	; code used at a000
		INY				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
loc_24F3BB:				; code used at a000
		CPX		#$24 
		BCC		loc_24F3B0	; code used at a000
		LDA		#0		; code used at a000
		STA		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24F3C7:				; CODE XREF: sub_24F323-j
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F3CF
		INC		word_6C+1
loc_24F3CF:				; CODE XREF: sub_24F3C7+4-j
		ASL
		ASL
		ASL
		ASL
		TAY
		LDX		#0
loc_24F3D6:				; CODE XREF: sub_24F3C7+1C-j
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
loc_24F3E9:				; CODE XREF: sub_24F3C7+33-j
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
					; DATA XREF: sub_24F3C7:loc_24F3E9-r

; =============== S U B	R O U T	I N E =======================================
sub_24F414:				; CODE XREF: sub_24F261-j sub_24F69A-p
					; sub_24F727-p
		LDX		#0		; code used at a000
loc_24F416:				; CODE XREF: sub_24F414+13-j
		LDA		(word_6C),Y	; code used at a000
		STA		_spr_ram+5,X	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F421	; code used at a000
		INC		word_6C+1
loc_24F421:				; CODE XREF: sub_24F414+9-j
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		CPX		#$50       ; code used at a000
		BCC		loc_24F416	; code used at a000
		LDA		#0		; code used at a000
		STA		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_24F431:				; CODE XREF: sub_24F264-j sub_24F71C-p
		LDX		#0
loc_24F433:				; CODE XREF: sub_24F431+13-j
		LDA		(word_6C),Y
		STA		_spr_ram+$55,X
		INC		word_6C
		BNE		loc_24F43E
		INC		word_6C+1
loc_24F43E:				; CODE XREF: sub_24F431+9-j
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
sub_24F44E:				; CODE XREF: sub_24F267-j
		LDX		#0
loc_24F450:				; CODE XREF: sub_24F44E+13-j
		LDA		(word_6C),Y
		STA		_spr_ram+$79,X
		INC		word_6C
		BNE		loc_24F45B
		INC		word_6C+1
loc_24F45B:				; CODE XREF: sub_24F44E+9-j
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
sub_24F46B:				; CODE XREF: sub_24F4DC:loc_24F5B9-j
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F477
		INC		word_6C+1
loc_24F477:				; CODE XREF: sub_24F46B+8-j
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
loc_24F4BE:				; CODE XREF: sub_24F46B+4F-j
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
loc_24F4D6:				; CODE XREF: sub_24F46B+67-j
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F4DC:				; CODE XREF: sub_24E747:loc_24E829-p
					; sub_24E747:loc_24E86A-p
		LDY		#$FF		; code used at a000
		STY		word_4+1	; code used at a000
		LDY		#0		; code used at a000
		STY		word_6+1	; code used at a000
		INC		word_6+1	; code used at a000
		LDA		(word_6C),Y	; code used at a000
		BEQ		loc_24F537	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_24F564	; code used at a000
		TAX				; code used at a000
		BMI		loc_24F56C	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F4F7	; code used at a000
		INC		word_6C+1
loc_24F4F7:				; CODE XREF: sub_24F4DC+17-j
		LDA		(word_6C),Y	; code used at a000
		STA		word_4		; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F501	; code used at a000
		INC		word_6C+1
loc_24F501:				; CODE XREF: sub_24F4DC+21-j
		LDA		(word_6C),Y	; code used at a000
		STA		word_4+1	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F50B	; code used at a000
		INC		word_6C+1
loc_24F50B:				; CODE XREF: sub_24F4DC+2B-j
		LDA		(word_6C),Y	; code used at a000
		STA		word_6+1	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F515	; code used at a000
		INC		word_6C+1
loc_24F515:				; CODE XREF: sub_24F4DC+35-j
		TXA				; code used at a000
		LDX		#0		; code used at a000
		CMP		#1		; code used at a000
		BEQ		loc_24F598	; code used at a000
		CMP		#2		; code used at a000
		BEQ		loc_24F59B	; code used at a000
		CMP		#3		; code used at a000
		BEQ		loc_24F59E	; code used at a000
		CMP		#4		; code used at a000
		BEQ		loc_24F5A1	; code used at a000
		CMP		#5		; code used at a000
		BEQ		loc_24F5A4	; code used at a000
		CMP		#6		; code used at a000
		BEQ		loc_24F5A7	; code used at a000
		CMP		#7		; code used at a000
		BEQ		loc_24F5AA	; code used at a000
loc_24F534:				; CODE XREF: sub_24F4DC:loc_24F534-j
		JMP		loc_24F534
loc_24F537:				; CODE XREF: sub_24F4DC+C-j
		INC		word_6C		; code used at a000
		BNE		loc_24F53D	; code used at a000
		INC		word_6C+1
loc_24F53D:				; CODE XREF: sub_24F4DC+5D-j
		LDA		(word_6C),Y	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F545	; code used at a000
		INC		word_6C+1
loc_24F545:				; CODE XREF: sub_24F4DC+65-j
		CMP		#1		; code used at a000
		BEQ		loc_24F5C2	; code used at a000
		CMP		#2		; code used at a000
		BEQ		loc_24F5C5	; code used at a000
		CMP		#3		; code used at a000
		BEQ		loc_24F5C8	; code used at a000
		CMP		#4
		BEQ		loc_24F5CB
		CMP		#5
		BEQ		loc_24F5CE
		CMP		#6
		BEQ		loc_24F5D1
		CMP		#7
		BEQ		loc_24F5D4
loc_24F561:				; CODE XREF: sub_24F4DC:loc_24F561-j
		JMP		loc_24F561
loc_24F564:				; CODE XREF: sub_24F4DC+10-j
		INC		word_6C		; code used at a000
		BNE		loc_24F56A	; code used at a000
		INC		word_6C+1
loc_24F56A:				; CODE XREF: sub_24F4DC+8A-j
		SEC				; code used at a000
		RTS				; code used at a000
loc_24F56C:				; CODE XREF: sub_24F4DC+13-j
		INC		word_6C		; code used at a000
		BNE		loc_24F572	; code used at a000
		INC		word_6C+1
loc_24F572:				; CODE XREF: sub_24F4DC+92-j
		LDA		#1		; code used at a000
		STA		word_6+1	; code used at a000
		TXA				; code used at a000
		AND		#$70       ; code used at a000
		CMP		#$10		; code used at a000
		BEQ		loc_24F5AD	; code used at a000
		CMP		#$20       ; code used at a000
		BEQ		loc_24F5B0	; code used at a000
		CMP		#$30       ; code used at a000
		BEQ		loc_24F5BF	; code used at a000
		CMP		#$40       ; code used at a000
		BEQ		loc_24F5B3	; code used at a000
		CMP		#$50       ; code used at a000
		BEQ		loc_24F5B6	; code used at a000
		CMP		#$60       ; code used at a000
		BEQ		loc_24F5BC	; code used at a000
		CMP		#$70 
		BEQ		loc_24F5B9
loc_24F595:				; CODE XREF: sub_24F4DC:loc_24F595-j
		JMP		loc_24F595
loc_24F598:				; CODE XREF: sub_24F4DC+3E-j
		JMP		loc_24F5D7	; code used at a000
loc_24F59B:				; CODE XREF: sub_24F4DC+42-j
		JMP		loc_24F5EF	; code used at a000
loc_24F59E:				; CODE XREF: sub_24F4DC+46-j
		JMP		loc_24F654
loc_24F5A1:				; CODE XREF: sub_24F4DC+4A-j
		JMP		sub_24F69A
loc_24F5A4:				; CODE XREF: sub_24F4DC+4E-j
		JMP		sub_24F704
loc_24F5A7:				; CODE XREF: sub_24F4DC+52-j
		JMP		sub_24F71C
loc_24F5AA:				; CODE XREF: sub_24F4DC+56-j
		JMP		sub_24F727	; code used at a000
loc_24F5AD:				; CODE XREF: sub_24F4DC+9F-j
		JMP		sub_24F26A	; code used at a000
loc_24F5B0:				; CODE XREF: sub_24F4DC+A3-j
		JMP		sub_24F2DB	; code used at a000
loc_24F5B3:				; CODE XREF: sub_24F4DC+AB-j
		JMP		sub_24F323
loc_24F5B6:				; CODE XREF: sub_24F4DC+AF-j
		JMP		sub_24F331	; code used at a000
loc_24F5B9:				; CODE XREF: sub_24F4DC+B7-j
		JMP		sub_24F46B
loc_24F5BC:				; CODE XREF: sub_24F4DC+B3-j
		JMP		sub_24F334	; code used at a000
loc_24F5BF:				; CODE XREF: sub_24F4DC+A7-j
		JMP		sub_24F326
loc_24F5C2:				; CODE XREF: sub_24F4DC+6B-j
		JMP		sub_24F834	; code used at a000
loc_24F5C5:				; CODE XREF: sub_24F4DC+6F-j
		JMP		sub_24F8B1	; code used at a000
loc_24F5C8:				; CODE XREF: sub_24F4DC+73-j
		JMP		sub_24F904	; code used at a000
loc_24F5CB:				; CODE XREF: sub_24F4DC+77-j
		JMP		sub_24F95D
loc_24F5CE:				; CODE XREF: sub_24F4DC+7B-j
		JMP		sub_24F95D
loc_24F5D1:				; CODE XREF: sub_24F4DC+7F-j
		JMP		sub_24F9BD
loc_24F5D4:				; CODE XREF: sub_24F4DC+83-j
		JMP		sub_24F9D7
loc_24F5D7:				; CODE XREF: sub_24F4DC:loc_24F598-j
					; sub_24F4DC+109-j
		LDA		(word_6C),Y	; code used at a000
		STA		_spr_ram+4,X	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F5E2	; code used at a000
		INC		word_6C+1	; code used at a000
loc_24F5E2:				; CODE XREF: sub_24F4DC+102-j
		INX				; code used at a000
		DEC		word_4		; code used at a000
		BNE		loc_24F5D7	; code used at a000
		LDY		#0		; code used at a000
		STY		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000
loc_24F5EF:				; CODE XREF: sub_24F4DC:loc_24F59B-j
		LDA		(word_6C),Y	; code used at a000
		INC		word_6C		; code used at a000
		BNE		loc_24F5F7	; code used at a000
		INC		word_6C+1
loc_24F5F7:				; CODE XREF: sub_24F4DC+117-j
		CMP		#1		; code used at a000
		BEQ		loc_24F612	; code used at a000
		CMP		#2		; code used at a000
		BEQ		loc_24F61F	; code used at a000
		CMP		#3		; code used at a000
		BEQ		loc_24F626	; code used at a000
		CMP		#4		; code used at a000
		BEQ		loc_24F633	; code used at a000
		CMP		#5		; code used at a000
		BEQ		loc_24F63A	; code used at a000
		CMP		#6		; code used at a000
		BEQ		loc_24F647	; code used at a000
loc_24F60F:				; CODE XREF: sub_24F4DC:loc_24F60F-j
		JMP		loc_24F60F
loc_24F612:				; CODE XREF: sub_24F4DC+11D-j
		LDA		_spr_ram+$48
		STA		_spr_ram+$B8
		LDA		#8
		STA		_spr_ram+$B9
		BNE		loc_24F64C
loc_24F61F:				; CODE XREF: sub_24F4DC+121-j
		LDA		#1		; code used at a000
		STA		_spr_ram+$B9	; code used at a000
		BNE		loc_24F64C	; code used at a000
loc_24F626:				; CODE XREF: sub_24F4DC+125-j
		LDA		_spr_ram+$64	; code used at a000
		STA		_spr_ram+$C0	; code used at a000
		LDA		#8		; code used at a000
		STA		_spr_ram+$C1	; code used at a000
		BNE		loc_24F64C	; code used at a000
loc_24F633:				; CODE XREF: sub_24F4DC+129-j
		LDA		#1		; code used at a000
		STA		_spr_ram+$C1	; code used at a000
		BNE		loc_24F64C	; code used at a000
loc_24F63A:				; CODE XREF: sub_24F4DC+12D-j
		LDA		_spr_ram+$64
		STA		_spr_ram+$C4
		LDA		#8
		STA		_spr_ram+$C5
		BNE		loc_24F64C
loc_24F647:				; CODE XREF: sub_24F4DC+131-j
		LDA		#1		; code used at a000
		STA		_spr_ram+$C5	; code used at a000
loc_24F64C:				; CODE XREF: sub_24F4DC:loc_24F61D-j
					; sub_24F4DC+148-j sub_24F4DC+155-j
					; sub_24F4DC+15C-j sub_24F4DC+169-j
		LDY		#0		; code used at a000
		STY		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000
loc_24F654:				; CODE XREF: sub_24F4DC:loc_24F59E-j
		LDA		word_4
		PHA
loc_24F657:				; CODE XREF: sub_24F4DC+18C-j
		LDA		(word_6C),Y
		STA		_spr_ram+$79,X
		INC		word_6C
		BNE		loc_24F662
		INC		word_6C+1
loc_24F662:				; CODE XREF: sub_24F4DC+182-j
		INX
		INX
		INX
		INX
		DEC		word_4
		BNE		loc_24F657
		PLA
		STA		word_4
		LDX		#0
loc_24F66F:				; CODE XREF: sub_24F4DC+1A4-j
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
					; DATA XREF: sub_24F4DC:loc_24F66F-r

; =============== S U B	R O U T	I N E =======================================
sub_24F69A:				; CODE XREF: sub_24F4DC:loc_24F5A1-j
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
loc_24F6BA:				; CODE XREF: sub_24F69A+1C-j
		LDX		#0
loc_24F6BC:				; CODE XREF: sub_24F69A+32-j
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
loc_24F6D6:				; CODE XREF: sub_24F69A+8-j
		LDA		#$F8 
		STA		_spr_ram+$4C
		STA		_spr_ram+$50
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_24F6E8
		INC		word_6C+1
loc_24F6E8:				; CODE XREF: sub_24F69A+4A-j
		LDX		#0
loc_24F6EA:				; CODE XREF: sub_24F69A+60-j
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
sub_24F704:				; CODE XREF: sub_24F4DC:loc_24F5A4-j
					; sub_24F704+E-j
		LDA		(word_6C),Y
		STA		_spr_ram+$C8,X
		INC		word_6C
		BNE		loc_24F70F
		INC		word_6C+1
loc_24F70F:				; CODE XREF: sub_24F704+7-j
		INX
		DEC		word_4
		BNE		sub_24F704
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F71C:				; CODE XREF: sub_24F4DC:loc_24F5A7-j
		JSR		sub_24F431
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F727:				; CODE XREF: sub_24F4DC:loc_24F5AA-j
		JSR		sub_24F414	; code used at a000
		LDA		_spr_ram+6	; code used at a000
		AND		#$40       ; code used at a000
		BEQ		loc_24F734	; code used at a000
		JMP		loc_24F7B4	; code used at a000
loc_24F734:				; CODE XREF: sub_24F727+8-j
		LDA		_spr_ram+$C	; code used at a000
		CMP		_spr_ram+$40	; code used at a000
		BCS		loc_24F785	; code used at a000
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
loc_24F785:				; CODE XREF: sub_24F727+13-j
		LDA		_spr_ram+$48	; code used at a000
		STA		_spr_ram+$40	; code used at a000
		STA		_spr_ram+$44	; code used at a000
		STA		_spr_ram+$4C	; code used at a000
		STA		_spr_ram+$50	; code used at a000
		LDA		_spr_ram+$E3	; code used at a000
		STA		_spr_ram+$43	; code used at a000
		LDA		_spr_ram+$E7	; code used at a000
		STA		_spr_ram+$47	; code used at a000
		LDA		_spr_ram+$EB	; code used at a000
		STA		_spr_ram+$4F	; code used at a000
		LDA		_spr_ram+$EF	; code used at a000
		STA		_spr_ram+$53	; code used at a000
		LDY		#0		; code used at a000
		STY		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000
loc_24F7B4:				; CODE XREF: sub_24F727+A-j
		LDA		_spr_ram+$C	; code used at a000
		CMP		_spr_ram+$40	; code used at a000
		BCS		loc_24F805	; code used at a000
		SEC				; code used at a000
		SBC		#8		; code used at a000
		STA		_spr_ram+$40	; code used at a000
		STA		_spr_ram+$44	; code used at a000
		LDA		#$F8       ; code used at a000
		STA		_spr_ram+$4C	; code used at a000
		STA		_spr_ram+$50	; code used at a000
		LDA		_spr_ram+$43	; code used at a000
		STA		_spr_ram+$E3	; code used at a000
		LDA		_spr_ram+$47	; code used at a000
		STA		_spr_ram+$E7	; code used at a000
		LDA		_spr_ram+$4F	; code used at a000
		STA		_spr_ram+$EB	; code used at a000
		LDA		_spr_ram+$53	; code used at a000
		STA		_spr_ram+$EF	; code used at a000
		LDA		_spr_ram+$F	; code used at a000
		STA		_spr_ram+$43	; code used at a000
		LDA		_spr_ram+$13	; code used at a000
		STA		_spr_ram+$47	; code used at a000
		LDA		_spr_ram+$17	; code used at a000
		SEC				; code used at a000
		SBC		#8		; code used at a000
		STA		_spr_ram+$4F	; code used at a000
		STA		_spr_ram+$53	; code used at a000
		LDY		#0		; code used at a000
		STY		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000
loc_24F805:				; CODE XREF: sub_24F727+93-j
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
sub_24F834:				; CODE XREF: sub_24F4DC:loc_24F5C2-j
		LDX		#0		; code used at a000
loc_24F836:				; CODE XREF: sub_24F834+10-j
		LDA		_spr_ram+6,X	; code used at a000
		EOR		#$40       ; code used at a000
		STA		_spr_ram+6,X	; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		CPX		#$50       ; code used at a000
		BCC		loc_24F836	; code used at a000
		LDX		#0		; code used at a000
		LDY		#0		; code used at a000
		LDA		_spr_ram+6	; code used at a000
		AND		#$40       ; code used at a000
		BEQ		loc_24F881	; code used at a000
loc_24F851:				; CODE XREF: sub_24F834+2E-j
		LDA		byte_24FA5F,X	; code used at a000
		CLC				; code used at a000
		ADC		_spr_ram+7,Y	; code used at a000
		STA		_spr_ram+7,Y	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		CPY		#$50       ; code used at a000
		BCC		loc_24F851	; code used at a000
		LDY		#0		; code used at a000
loc_24F866:				; CODE XREF: sub_24F834+43-j
		LDA		byte_24FA5F,X	; code used at a000
		CLC				; code used at a000
		ADC		_spr_ram+$E3,Y	; code used at a000
		STA		_spr_ram+$E3,Y	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		CPY		#$10		; code used at a000
		BCC		loc_24F866	; code used at a000
		LDY		#0		; code used at a000
		STY		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000
loc_24F881:				; CODE XREF: sub_24F834+1B-j
					; sub_24F834+5E-j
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
loc_24F896:				; CODE XREF: sub_24F834+73-j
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
sub_24F8B1:				; CODE XREF: sub_24F4DC:loc_24F5C5-j
		LDX		#0		; code used at a000
loc_24F8B3:				; CODE XREF: sub_24F8B1+10-j
		LDA		_spr_ram+$56,X	; code used at a000
		EOR		#$40       ; code used at a000
		STA		_spr_ram+$56,X	; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
loc_24F8BF:				; code used at a000
		CPX		#$24 
		BCC		loc_24F8B3	; code used at a000
		LDX		#0		; code used at a000
		LDY		#0		; code used at a000
		LDA		_spr_ram+$56	; code used at a000
		AND		#$40       ; code used at a000
		BEQ		loc_24F8E9	; code used at a000
loc_24F8CE:				; CODE XREF: sub_24F8B1+2E-j
		LDA		byte_24FA8F,X	; code used at a000
		CLC				; code used at a000
		ADC		_spr_ram+$57,Y	; code used at a000
		STA		_spr_ram+$57,Y	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		CPY		#$24       ; code used at a000
		BCC		loc_24F8CE	; code used at a000
		LDY		#0		; code used at a000
		STY		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000
loc_24F8E9:				; CODE XREF: sub_24F8B1+1B-j
					; sub_24F8B1+49-j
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
sub_24F904:				; CODE XREF: sub_24F4DC:loc_24F5C8-j
		LDX		#0		; code used at a000
loc_24F906:				; CODE XREF: sub_24F904+10-j
		LDA		_spr_ram+$7A,X	; code used at a000
		EOR		#$40       ; code used at a000
		STA		_spr_ram+$7A,X	; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
loc_24F911:				; code used at a000
		INX
		CPX		#$40       ; code used at a000
		BCC		loc_24F906	; code used at a000
		LDX		#0		; code used at a000
		LDY		#0		; code used at a000
loc_24F91A:				; code used at a000
		LDA		_spr_ram+$7A
loc_24F91D:				; code used at a000
		AND		#$40 
		BEQ		loc_24F93F	; code used at a000
loc_24F921:				; CODE XREF: sub_24F904+31-j
		LDA		byte_24FAA1,X	; code used at a000
		CLC				; code used at a000
		ADC		_spr_ram+$7B,Y	; code used at a000
		SEC				; code used at a000
		SBC		#$40       ; code used at a000
		STA		_spr_ram+$7B,Y	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		CPY		#$40       ; code used at a000
		BCC		loc_24F921	; code used at a000
		LDY		#0		; code used at a000
		STY		word_4		; code used at a000
		BIT		word_4		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000
loc_24F93F:				; CODE XREF: sub_24F904+1B-j
					; sub_24F904+4F-j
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
sub_24F95D:				; CODE XREF: sub_24F4DC:loc_24F5CB-j
					; sub_24F4DC:loc_24F5CE-j
		LDX		#0
loc_24F95F:				; CODE XREF: sub_24F95D+9-j
		LDA		_spr_ram+$54,X
		PHA
		INX
		CPX		#$10
		BCC		loc_24F95F
		LDX		#0
loc_24F96A:				; CODE XREF: sub_24F95D+16-j
		LDA		_spr_ram+$A8,X
		STA		_spr_ram+$54,X
		INX
		CPX		#$10
		BCC		loc_24F96A
		LDX		#$F
loc_24F977:				; CODE XREF: sub_24F95D+1F-j
		PLA
		STA		_spr_ram+$A8,X
		DEX
		BPL		loc_24F977
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F988
		INC		word_6C+1
loc_24F988:				; CODE XREF: sub_24F95D+27-j
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
; unused
sub_24F98E:
		LDX		#0
loc_24F990:				; CODE XREF: sub_24F98E+9-j
		LDA		_spr_ram+$A8,X
		PHA
		INX
		CPX		#$10
		BCC		loc_24F990
		LDX		#0
		LDY		#$F
loc_24F99D:				; CODE XREF: sub_24F98E+1D-j
		LDA		_spr_ram+$54,X
		STA		_spr_ram+$A8,Y
		PLA
		STA		_spr_ram+$54,X
		DEY
		INX
		CPX		#$10
		BCC		loc_24F99D
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F9B7
		INC		word_6C+1
loc_24F9B7:				; CODE XREF: sub_24F98E+25-j
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_24F9BD:				; CODE XREF: sub_24F4DC:loc_24F5D1-j
		LDX		#0
		LDY		#0
		LDA		#$F8 
loc_24F9C3:				; CODE XREF: sub_24F9BD+10-j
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
sub_24F9D7:				; CODE XREF: sub_24F4DC:loc_24F5D4-j
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F9E1
		INC		word_6C+1
loc_24F9E1:				; CODE XREF: sub_24F9D7+6-j
		CMP		#1
		BEQ		loc_24F9F0
		CMP		#2
		BEQ		loc_24FA17
		CMP		#3
		BEQ		loc_24FA3B
loc_24F9ED:				; CODE XREF: sub_24F9D7:loc_24F9ED-j
		JMP		loc_24F9ED
loc_24F9F0:				; CODE XREF: sub_24F9D7+C-j
		LDY		#0
		LDX		#0
loc_24F9F4:				; CODE XREF: sub_24F9D7+2E-j
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24F9FC
		INC		word_6C+1
loc_24F9FC:				; CODE XREF: sub_24F9D7+21-j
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
loc_24FA11:				; CODE XREF: sub_24F9D7+36-j
		STA		word_4
		BIT		word_4
		CLC
locret_24FA16:
		RTS
loc_24FA17:				; CODE XREF: sub_24F9D7+10-j
		LDY		#0
		LDX		#0
loc_24FA1B:				; CODE XREF: sub_24F9D7+52-j
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24FA23
		INC		word_6C+1
loc_24FA23:				; CODE XREF: sub_24F9D7+48-j
		STA		_spr_ram+$78,X
		INX
		CPX		#$40 
		BCC		loc_24FA1B
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24FA35
		INC		word_6C+1
loc_24FA35:				; CODE XREF: sub_24F9D7+5A-j
		STA		word_4
		BIT		word_4
		CLC
		RTS
loc_24FA3B:				; CODE XREF: sub_24F9D7+14-j
		LDY		#0
		LDX		#0
loc_24FA3F:				; CODE XREF: sub_24F9D7+76-j
		LDA		(word_6C),Y
		STA		_spr_ram+4,X
		INC		word_6C
		BNE		loc_24FA4A
		INC		word_6C+1
loc_24FA4A:				; CODE XREF: sub_24F9D7+6F-j
		INX
		CPX		#$50 
		BCC		loc_24FA3F
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_24FA59
		INC		word_6C+1
loc_24FA59:				; CODE XREF: sub_24F9D7+7E-j
		STA		word_4
		BIT		word_4
		CLC
		RTS
byte_24FA5F:
					; DATA XREF: sub_24F834:loc_24F851-r
					; sub_24F834:loc_24F866-r
		;	data used at a000
		.ROM	$63A6F, 24
byte_24FA77:
					; DATA XREF: sub_24F834:loc_24F881-r
					; sub_24F834:loc_24F896-r
		.ROM	$63A87, 24
byte_24FA8F:
		.ROM	$63A9F, 9
					; DATA XREF: sub_24F8B1:loc_24F8CE-r
					; data used at a000
byte_24FA98:
		.ROM	$63AA8, 9
					; DATA XREF: sub_24F8B1:loc_24F8E9-r
byte_24FAA1:
		.ROM	$63AB1, 16
					; DATA XREF: sub_24F904:loc_24F921-r
					; data used at a000
byte_24FAB1:
		.ROM	$63AC1, 16
					; DATA XREF: sub_24F904:loc_24F93F-r
byte_24FAC1:
					; DATA XREF: BANK18:off_24F39B-o
		;	ind data used at a000
		.ROM	$63AD1, 300
byte_24FBED:
					; DATA XREF: sub_24F39D:loc_24F3B0-r
		.ROM	$63BFD, 207
byte_24FCBC:
					; DATA XREF: sub_24F3C7:loc_24F3D6-r
		.ROM	$63CCC, 160

		ECHO "bank 18 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
