
		ORG $8000

_chr_terrain_bg_data0:
					; DATA XREF: sub_176305+AE-o
					; sub_176305+B2-o
		;	ind data used at 8000
		.ROM	$24010, 432
_chr_terrain_bg_data1:
					; DATA XREF: sub_176305+B6-o
					; sub_176305+BA-o
		.ROM	$241C0, 14304
byte_E3990:
					; DATA XREF: sub_174D3F+5-r
		;	data used at a000
		.ROM	$279A0, 71
_unused_16:
		.BYTE $FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF

; =============== S U B	R O U T	I N E =======================================
sub_E39E0:				; CODE XREF: sub_174CFF+5-P
		LDA		#$10		; code used at a000
		STA		word_4+1	; code used at a000
		LDX		#0		; code used at a000
		BEQ		sub_E3A01	; code used at a000
loc_E39E8:				; CODE XREF: sub_174D0D+5-P
		LDA		#0		; code used at a000
		LDX		#2		; code used at a000
		STX		word_4+1	; code used at a000
		JSR		sub_E3A01	; code used at a000
		LDA		#0		; code used at a000
		STA		word_4+1	; code used at a000
		LDA		#$20       ; code used at a000
		STA		word_6E+1	; code used at a000
		LDA		#1		; code used at a000
		STA		word_6E		; code used at a000
		LDX		#4		; code used at a000
		BNE		loc_E3A05	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_E3A01:				; CODE XREF: sub_E39E0+6-j sub_E39E0+E-p
		STA		word_6E+1	; code used at a000
		STA		word_6E		; code used at a000
loc_E3A05:				; CODE XREF: sub_E39E0+1F-j
		LDA		off_E3A8E,X	; code used at a000
		STA		word_6C		; code used at a000
		LDA		off_E3A8E+1,X	; code used at a000
		STA		word_6C+1	; code used at a000
		LDA		#$A		; code used at a000
		STA		word_4		; code used at a000
loc_E3A13:				; CODE XREF: sub_E3A01+46-j
		LDA		word_6E		; code used at a000
		ORA		#$80       ; code used at a000
		STA		byte_300	; code used at a000
		LDA		#$40       ; code used at a000
		STA		byte_301	; code used at a000
		LDA		word_6E+1	; code used at a000
		STA		byte_302	; code used at a000
		LDX		#0		; code used at a000
		JSR		sub_E3A4A	; code used at a000
		JSR		sub_E3A4A	; code used at a000
		JSR		sub_E3A4A	; code used at a000
		JSR		sub_E3A4A	; code used at a000
		LDA		#1		; code used at a000
		STA		byte_6D9	; code used at a000
		JSR		sub_E3A77	; code used at a000
		LDA		word_6E+1	; code used at a000
		CLC				; code used at a000
		ADC		#$40       ; code used at a000
		STA		word_6E+1	; code used at a000
		BCC		loc_E3A45	; code used at a000
		INC		word_6E		; code used at a000
loc_E3A45:				; CODE XREF: sub_E3A01+40-j
		DEC		word_4		; code used at a000
		BNE		loc_E3A13	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_E3A4A:				; CODE XREF: sub_E3A01+25-p
					; sub_E3A01+28-p sub_E3A01+2B-p
					; sub_E3A01+2E-p
		JSR		sub_E3A51	; code used at a000
		LDA		word_4+1	; code used at a000
		BNE		sub_E3A6B	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_E3A51:				; CODE XREF: sub_E3A4A-p
		LDY		#0		; code used at a000
loc_E3A53:				; CODE XREF: sub_E3A51+C-j
		LDA		(word_6C),Y	; code used at a000
		STA		byte_303,X	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		TYA				; code used at a000
		AND		#7		; code used at a000
		BNE		loc_E3A53	; code used at a000
		LDA		word_6C		; code used at a000
		CLC				; code used at a000
		ADC		#8		; code used at a000
		STA		word_6C		; code used at a000
		BCC		locret_E3A6A	; code used at a000
		INC		word_6C+1	; code used at a000
locret_E3A6A:				; CODE XREF: sub_E3A51+15-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_E3A6B:				; CODE XREF: sub_E3A4A+5-j sub_E3A6B+9-j
		LDA		#0		; code used at a000
		STA		byte_303,X	; code used at a000
		INX				; code used at a000
		TXA				; code used at a000
		AND		#$F		; code used at a000
		BNE		sub_E3A6B	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_E3A77:				; CODE XREF: sub_E3A01+36-p
		JSR		sub_E3A81	; code used at a000
loc_E3A7A:				; CODE XREF: sub_E3A77+7-j
		LDA		#4		; code used as ind data	at a000
		AND		_nmi_flags	; code used as ind data	at a000
		BNE		loc_E3A7A	; code used as ind data	at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_E3A81:				; CODE XREF: sub_E3A77-p sub_E3A81+4-j
		LDA		#4		; code used at a000
		AND		_nmi_flags	; code used at a000
		BNE		sub_E3A81	; code used at a000
		LDA		#4		; code used at a000
		ORA		_nmi_flags	; code used at a000
		STA		_nmi_flags	; code used at a000
		RTS				; code used at a000
off_E3A8E:
		.WORD byte_E3A94	; DATA XREF: sub_E3A01:loc_E3A05-r
					; sub_E3A01+9-r
					; data used at a000
		.WORD byte_E3BBC	; data used at a000
		.WORD byte_E3C4C	; data used at a000
byte_E3A94:
					; DATA XREF: BANK9:off_E3A8E-o
		;	ind data used at a000
		.ROM	$27AA4, 296
byte_E3BBC:
					; DATA XREF: BANK9:BA90-o
		;	ind data used at a000
		.ROM	$27BCC, 144
byte_E3C4C:
					; DATA XREF: BANK9:BA92-o
		;	ind data used at a000
		.ROM	$27C5C, 52

; =============== S U B	R O U T	I N E =======================================
sub_E3C80:				; CODE XREF: sub_177E23+5-P
		LDA		byte_8B		; code used as ind data	at a000
		STA		word_3E		; code used as ind data	at a000
		BIT		byte_60B7	; code used as ind data	at a000
		BVS		loc_E3C93	; code used as ind data	at a000
		LDX		byte_60CD	; code used as ind data	at a000
		CMP		#$72       ; code used as ind data at a000
		BNE		loc_E3C9C	; code used as ind data	at a000
		JMP		loc_E3D37	; ind data used	at a000
loc_E3C93:				; CODE XREF: sub_E3C80+7-j
		JMP		loc_E3D17	; code used as ind data	at a000
loc_E3C96:				; CODE XREF: sub_E3C80+1E-j
		JMP		loc_E3D2A	; ind data used	at a000
loc_E3C99:				; CODE XREF: sub_E3C80+2A-j
		JMP		loc_E3D48	; ind data used	at a000
loc_E3C9C:				; CODE XREF: sub_E3C80+E-j
		CMP		#$75       ; code used as ind data at a000
		BEQ		loc_E3C96	; code used as ind data	at a000
		LDX		byte_2A		; code used as ind data	at a000
		CPX		#$D7       ; code used as ind data at a000
		BNE		loc_E3CAC	; code used as ind data	at a000
		LDY		byte_2B		; ind data used	at a000
		CPY		#$9A       ; ind data used at a000
		BEQ		loc_E3C99	; ind data used	at a000
loc_E3CAC:				; CODE XREF: sub_E3C80+24-j
		CMP		#$E		; code used as ind data	at a000
		BNE		loc_E3CC4	; code used as ind data	at a000
		LDX		byte_60BA	; ind data used	at a000
		BPL		loc_E3CB9	; ind data used	at a000
		LDA		#$C2       ; ind data used at a000
		BNE		loc_E3D14	; ind data used	at a000
loc_E3CB9:				; CODE XREF: sub_E3C80+33-j
		LDA		byte_60CA	; ind data used	at a000
		AND		#4		; ind data used	at a000
		BEQ		locret_E3D16	; ind data used	at a000
		LDA		#$C0       ; ind data used at a000
		BNE		loc_E3D14	; ind data used	at a000
loc_E3CC4:				; CODE XREF: sub_E3C80+2E-j
		CMP		#$7D       ; code used as ind data at a000
		BNE		loc_E3CD1	; code used as ind data	at a000
		LDX		byte_60BA	; ind data used	at a000
		BPL		loc_E3D14	; ind data used	at a000
		LDA		#$C1       ; ind data used at a000
		BNE		loc_E3D14	; ind data used	at a000
loc_E3CD1:				; CODE XREF: sub_E3C80+46-j
		CMP		#$23       ; code used as ind data at a000
		BNE		loc_E3CE0	; code used as ind data	at a000
		LDA		byte_60CA	; ind data used	at a000
		AND		#$20       ; ind data used at a000
		BEQ		locret_E3D16	; ind data used	at a000
		LDA		#$95       ; ind data used at a000
		BNE		loc_E3D14	; ind data used	at a000
loc_E3CE0:				; CODE XREF: sub_E3C80+53-j
		CMP		#$47       ; code used as ind data at a000
		BNE		loc_E3CED	; code used as ind data	at a000
		LDX		byte_60CB	; code used as ind data	at a000
		BPL		locret_E3D16	; code used as ind data	at a000
		LDA		#$AC       ; ind data used at a000
		BNE		loc_E3D14	; ind data used	at a000
loc_E3CED:				; CODE XREF: sub_E3C80+62-j
		CMP		#$6B       ; code used as ind data at a000
		BNE		loc_E3CFA	; code used as ind data	at a000
		LDX		byte_60C5	; code used as ind data	at a000
		BPL		locret_E3D16	; code used as ind data	at a000
		LDA		#$AB       ; code used as ind data at a000
		BNE		loc_E3D14	; code used as ind data	at a000
loc_E3CFA:				; CODE XREF: sub_E3C80+6F-j
		CMP		#$17		; code used as ind data	at a000
		BNE		loc_E3D07	; code used as ind data	at a000
		LDX		byte_60B9	; ind data used	at a000
		BPL		locret_E3D16	; ind data used	at a000
		LDA		#$B7       ; ind data used at a000
		BNE		loc_E3D14	; ind data used	at a000
loc_E3D07:				; CODE XREF: sub_E3C80+7C-j
		CMP		#$8A       ; code used as ind data at a000
		BNE		loc_E3D14	; code used as ind data	at a000
		LDX		byte_60B9	; ind data used	at a000
		BPL		locret_E3D16	; ind data used	at a000
		LDA		#$B8       ; ind data used at a000
		BNE		loc_E3D14	; ind data used	at a000
loc_E3D14:				; CODE XREF: sub_E3C80+37-j
					; sub_E3C80+42-j sub_E3C80+4B-j
					; sub_E3C80+4F-j sub_E3C80+5E-j
					; sub_E3C80+6B-j sub_E3C80+78-j
					; sub_E3C80+85-j sub_E3C80+89-j
					; sub_E3C80+A8-j sub_E3C80+AC-j
					; sub_E3C80+B5-j sub_E3C80+B9-j
					; sub_E3C80+BE-j sub_E3C80+C4-j
					; sub_E3C80+E4-j
		STA		word_3E		; code used as ind data	at a000
locret_E3D16:				; CODE XREF: sub_E3C80+3E-j
					; sub_E3C80+5A-j sub_E3C80+67-j
					; sub_E3C80+74-j sub_E3C80+81-j
					; sub_E3C80+8E-j sub_E3C80+9C-j
					; sub_E3C80+B1-j sub_E3C80+C6-j
					; sub_E3C80+DA-j sub_E3C80+E0-j
		RTS				; code used as ind data	at a000
loc_E3D17:				; CODE XREF: sub_E3C80:loc_E3C93-j
		LDX		#0		; code used as ind data	at a000
loc_E3D19:				; CODE XREF: sub_E3C80+A3-j
					; sub_E3C80+D3-j
		LDY		byte_E3D66,X	; code used as ind data	at a000
		BEQ		locret_E3D16	; code used as ind data	at a000
		CPY		word_3E		; code used as ind data	at a000
		BEQ		loc_E3D25	; code used as ind data	at a000
		INX				; code used as ind data	at a000
		BNE		loc_E3D19	; code used as ind data	at a000
loc_E3D25:				; CODE XREF: sub_E3C80+A0-j
		LDA		byte_E3D74,X	; code used as ind data	at a000
		BNE		loc_E3D14	; code used as ind data	at a000
loc_E3D2A:				; CODE XREF: sub_E3C80:loc_E3C96-j
		CPX		#$FF		; ind data used	at a000
		BNE		loc_E3D14	; ind data used	at a000
		LDA		byte_60B7	; ind data used	at a000
		BMI		locret_E3D16	; ind data used	at a000
		LDA		#$CE       ; ind data used at a000
		BNE		loc_E3D14	; ind data used	at a000
loc_E3D37:				; CODE XREF: sub_E3C80+10-j
		CPX		#0		; ind data used	at a000
		BEQ		loc_E3D14	; ind data used	at a000
		BIT		byte_60B7	; ind data used	at a000
		BMI		loc_E3D14	; ind data used	at a000
		TXA				; ind data used	at a000
		LSR		; ind data used	at a000
		LDA		#$CD       ; ind data used at a000
		BCS		loc_E3D14	; ind data used	at a000
		BCC		locret_E3D16	; ind data used	at a000
loc_E3D48:				; CODE XREF: sub_E3C80:loc_E3C99-j
		LDA		byte_60CD	; ind data used	at a000
		AND		#$20       ; ind data used at a000
		BEQ		loc_E3D55	; ind data used	at a000
		LDA		word_3E		; ind data used	at a000
		LDX		#7		; ind data used	at a000
		BNE		loc_E3D19	; ind data used	at a000
loc_E3D55:				; CODE XREF: sub_E3C80+CD-j
		LDA		byte_60CA	; ind data used	at a000
		AND		#8		; ind data used	at a000
		BEQ		locret_E3D16	; ind data used	at a000
		LDA		byte_8B		; ind data used	at a000
		CMP		#6		; ind data used	at a000
		BNE		locret_E3D16	; ind data used	at a000
		LDA		#$F3       ; ind data used at a000
		BNE		loc_E3D14	; ind data used	at a000
byte_E3D66:
		.ROM	$27D76, 14
					; DATA XREF: sub_E3C80:loc_E3D19-r
					; ind data used	at a000
byte_E3D74:
		.ROM	$27D84, 14
					; DATA XREF: sub_E3C80:loc_E3D25-r
					; ind data used	at a000
_unused_22:
		.BYTE $FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF ;	ind data used at a000
		.BYTE $FF,$FF,$FF,$FF,$FF,$FF
_chr_data_unk5:
					; DATA XREF: BANKF:C1CB-o
		;	ind data used at a000
		.ROM	$27DA8, 64
_chr_data_unk6:
					; DATA XREF: BANKF:C1CE-o
		;	ind data used at a000
		.ROM	$27DE8, 256
_chr_data_unk7:
					; DATA XREF: BANKF:C1D1-o
		;	ind data used at a000
		.ROM	$27EE8, 256

		ECHO "bank 09 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
