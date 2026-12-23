
		ORG $8000

		.WORD _b6_d0		; data used at 8000
		.WORD _b6_d1		; data used at 8000
		.WORD _b6_d2		; data used at 8000
		.WORD _b6_d3		; data used at 8000
		.WORD _b6_d4		; data used at 8000
		.WORD _b6_d5		; data used at 8000
		.WORD _b6_s6		; data used at 8000
		.WORD _b6_s6		; data used at 8000
		.WORD _b6_s8		; data used at 8000
		.WORD _b6_d9
		.WORD _b6_dA
		.WORD _b6_dB		; data used at 8000
		.WORD _b6_sC		; data used at 8000
		.WORD _b6_sD
		.WORD _b6_sE
		.WORD _b6_sF		; data used at 8000
		.WORD _b6_s10
		.WORD _b6_s11
		.WORD _b6_s12		; data used at 8000
		.WORD _b6_s13		; data used at 8000
		.WORD _b6_s14_name_entry_screen	; data used at 8000
		.WORD _b6_s15
		.WORD _b6_s16		; data used at 8000
		.WORD _b6_s17
		.WORD _b6_s18
		.WORD _b6_s19
		.WORD _b6_s1A
		.WORD _b6_s1B
		.WORD _b6_s1C
		.WORD _b6_s1D		; data used at 8000
		.WORD _b6_s1E		; data used at 8000
		.WORD _b6_s1F		; data used at 8000
		.WORD _b6_s20_player_name_veryfy ; data	used at	8000

_b6_d0:
		.WORD byte_9804A	; DATA XREF: BANK6:8000-o
					; ind data used	at 8000
_b6_d1:
		.WORD byte_984CD	; DATA XREF: BANK6:8002-o
					; ind data used	at 8000
_b6_d2:
		.WORD byte_984E2	; DATA XREF: BANK6:8004-o
					; ind data used	at 8000
_b6_d3:
		.WORD byte_9851B	; DATA XREF: BANK6:8006-o
					; ind data used	at 8000
byte_9804A:
					; DATA XREF: BANK6:_b6_d0-o
		;	ind data used at 8000
		.ROM	$1805A, 1155
byte_984CD:
					; DATA XREF: BANK6:_b6_d1-o
		; ind	data used at 8000
		.ROM	$184DD, 21
byte_984E2:
					; DATA XREF: BANK6:_b6_d2-o
		.ROM	$184F2, 57
byte_9851B:
					; DATA XREF: BANK6:_b6_d3-o
		.ROM	$1852B, 18
_map0:
					; DATA XREF: BANK7:_map_data_lib-o
		;	ind data used at 8000
		.ROM	$1853D, 281
_map41:
					; DATA XREF: BANK7:8103-o
		;	ind data used at 8000
		.ROM	$18656, 33
_map42:
					; DATA XREF: BANK7:8106-o BANK7:8172-o
		; ind data used	at 8000
		.ROM	$18677, 18
_map44:
					; DATA XREF: BANK7:8109-o
		;	ind data used at 8000
		.ROM	$18689, 33
_map45:
					; DATA XREF: BANK7:810C-o
		;	ind data used at 8000
		.ROM	$186AA, 42
_map46:
					; DATA XREF: BANK7:810F-o
		;	ind data used at 8000
		.ROM	$186D4, 40
_map47:
					; DATA XREF: BANK7:8112-o
		;	ind data used at 8000
		.ROM	$186FC, 163
_map48:
					; DATA XREF: BANK7:8115-o
		;	ind data used at 8000
		.ROM	$1879F, 52
_map49:
					; DATA XREF: BANK7:8118-o BANK7:81D5-o
					; BANK7:820B-o BANK7:820E-o
		;	ind data used at 8000
		.ROM	$187D3, 55
_map1:
					; DATA XREF: BANK7:8043-o
		;	ind data used at 8000
		.ROM	$1880A, 295
_map4A:
					; DATA XREF: BANK7:811E-o
		;	ind data used at 8000
		.ROM	$18931, 53
_map4B:
		; DATA XREF: BANK7:8121-o
		.ROM	$18966, 11
					; BANK7:8211-o
					; ind data used	at 8000
_map4C:
		.ROM	$18971, 13
					; DATA XREF: BANK7:8124-o
					; ind data used	at 8000
_map4D:
					; DATA XREF: BANK7:8127-o
		; ind data used	at 8000
		.ROM	$1897E, 18
_map4E:
					; DATA XREF: BANK7:812A-o
		.ROM	$18990, 58
_map2:
					; DATA XREF: BANK7:8046-o
		.ROM	$189CA, 229
_map4F:
					; DATA XREF: BANK7:812D-o
		.ROM	$18AAF, 89
_map50:
					; DATA XREF: BANK7:8130-o
		;	ind data used at 8000
		.ROM	$18B08, 250
_map51:
					; DATA XREF: BANK7:8133-o BANK7:8190-o
		; ind data used	at 8000
		.ROM	$18C02, 18
_map52:
					; DATA XREF: BANK7:8136-o
		;	ind data used at 8000
		.ROM	$18C14, 22
_map53:
					; DATA XREF: BANK7:8139-o
		.ROM	$18C2A, 18
_map54:
					; DATA XREF: BANK7:813C-o
		.ROM	$18C3C, 60
_map55:
					; DATA XREF: BANK7:813F-o
		;	ind data used at 8000
		.ROM	$18C78, 190
_map56:
					; DATA XREF: BANK7:8142-o
		;	ind data used at 8000
		.ROM	$18D36, 79
_map57:
					; DATA XREF: BANK7:8145-o
		.ROM	$18D85, 29
_map59:
					; DATA XREF: BANK7:814B-o
		.ROM	$18DA2, 119
_map3:
					; DATA XREF: BANK7:8049-o
		.ROM	$18E19, 386
_map5A:
					; DATA XREF: BANK7:814E-o
		.ROM	$18F9B, 103
_map5C:
					; DATA XREF: BANK7:8154-o
		.ROM	$19002, 49
_map6:
					; DATA XREF: BANK7:8052-o
		.ROM	$19033, 301
_map5E:
		.ROM	$19160, 16
					; DATA XREF: BANK7:815A-o
_map5F:
					; DATA XREF: BANK7:815D-o
		.ROM	$19170, 82
_map60:
					; DATA XREF: BANK7:8160-o
		.ROM	$191C2, 57
_map61:
					; DATA XREF: BANK7:8163-o
		.ROM	$191FB, 187
_map62:
					; DATA XREF: BANK7:8166-o
		.ROM	$192B6, 58
_map63:
		; DATA XREF: BANK7:8169-o
		.ROM	$192F0, 11
_map65:
					; DATA XREF: BANK7:816C-o
		.ROM	$192FB, 18
_map7:
					; DATA XREF: BANK7:8055-o
		;	ind data used at 8000
		.ROM	$1930D, 265
_map66:
					; DATA XREF: BANK7:816F-o
		.ROM	$19416, 26
_map68:
		.ROM	$19430, 16
					; DATA XREF: BANK7:8175-o
_map69:
					; DATA XREF: BANK7:8178-o
		.ROM	$19440, 47
_map6A:
					; DATA XREF: BANK7:817B-o
		;	ind data used at 8000
		.ROM	$1946F, 175
_map6B:
		.ROM	$1951E, 16
					; DATA XREF: BANK7:817E-o
_map6C:
					; DATA XREF: BANK7:8181-o
		;	ind data used at 8000
		.ROM	$1952E, 88
_map6D:
					; DATA XREF: BANK7:8184-o
		.ROM	$19586, 43
_map9:
					; DATA XREF: BANK7:805B-o
		;	ind data used at 8000
		.ROM	$195B1, 157
_map6E:
		.ROM	$1964E, 16
					; DATA XREF: BANK7:8187-o
					; ind data used	at 8000
_map5D:
					; DATA XREF: BANK7:8157-o BANK7:818A-o
		; ind data used	at 8000
		.ROM	$1965E, 17
_map70:
					; DATA XREF: BANK7:818D-o
		.ROM	$1966F, 17
_mapA:
					; DATA XREF: BANK7:805E-o
		.ROM	$19680, 206
_map72:
					; DATA XREF: BANK7:8193-o
		.ROM	$1974E, 98
_map73:
					; DATA XREF: BANK7:8196-o
		.ROM	$197B0, 64
_map74:
					; DATA XREF: BANK7:8199-o
		.ROM	$197F0, 85
_map75:
					; DATA XREF: BANK7:819C-o
		.ROM	$19845, 127
_map77:
		.ROM	$198C4, 13
					; DATA XREF: BANK7:81A2-o
_map76:
					; DATA XREF: BANK7:819F-o
		.ROM	$198D1, 248
_mapB:
					; DATA XREF: BANK7:8061-o
		;	ind data used at 8000
		.ROM	$199C9, 170
_map78:
		.ROM	$19A73, 13
					; DATA XREF: BANK7:81A5-o BANK7:81BA-o
					; ind data used	at 8000
_map79:
					; DATA XREF: BANK7:81A8-o
		;	ind data used at 8000
		.ROM	$19A80, 35
_mapC:
					; DATA XREF: BANK7:8064-o
		;	ind data used at 8000
		.ROM	$19AA3, 185
_map7A:
					; DATA XREF: BANK7:81AB-o
		.ROM	$19B5C, 43
_map7B:
					; DATA XREF: BANK7:81AE-o
		;	ind data used at 8000
		.ROM	$19B87, 28
_mapE:
					; DATA XREF: BANK7:806A-o
		.ROM	$19BA3, 267
_map7E:
					; DATA XREF: BANK7:81B7-o
		.ROM	$19CAE, 19
_mapF:
					; DATA XREF: BANK7:806D-o
		.ROM	$19CC1, 297
_map10:
					; DATA XREF: BANK7:8070-o
		.ROM	$19DEA, 247
_map80:
					; DATA XREF: BANK7:81BD-o
		.ROM	$19EE1, 45
_map11:
					; DATA XREF: BANK7:8073-o
		;	ind data used at 8000
		.ROM	$19F0E, 280
_map81:
					; DATA XREF: BANK7:81C0-o
		.ROM	$1A026, 36
_map82:
					; DATA XREF: BANK7:81C3-o
		.ROM	$1A04A, 22
_map12:
					; DATA XREF: BANK7:8076-o
		.ROM	$1A060, 250
_map13:
					; DATA XREF: BANK7:8079-o
		.ROM	$1A15A, 217
_map83:
					; DATA XREF: BANK7:81C6-o
		.ROM	$1A233, 25
_map14:
					; DATA XREF: BANK7:807C-o
		;	ind data used at a000
		.ROM	$1A24C, 241
_map84:
					; DATA XREF: BANK7:81C9-o
		; ind	data used at a000
		.ROM	$1A33D, 29
_map85:
					; DATA XREF: BANK7:81CC-o
		;	ind data used at a000
		.ROM	$1A35A, 155
_map15:
					; DATA XREF: BANK7:807F-o
		.ROM	$1A3F5, 240
_map87:
					; DATA XREF: BANK7:81D2-o
		.ROM	$1A4E5, 23
_map16:
					; DATA XREF: BANK7:8082-o
		.ROM	$1A4FC, 258
_map8A:
					; DATA XREF: BANK7:81DB-o
		.ROM	$1A5FE, 26
_map8B:
		.ROM	$1A618, 16
					; DATA XREF: BANK7:81DE-o
_map17:
					; DATA XREF: BANK7:8085-o
		.ROM	$1A628, 320
_map8C:
		.ROM	$1A768, 13
					; DATA XREF: BANK7:81E1-o
_map8D:
					; DATA XREF: BANK7:81E4-o
		.ROM	$1A775, 17
_map18:
					; DATA XREF: BANK7:8088-o
		.ROM	$1A786, 221
_map19:
					; DATA XREF: BANK7:808B-o
		.ROM	$1A863, 155
_map8E:
					; DATA XREF: BANK7:81E7-o
		.ROM	$1A8FE, 37
_map1A:
					; DATA XREF: BANK7:808E-o
		.ROM	$1A923, 242
_map8F:
					; DATA XREF: BANK7:81EA-o
		.ROM	$1AA15, 28
_map1B:
					; DATA XREF: BANK7:8091-o
		;	ind data used at a000
		.ROM	$1AA31, 38
_map1C:
					; DATA XREF: BANK7:8094-o
		.ROM	$1AA57, 64
_map90:
					; DATA XREF: BANK7:81ED-o
		.ROM	$1AA97, 28
_map1D:
					; DATA XREF: BANK7:8097-o
		.ROM	$1AAB3, 98
_map1E:
					; DATA XREF: BANK7:809A-o
		; ind	data used at a000
		.ROM	$1AB15, 27
_map1F:
					; DATA XREF: BANK7:809D-o
		.ROM	$1AB30, 30
_map20:
					; DATA XREF: BANK7:80A0-o
		.ROM	$1AB4E, 53
_map21:
					; DATA XREF: BANK7:80A3-o
		.ROM	$1AB83, 94
_map22:
					; DATA XREF: BANK7:80A6-o
		.ROM	$1ABE1, 35
_map23:
					; DATA XREF: BANK7:80A9-o
		.ROM	$1AC04, 222
_map24:
					; DATA XREF: BANK7:80AC-o
		.ROM	$1ACE2, 44
_map25:
					; DATA XREF: BANK7:80AF-o
		.ROM	$1AD0E, 64
_map26:
					; DATA XREF: BANK7:80B2-o
		.ROM	$1AD4E, 42
_map27:
					; DATA XREF: BANK7:80B5-o
		.ROM	$1AD78, 49
_map91:
		; DATA XREF: BANK7:81F0-o
		.ROM	$1ADA9, 11
_map28:
					; DATA XREF: BANK7:80B8-o
		.ROM	$1ADB4, 60
_map92:
					; DATA XREF: BANK7:81F3-o
		.ROM	$1ADF0, 122
_map29:
					; DATA XREF: BANK7:80BB-o
		.ROM	$1AE6A, 83
_map2A:
					; DATA XREF: BANK7:80BE-o
		.ROM	$1AEBD, 40
_map94:
					; DATA XREF: BANK7:81F9-o
		; ind	data used at a000
		.ROM	$1AEE5, 31
_map93:
		; DATA XREF: BANK7:81F6-o
		.ROM	$1AF04, 11
					; ind data used	at a000
_map95:
					; DATA XREF: BANK7:81FC-o
		.ROM	$1AF0F, 37
_map2B:
					; DATA XREF: BANK7:80C1-o BANK7:80C4-o
		;	ind data used at a000
		.ROM	$1AF34, 45
_map4:
					; DATA XREF: BANK7:804C-o
		.ROM	$1AF61, 79
_map97:
					; DATA XREF: BANK7:8202-o
		;	ind data used at a000
		.ROM	$1AFB0, 57
_map98:
					; DATA XREF: BANK7:8205-o
		;	ind data used at a000
		.ROM	$1AFE9, 53
_map99:
					; DATA XREF: BANK7:8208-o
		;	ind data used at a000
		.ROM	$1B01E, 66
_map9D:
					; DATA XREF: BANK7:8214-o
		.ROM	$1B060, 211
_map9E:
					; DATA XREF: BANK7:8217-o
		.ROM	$1B133, 285
_b6_d4:
					; DATA XREF: BANK6:8008-o
		;	ind data used at a000
		.ROM	$1B250, 327
_b6_d5:
					; DATA XREF: BANK6:800A-o
		;	ind data used at a000
		.ROM	$1B397, 97

; =============== S U B	R O U T	I N E =======================================
_b6_sC:					; CODE XREF: sub_A0F4-P
					; DATA XREF: BANK6:8018-o
		LDA		byte_9A		; code used at a000
		CMP		#$C		; code used at a000
		BCC		locret_9B408	; code used at a000
		LDA		byte_8B		; code used at a000
		CMP		#$CC       ; code used at a000
		BEQ		loc_9B456	; code used at a000
		LDA		byte_60C4	; code used at a000
		AND		#$80       ; code used at a000
		STA		byte_60C4	; code used at a000
		LDA		byte_60B7	; code used at a000
		AND		#$7F       ; code used at a000
		STA		byte_60B7	; code used at a000
		JSR		loc_175185	; code used at a000
		SEC				; code used at a000
locret_9B408:				; CODE XREF: _b6_sC+4-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b6_sD:					; CODE XREF: sub_A0F8-P
					; DATA XREF: BANK6:801A-o
		JSR		sub_9B433
		LDA		#$40 
		ORA		byte_AC
		STA		byte_AC
		BNE		loc_9B417

; =============== S U B	R O U T	I N E =======================================
_b6_sE:					; CODE XREF: sub_AECD+3-P
					; DATA XREF: BANK6:801C-o
		JSR		sub_9B433
loc_9B417:				; CODE XREF: _b6_sD+9-j
		LDA		#$19
		ORA		byte_AC
		STA		byte_AC
		BRK
		.BYTE $71, $17		; ofs 0x00128040, -> dst _bC_s20
		LDA		byte_2C
		BNE		loc_9B431
		BRK
		.BYTE $9F, $2F		; _syscall12
		LDY		#$C9 
		STY		word_3C
		INY
		STY		word_3C+1
		BRK
		.BYTE $CE, 7		; ofs 0x0012802e, -> dst _bC_s17
loc_9B431:				; CODE XREF: _b6_sE+E-j
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_9B433:				; CODE XREF: _b6_sD-p _b6_sE-p
		LDA		byte_60C9
		BNE		loc_9B454
		LDA		byte_60BA
		AND		#1
		BNE		loc_9B454
		LDA		byte_60B7
		BPL		loc_9B44E
		LDA		byte_8B
		CMP		#$C
		BEQ		loc_9B454
		CMP		#$7A 
		BEQ		loc_9B454
loc_9B44E:				; CODE XREF: sub_9B433+F-j
		LDA		byte_AC
		AND		#$1F
		BEQ		locret_9B457
loc_9B454:				; CODE XREF: sub_9B433+3-j sub_9B433+A-j
					; sub_9B433+15-j sub_9B433+19-j
		PLA
		PLA
loc_9B456:				; CODE XREF: _b6_sC+A-j
		CLC
locret_9B457:				; CODE XREF: sub_9B433+1F-j
		RTS

; =============== S U B	R O U T	I N E =======================================
_b6_sF:					; CODE XREF: sub_A0FC-P
					; DATA XREF: BANK6:801E-o
		LDY		#$20       ; code used at a000
		LDA		byte_93		; code used at a000
		AND		#$1F		; code used at a000
		TAX				; code used at a000
		LDA		byte_6DE0,X	; code used at a000
		CMP		#5		; code used at a000
		BEQ		loc_9B46C	; code used at a000
		CMP		#6		; code used at a000
		BEQ		loc_9B46C	; code used at a000
		LDY		#0		; code used at a000
loc_9B46C:				; CODE XREF: _b6_sF+C-j	_b6_sF+10-j
		LDA		byte_AC		; code used at a000
		AND		#$DF       ; code used at a000
		STA		byte_AC		; code used at a000
		TYA				; code used at a000
		ORA		byte_AC		; code used at a000
		ORA		#$80       ; code used at a000
		STA		byte_AC		; code used at a000
		SEC				; code used at a000
locret_9B47A:				; CODE XREF: _b6_s10+2-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b6_s10:				; CODE XREF: sub_AF9A+67-P
					; DATA XREF: BANK6:8020-o
		LDA		byte_9A
		BEQ		locret_9B47A
		LDX		byte_30
		LDY		byte_31
		LDA		byte_644
		BEQ		loc_9B494
		CMP		#1
		BEQ		loc_9B498
		CMP		#2
		BEQ		loc_9B49C
		DEX
		JMP		loc_9B49D
loc_9B494:				; CODE XREF: _b6_s10+B-j
		DEY
		JMP		loc_9B49D
loc_9B498:				; CODE XREF: _b6_s10+F-j
		INX
		JMP		loc_9B49D
loc_9B49C:				; CODE XREF: _b6_s10+13-j
		INY
loc_9B49D:				; CODE XREF: _b6_s10+16-j _b6_s10+1A-j
					; _b6_s10+1E-j
		STX		word_3C
		STY		word_3C+1
		LDY		#0
		STY		word_72
		INY
		STY		word_72+1
		LDY		#$10
loc_9B4AA:				; CODE XREF: _b6_s10+3D-j
		LDA		(word_72),Y
		CMP		word_3C
		BEQ		loc_9B4BC
		CMP		#$FF
		BEQ		loc_9B4BA
		INY
loc_9B4B5:				; CODE XREF: _b6_s10+48-j
		INY
		INY
		INY
		BNE		loc_9B4AA
loc_9B4BA:				; CODE XREF: _b6_s10+37-j
		CLC
locret_9B4BB:				; CODE XREF: _b6_s10+4D-j
		RTS
loc_9B4BC:				; CODE XREF: _b6_s10+33-j
		INY
		LDA		(word_72),Y
		CMP		word_3C+1
		BEQ		loc_9B4C5
		BNE		loc_9B4B5
loc_9B4C5:				; CODE XREF: _b6_s10+46-j
		INY
		LDA		(word_72),Y
		BMI		locret_9B4BB
		TYA
		AND		#$FC 
		STA		word_72
		STA		byte_91
		LDA		#0
		STA		word_3E
		BRK
		.BYTE $1F, 7		; ofs 0x00158016, -> dst _bE_sB
loc_9B4D8:				; CODE XREF: _b6_s10+7A-j
		LDY		#3
		LDA		(word_72),Y
		BMI		loc_9B4F7
		AND		#$FC 
		ORA		word_3E
		STA		(word_72),Y
		BRK
		.BYTE 6, $17		; ofs 0x0014001c, -> dst _bD_sE
		LDY		#3
		LDA		(word_72),Y
		AND		#$40 
		BNE		loc_9B510
		INC		word_3E
		LDA		word_3E
		CMP		#4
		BNE		loc_9B4D8
loc_9B4F7:				; CODE XREF: _b6_s10+61-j
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
_b6_s11:				; CODE XREF: sub_AF7F+6-P
					; DATA XREF: BANK6:8022-o
		LDA		byte_6E1
		CMP		#$40 
		BNE		loc_9B524
		LDA		#0
		STA		byte_6E1
		LDA		byte_60B6
		ORA		#$40 
		STA		byte_60B6
		BRK
		.BYTE $26, $2F		; _syscall12
loc_9B510:				; CODE XREF: _b6_s10+72-j
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
_b6_s6:					; CODE XREF: sub_A0EC+4-P sub_AF5B+12-P
					; sub_69E5B+A-P
					; DATA XREF: BANK6:800C-o BANK6:800E-o
		LDA		byte_9A		; code used at a000
		CMP		#$C		; code used at a000
		BCC		loc_9B529	; code used at a000
		LDA		byte_8B		; code used at a000
		LDX		#2		; code used at a000
loc_9B51C:				; CODE XREF: _b6_s6+10-j
		CMP		byte_9B526,X	; code used at a000
		BEQ		loc_9B529	; code used at a000
		DEX				; code used at a000
		BPL		loc_9B51C	; code used at a000
loc_9B524:				; CODE XREF: _b6_s11+5-j _b6_s6+1B-j
					; _b6_s6+22-j _b6_s6+2D-j _b6_s6+31-j
					; _b6_s6+37-j
		CLC				; code used at a000
		RTS				; code used at a000
byte_9B526:
		.BYTE $85,$58,$33	; DATA XREF: _b6_s6:loc_9B51C-r
					; data used at a000
loc_9B529:				; CODE XREF: _b6_s6+4-j	_b6_s6+D-j
		LDA		byte_8B		; code used at a000
		CMP		#$60       ; code used at a000
		BEQ		loc_9B524	; code used at a000
		LDA		byte_60BA	; code used at a000
		AND		#1		; code used at a000
		BNE		loc_9B524	; code used at a000
		LDA		byte_60B7	; code used at a000
		BPL		loc_9B545	; code used at a000
		LDA		byte_8B
		CMP		#$C
		BEQ		loc_9B524
		CMP		#$7A 
		BEQ		loc_9B524
loc_9B545:				; CODE XREF: _b6_s6+27-j
		LDA		byte_8B		; code used at a000
		CMP		#$60       ; code used at a000
		BEQ		loc_9B524	; code used at a000
		LDA		byte_2C		; code used at a000
		BEQ		loc_9B557	; code used at a000
		LDA		byte_60B8
		AND		#$BF 
		STA		byte_60B8
loc_9B557:				; CODE XREF: _b6_s6+3B-j
		LDA		byte_50		; code used at a000
		STA		byte_CF		; code used at a000
		BRK
		.BYTE $10, $17		; ofs 0x00008090, -> dst _b0_s48
		JSR		_b6_s13		; code used at a000
		BRK
		.BYTE $F9, 7		; ofs 0x00158036, -> dst _bE_s1B
		BRK
		.BYTE $64, $17		; ofs 0x000080cc, -> dst _b0_s66
		LDA		#2		; code used at a000
		STA		byte_644	; code used at a000
		BRK
		.BYTE $92, $2F		; _syscall12
		JSR		sub_174369	; code used at a000
		LDA		byte_60B7	; code used at a000
		AND		#$7F       ; code used at a000
		STA		byte_60B7	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_9A		; code used at a000
		JSR		sub_1762FC	; code used at a000
		JSR		sub_1743B5	; code used at a000
		BRK
		.BYTE $21, $17		; ofs 0x0015801e, -> dst _bE_sF
		BRK
		.BYTE $F1, 7		; ofs 0x00080012, -> dst _b5_s9
		BRK
		.BYTE $82, 7		; ofs 0x00128006, -> dst _bC_s3
		BRK
		.BYTE $E9, 7		; ofs 0x00158062, -> dst _bE_s31
		BRK
		.BYTE $A0, 7		; ofs 0x00020006, -> dst _b1_s3_far_apu_load
		JSR		sub_175B0E	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6B9	; code used at a000
		SEC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b6_s13:				; CODE XREF: _b6_s6+4C-p _bE_s36+1C-P
					; DATA XREF: BANK6:8026-o
		LDX		#0		; code used at a000
		LDY		#0		; code used at a000
		LDA		word_4+1	; code used at a000
		CMP		#$F		; code used at a000
		BCC		loc_9B5B2	; code used at a000
		LDX		#2		; code used at a000
		LDY		#$3C       ; code used at a000
		BIT		byte_60C5	; code used at a000
		BMI		loc_9B5B2	; code used at a000
loc_9B5B0:				; code used at a000
		LDY		#$78 
loc_9B5B2:				; CODE XREF: _b6_s13+8-j _b6_s13+11-j
		STY		byte_6DF	; code used at a000
		STX		byte_2F		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDA		word_9B60C,X	; code used at a000
		STA		byte_2A		; code used at a000
		LDA		word_9B60C+1,X	; code used at a000
		STA		byte_2B		; code used at a000
		LDA		byte_60B8	; code used at a000
		AND		#$C0       ; code used at a000
		CMP		#$80       ; code used at a000
		BNE		loc_9B5E0	; code used at a000
		LDA		byte_60CB
		AND		#$90 
		CMP		#$80 
		BEQ		loc_9B5E0
		LDA		word_9B60C+2,X
		STA		byte_2D
		LDA		word_9B60C+3,X
		STA		byte_2E
loc_9B5E0:				; CODE XREF: _b6_s13+2E-j _b6_s13+37-j
		LDX		#1		; code used at a000
		LDA		#0		; code used at a000
		BIT		byte_60B9	; code used at a000
		BVC		loc_9B5F6	; code used at a000
		LDA		byte_60CB
		AND		#$90 
		CMP		#$80 
		BEQ		loc_9B5F6
		LDA		byte_2B
		LDX		byte_2A
loc_9B5F6:				; CODE XREF: _b6_s13+4A-j _b6_s13+53-j
		DEX				; code used at a000
		STX		byte_9E		; code used at a000
		STA		byte_9F		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_2C		; code used at a000
		STA		byte_6E1	; code used at a000
		BIT		byte_60CB	; code used at a000
		BVS		locret_9B60B	; code used at a000
		STA		byte_9B		; code used at a000
		STA		byte_9C		; code used at a000
locret_9B60B:				; CODE XREF: _b6_s13+68-j
		RTS				; code used at a000
word_9B60C:
		; DATA XREF: _b6_s13+1D-r _b6_s13+22-r
					; _b6_s13+39-r _b6_s13+3E-r
		; data used at a000
		.ROM	$1B61C, 80

; =============== S U B	R O U T	I N E =======================================
_b6_s12:				; CODE XREF: sub_AEED-P
					; DATA XREF: BANK6:8024-o
		LDA		byte_8B		; code used at a000
		CMP		#$B		; code used at a000
		BEQ		loc_9B668	; code used at a000
		CMP		#$78 
		BEQ		loc_9B668
loc_9B666:				; CODE XREF: _b6_s12+11-j _b6_s15+4-j
		CLC
		RTS
loc_9B668:				; CODE XREF: _b6_s12+4-j _b6_s12+8-j
		LDA		byte_60B7	; code used at a000
		AND		#4		; code used at a000
		BNE		loc_9B666	; code used at a000
		LDA		byte_60B7	; code used at a000
		ORA		#4		; code used at a000
		STA		byte_60B7	; code used at a000
		BRK
		.BYTE $1A, $77		; _msg_m00_arg1
		SEC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b6_s15:				; CODE XREF: sub_AEC0-P
					; DATA XREF: BANK6:802A-o
		LDA		byte_AC
		AND		#$1F
		BNE		loc_9B666
		LDA		byte_60B8
		AND		#$C0 
		STA		byte_60B8
		JSR		sub_1743B8
		AND		#$1F
		CMP		#$F
		BCC		loc_9B69B
		BEQ		loc_9B69B
		CMP		#$14
		BCC		loc_9B6B1
		AND		#$F
loc_9B69B:				; CODE XREF: _b6_s15+15-j _b6_s15+17-j
					; _b6_s15+39-j
		CMP		#$C
		BNE		loc_9B6A1
		LDA		#$20 
loc_9B6A1:				; CODE XREF: _b6_s15+21-j
		ORA		byte_60B8
		STA		byte_60B8
loc_9B6A7:				; DATA XREF: _b6_s15+36-r
		LDA		#$14
		STA		byte_60C9
		BRK
		.BYTE $24, $17		; ofs 0x00158020, -> dst _bE_s10
		SEC
		RTS
loc_9B6B1:				; CODE XREF: _b6_s15+1B-j
		TAX
		LDA		loc_9B6A7,X
		BNE		loc_9B69B
		.BYTE $17,$18,$1E,$20

; =============== S U B	R O U T	I N E =======================================
_b6_s8:					; CODE XREF: _b7_s19+2D-P
					; sub_174DCF:loc_174DE0-P
					; DATA XREF: BANK6:8010-o
		LDA		byte_AA		; code used at a000
		AND		#$10		; code used at a000
		BNE		loc_9B6E3	; code used at a000
		LDA		byte_2F		; code used at a000
		LSR		; code used at a000
		BCS		loc_9B736	; code used at a000
		LDX		#0		; code used at a000
loc_9B6C8:				; CODE XREF: _b6_s8+18-j
		LDA		_b6_d9,X	; code used at a000
		CMP		byte_6DF	; code used at a000
		BEQ		loc_9B6D6	; code used at a000
		INX				; code used at a000
		CPX		#7		; code used at a000
		BCC		loc_9B6C8	; code used at a000
		RTS				; code used at a000
loc_9B6D6:				; CODE XREF: _b6_s8+13-j
		LDA		_b6_dA,X	; code used at a000
		STA		byte_AB		; code used at a000
		LDA		#$10		; code used at a000
		STA		byte_AA		; code used at a000
		BRK
		.BYTE $2F, $17		; ofs 0x00140050, -> dst _bD_s28
		RTS				; code used at a000
loc_9B6E3:				; CODE XREF: _b6_s8+4-j
		LDA		byte_AA		; code used at a000
		AND		#$F		; code used at a000
		CMP		#$C		; code used at a000
		BEQ		loc_9B736	; code used at a000
		STA		_tmp21		; code used at a000
		LDA		byte_6DF	; code used at a000
		CMP		#$3C       ; code used at a000
		BCS		loc_9B6FA	; code used at a000
		LDA		#$C		; code used at a000
		SBC		_tmp21		; code used at a000
		STA		_tmp21		; code used at a000
loc_9B6FA:				; CODE XREF: _b6_s8+37-j
		LDY		_tmp21		; code used at a000
		LDX		byte_6D8	; code used at a000
		LDA		#$3F       ; code used at a000
loc_9B701:				; code used at a000
		STA		byte_300,X
		INX				; code used at a000
		LDA		byte_9B73D,Y	; code used at a000
		STA		byte_300,X	; code used at a000
		INX				; code used at a000
		TYA				; code used at a000
		BNE		loc_9B71A	; code used at a000
		LDY		byte_6E0	; code used at a000
		CPY		#$30       ; code used at a000
		BEQ		loc_9B71A	; code used at a000
		TYA				; code used at a000
		JMP		loc_9B721	; code used at a000
loc_9B71A:				; CODE XREF: _b6_s8+52-j _b6_s8+59-j
		CLC				; code used at a000
		ADC		byte_AB		; code used at a000
		TAY				; code used at a000
		LDA		_b6_dB,Y	; code used at a000
loc_9B721:				; CODE XREF: _b6_s8+5C-j
		STA		byte_300,X	; code used at a000
		INX				; code used at a000
		STX		byte_6D8	; code used at a000
		LDY		_tmp21		; code used at a000
		LDX		byte_9B749,Y	; code used at a000
		STA		_ram_pal_buf,X	; code used at a000
		INC		byte_6D9	; code used at a000
		INC		byte_AA		; code used at a000
		RTS				; code used at a000
loc_9B736:				; CODE XREF: _b6_s8+9-j	_b6_s8+2E-j
		LDA		#0		; code used at a000
		STA		byte_AA		; code used at a000
		STA		byte_AB		; code used at a000
		RTS				; code used at a000
byte_9B73D:
		.ROM	$1B74D, 12
					; DATA XREF: _b6_s8+4A-r
					; data used at a000
byte_9B749:
		.ROM	$1B759, 12
					; DATA XREF: _b6_s8+6F-r
					; data used at a000
_b6_dB:
					; DATA XREF: BANK6:8016-o _b6_s8+63-r
		;	ind data used at a000
		.ROM	$1B765, 84
_b6_dA:
		.BYTE	0, $C,$18,$24,$30,$3C,$48 ; DATA XREF: BANK6:8014-o
					; _b6_s8:loc_9B6D6-r
					; data used at a000
_b6_d9:
		.BYTE	0,$1E,$3C,$5A,$78,$96,$B4 ; DATA XREF: BANK6:8012-o
					; _b6_s8:loc_9B6C8-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
_b6_s14_name_entry_screen:		; CODE XREF: _name_entry_validity_test+22-j
					; sub_9BB0B+6-P	_begin_new_quest+1B-P
					; DATA XREF: BANK6:8028-o
		JSR		sub_9B9FC	; code used at a000
loc_9B7BA:				; CODE XREF: _b6_s14_name_entry_screen+9-j
		JSR		_name_entry_screen_input ; code	used at	a000
		JSR		loc_9B958	; code used at a000
		JMP		loc_9B7BA	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_name_entry_screen_input:		; CODE XREF: _b6_s14_name_entry_screen:loc_9B7BA-p
					; _name_entry_screen_input+6-j
		JSR		_name_entry_screen_input_handler ; code	used at	a000
		JSR		sub_9B9E9	; code used at a000
		JMP		_name_entry_screen_input ; code	used at	a000

; =============== S U B	R O U T	I N E =======================================
_name_entry_screen_input_handler:	; CODE XREF: _name_entry_screen_input-p
		LDA		byte_75		; code used at a000
		BEQ		loc_9B7DB	; code used at a000
		DEC		byte_75		; code used at a000
		JSR		_calc_pads	; code used at a000
		LDA		_pads		; code used at a000
		BNE		loc_9B7DB	; code used at a000
		STA		byte_75		; code used at a000
loc_9B7DB:				; CODE XREF: _name_entry_screen_input_handler+2-j
					; _name_entry_screen_input_handler+B-j
		JSR		_calc_pads	; code used at a000
		LDA		_pads		; code used at a000
		ASL		; code used at a000
		BCS		loc_9B801	; code used at a000
		ASL		; code used at a000
		BCS		loc_9B82F	; code used at a000
		ASL		; code used at a000
		BCS		loc_9B7F5	; code used at a000
		ASL		; code used at a000
		BCS		loc_9B7F8	; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		BCS		loc_9B7FB	; code used at a000
		ASL		; code used at a000
		BCS		loc_9B7FE	; code used at a000
		RTS				; code used at a000
loc_9B7F5:				; CODE XREF: _name_entry_screen_input_handler+1B-j
		JMP		loc_9B859	; code used at a000
loc_9B7F8:				; CODE XREF: _name_entry_screen_input_handler+1E-j
		JMP		loc_9B886	; code used at a000
loc_9B7FB:				; CODE XREF: _name_entry_screen_input_handler+23-j
		JMP		loc_9B89A	; code used at a000
loc_9B7FE:				; CODE XREF: _name_entry_screen_input_handler+26-j
		JMP		_name_entry_screen_data_enter ;	code used at a000
loc_9B801:				; CODE XREF: _name_entry_screen_input_handler+15-j
		JSR		sub_9BA2E	; code used at a000
		LDA		word_4+1	; code used at a000
		CMP		#$14		; code used at a000
		BNE		loc_9B81F	; code used at a000
		LDA		word_4		; code used at a000
		CMP		#$11		; code used at a000
		BNE		loc_9B81A	; code used at a000
		JSR		sub_9B9F2	; code used at a000
		LDA		#$17		; code used at a000
		STA		word_4		; code used at a000
		JMP		sub_9B9E0	; code used at a000
loc_9B81A:				; CODE XREF: _name_entry_screen_input_handler+42-j
		CMP		#$17		; code used at a000
		BCC		loc_9B825	; code used at a000
locret_9B81E:				; CODE XREF: _name_entry_screen_input_handler+57-j
		RTS				; code used at a000
loc_9B81F:				; CODE XREF: _name_entry_screen_input_handler+3C-j
		LDA		word_4		; code used at a000
		CMP		#$19		; code used at a000
		BCS		locret_9B81E	; code used at a000
loc_9B825:				; CODE XREF: _name_entry_screen_input_handler+50-j
		JSR		sub_9B9F2	; code used at a000
		INC		word_4		; code used at a000
		INC		word_4		; code used at a000
		JMP		sub_9B9E0	; code used at a000
loc_9B82F:				; CODE XREF: _name_entry_screen_input_handler+18-j
		JSR		sub_9BA2E	; code used at a000
		LDA		word_4+1	; code used at a000
		CMP		#$14		; code used at a000
		BNE		loc_9B848	; code used at a000
		LDA		word_4		; code used at a000
		CMP		#$17		; code used at a000
		BNE		loc_9B848	; code used at a000
		JSR		sub_9B9F2	; code used at a000
		LDA		#$11		; code used at a000
		STA		word_4		; code used at a000
		JMP		sub_9B9E0	; code used at a000
loc_9B848:				; CODE XREF: _name_entry_screen_input_handler+6A-j
					; _name_entry_screen_input_handler+70-j
		LDA		word_4		; code used at a000
		CMP		#7		; code used at a000
		BCC		locret_9B858	; code used at a000
		JSR		sub_9B9F2	; code used at a000
		DEC		word_4		; code used at a000
		DEC		word_4		; code used at a000
		JSR		sub_9B9E0	; code used at a000
locret_9B858:				; CODE XREF: _name_entry_screen_input_handler+80-j
		RTS				; code used at a000
loc_9B859:				; CODE XREF: _name_entry_screen_input_handler:loc_9B7F5-j
		JSR		sub_9BA2E	; code used at a000
		LDA		word_4+1	; code used at a000
		CMP		#$12		; code used at a000
		BEQ		loc_9B86F	; code used at a000
		BCS		locret_9B86E	; code used at a000
loc_9B864:				; CODE XREF: _name_entry_screen_input_handler+A9-j
		JSR		sub_9B9F2	; code used at a000
loc_9B867:				; CODE XREF: _name_entry_screen_input_handler+B7-j
		INC		word_4+1	; code used at a000
		INC		word_4+1	; code used at a000
		JMP		sub_9B9E0	; code used at a000
locret_9B86E:				; CODE XREF: _name_entry_screen_input_handler+96-j
		RTS				; code used at a000
loc_9B86F:				; CODE XREF: _name_entry_screen_input_handler+94-j
		LDX		#$11		; code used at a000
		LDA		word_4		; code used at a000
		CMP		#$13		; code used at a000
		BCC		loc_9B864	; code used at a000
		BEQ		loc_9B87B	; code used at a000
		LDX		#$17		; code used at a000
loc_9B87B:				; CODE XREF: _name_entry_screen_input_handler+AB-j
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		sub_9B9F2	; code used at a000
		PLA				; code used at a000
		STA		word_4		; code used at a000
		JMP		loc_9B867	; code used at a000
loc_9B886:				; CODE XREF: _name_entry_screen_input_handler:loc_9B7F8-j
		JSR		sub_9BA2E	; code used at a000
		LDA		word_4+1	; code used at a000
		CMP		#$C		; code used at a000
		BCC		locret_9B899	; code used at a000
		JSR		sub_9B9F2	; code used at a000
		DEC		word_4+1	; code used at a000
		DEC		word_4+1	; code used at a000
		JSR		sub_9B9E0	; code used at a000
locret_9B899:				; CODE XREF: _name_entry_screen_input_handler+C1-j
		RTS				; code used at a000
loc_9B89A:				; CODE XREF: _name_entry_screen_input_handler:loc_9B7FB-j
		LDA		_pads+2		; code used at a000
		ORA		#2		; code used at a000
		STA		_pads+2		; code used at a000
loc_9B8A0:				; CODE XREF: _name_entry_screen_data_enter:loc_9B8BE-j
		LDX		#$FE       ; code used at a000
loc_9B8A2:				; CODE XREF: _name_entry_screen_data_enter+1F-j
		PLA				; code used at a000
		PLA				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_name_entry_screen_data_enter:		; CODE XREF: _name_entry_screen_input_handler:loc_9B7FE-j
		BRK
		.BYTE $85, $2F		; _syscall12
		LDA		_pads+2		; code used at a000
		ORA		#1		; code used at a000
		STA		_pads+2		; code used at a000
		JSR		sub_9B9E0	; code used at a000
		JSR		sub_9B9F6	; code used at a000
		LDA		word_4+1	; code used at a000
		CMP		#$14		; code used at a000
		BNE		loc_9B8C6	; code used at a000
		LDA		word_4		; code used at a000
		CMP		#$11		; code used at a000
loc_9B8BE:				; code used at a000
		BEQ		loc_9B8A0
		LDX		#$FF		; code used at a000
		CMP		#$17		; code used at a000
		BEQ		loc_9B8A2	; code used at a000
loc_9B8C6:				; CODE XREF: _name_entry_screen_data_enter+13-j
		LDA		word_4		; code used at a000
		SEC				; code used at a000
		SBC		#5		; code used at a000
		LSR		; code used at a000
		STA		byte_8		; code used at a000
		LDA		word_4+1	; code used at a000
		SEC				; code used at a000
		SBC		#$A		; code used at a000
		LSR		; code used at a000
		STA		word_6		; code used at a000
		LDA		#0		; code used at a000
		STA		word_6+1	; code used at a000
		LDA		#$B		; code used at a000
		LDX		#word_6		; code used at a000
		JSR		_mul16_to_8	; code used at a000
		LDA		byte_8		; code used at a000
		LDX		#word_6		; code used at a000
		JSR		_add8_to_16	; code used at a000
		LDA		word_6		; code used at a000
		CMP		#$20       ; code used at a000
		BNE		loc_9B8F2	; code used at a000
		LDA		#$50       ; code used at a000
		BNE		loc_9B8F9	; code used at a000
loc_9B8F2:				; CODE XREF: _name_entry_screen_data_enter+47-j
		CLC				; code used at a000
		ADC		#$B		; code used at a000
		CMP		#$B		; code used at a000
		BCS		loc_9B900	; code used at a000
loc_9B8F9:				; CODE XREF: _name_entry_screen_data_enter+4B-j
					; _name_entry_screen_data_enter+62-j
					; _name_entry_screen_data_enter+70-j
					; _name_entry_screen_data_enter:loc_9B91E-j
					; _name_entry_screen_data_enter+81-j
					; _name_entry_screen_data_enter+89-j
					; _name_entry_screen_data_enter+91-j
					; _name_entry_screen_data_enter+99-j
					; _name_entry_screen_data_enter+9D-j
					; _name_entry_screen_data_enter+A1-j
					; _name_entry_screen_data_enter+A9-j
					; _name_entry_screen_data_enter+AD-j
					; _name_entry_screen_data_enter+B1-j
		STA		word_6		; code used at a000
		LDX		#0		; code used at a000
		PLA				; code used at a000
		PLA				; code used at a000
		RTS				; code used at a000
loc_9B900:				; CODE XREF: _name_entry_screen_data_enter+52-j
		CMP		#$25       ; code used at a000
		BCS		loc_9B90A	; code used at a000
		CLC				; code used at a000
		ADC		#$1A		; code used at a000
		JMP		loc_9B8F9	; code used at a000
loc_9B90A:				; CODE XREF: _name_entry_screen_data_enter+5D-j
		CMP		#$2C       ; code used at a000
		BCC		loc_9B918	; code used at a000
		CMP		#$46       ; code used at a000
loc_9B910:				; code used at a000
		BCS		loc_9B948
		SEC				; code used at a000
		SBC		#$21       ; code used at a000
		JMP		loc_9B8F9	; code used at a000
loc_9B918:				; CODE XREF: _name_entry_screen_data_enter+67-j
		CMP		#$25       ; code used at a000
loc_9B91A:				; code used at a000
		BNE		loc_9B920
		LDA		#$6B       ; code used at a000
loc_9B91E:				; code used at a000
		BNE		loc_9B8F9
loc_9B920:				; CODE XREF: _name_entry_screen_data_enter:loc_9B91A-j
		CMP		#$26       ; code used at a000
		BNE		loc_9B928	; code used at a000
		LDA		#$68       ; code used at a000
		BNE		loc_9B8F9	; code used at a000
loc_9B928:				; CODE XREF: _name_entry_screen_data_enter+7D-j
		CMP		#$27       ; code used at a000
		BNE		loc_9B930	; code used at a000
		LDA		#$70       ; code used at a000
		BNE		loc_9B8F9	; code used at a000
loc_9B930:				; CODE XREF: _name_entry_screen_data_enter+85-j
		CMP		#$28       ; code used at a000
		BNE		loc_9B938	; code used at a000
		LDA		#$6F       ; code used at a000
		BNE		loc_9B8F9	; code used at a000
loc_9B938:				; CODE XREF: _name_entry_screen_data_enter+8D-j
		CMP		#$29       ; code used at a000
		BNE		loc_9B940	; code used at a000
		LDA		#$6D       ; code used at a000
		BNE		loc_9B8F9	; code used at a000
loc_9B940:				; CODE XREF: _name_entry_screen_data_enter+95-j
		CMP		#$2A       ; code used at a000
		BNE		loc_9B8F9	; code used at a000
		LDA		#$6E       ; code used at a000
		BNE		loc_9B8F9	; code used at a000
loc_9B948:				; CODE XREF: _name_entry_screen_data_enter:loc_9B910-j
		CMP		#$46       ; code used at a000
		BNE		loc_9B950	; code used at a000
		LDA		#$6A 
		BNE		loc_9B8F9
loc_9B950:				; CODE XREF: _name_entry_screen_data_enter+A5-j
		CMP		#$47       ; code used at a000
		BNE		loc_9B8F9	; code used at a000
		LDA		#$6C       ; code used at a000
		BNE		loc_9B8F9	; code used at a000
loc_9B958:				; CODE XREF: _b6_s14_name_entry_screen+6-p
		LDA		word_4		; code used at a000
		PHA				; code used at a000
		LDA		word_4+1	; code used at a000
		PHA				; code used at a000
		CPX		#$FE       ; code used at a000
		BEQ		loc_9B9AF	; code used at a000
		BCS		loc_9B99B	; code used at a000
		LDA		byte_74		; code used at a000
		STA		word_4		; code used at a000
		SEC				; code used at a000
		SBC		#$C		; code used at a000
		TAX				; code used at a000
		LDA		#6		; code used at a000
		STA		word_4+1	; code used at a000
		LDA		word_6		; code used at a000
		STA		byte_9,X	; code used at a000
		BRK
		.BYTE $52, $17		; ofs 0x00158070, -> dst _bE_s38
		LDA		byte_74		; code used at a000
loc_9B979:				; code used at a000
		CMP		#$13
		BNE		loc_9B981	; code used at a000
		INC		byte_74		; code used at a000
		BNE		loc_9B9A1	; code used at a000
loc_9B981:				; CODE XREF: _name_entry_screen_data_enter+D6-j
		LDA		byte_74		; code used at a000
		LDX		#0		; code used at a000
		JSR		sub_9B9D5	; code used at a000
		INC		byte_74		; code used at a000
		LDA		byte_74		; code used at a000
		LDX		#$78       ; code used at a000
		JSR		sub_9B9D5	; code used at a000
		JSR		_delay_n	; code used at a000
loc_9B994:				; CODE XREF: _name_entry_screen_data_enter+FA-j
					; _name_entry_screen_data_enter+107-j
					; _name_entry_screen_data_enter+10E-j
					; _name_entry_screen_data_enter+12D-j
		PLA				; code used at a000
		STA		word_4+1	; code used at a000
		PLA				; code used at a000
		STA		word_4		; code used at a000
		RTS				; code used at a000
loc_9B99B:				; CODE XREF: _name_entry_screen_data_enter+BD-j
		LDA		byte_74		; code used at a000
		CMP		#$C		; code used at a000
		BEQ		loc_9B994	; code used at a000
loc_9B9A1:				; CODE XREF: _name_entry_screen_data_enter+DA-j
		JSR		_name_entry_validity_test ; code used at a000
		JSR		_delay_n	; code used at a000
		JSR		_delay_n	; code used at a000
		PLA				; code used at a000
		PLA				; code used at a000
		JMP		loc_9B994	; code used at a000
loc_9B9AF:				; CODE XREF: _name_entry_screen_data_enter+BB-j
		LDA		byte_74		; code used at a000
		CMP		#$C		; code used at a000
		BEQ		loc_9B994	; code used at a000
		STA		word_4		; code used at a000
		SEC				; code used at a000
		SBC		#$C		; code used at a000
		TAX				; code used at a000
		LDA		#0		; code used at a000
		STA		byte_9,X	; code used at a000
		TAX				; code used at a000
		JSR		sub_9B9D7	; code used at a000
		DEC		byte_74		; code used at a000
		LDA		byte_74		; code used at a000
		LDX		#$78       ; code used at a000
		JSR		sub_9B9D5	; code used at a000
		JSR		_delay_n	; code used at a000
		JSR		_delay_n	; code used at a000
		JMP		loc_9B994	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9B9D5:				; CODE XREF: _name_entry_screen_data_enter+E0-p
					; _name_entry_screen_data_enter+E9-p
					; _name_entry_screen_data_enter+124-p
		STA		word_4		; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9B9D7:				; CODE XREF: _name_entry_screen_data_enter+11B-p
		LDA		#7		; code used at a000
		STA		word_4+1	; code used at a000
		TXA				; code used at a000
		BRK
		.BYTE $52, $17		; ofs 0x00158070, -> dst _bE_s38
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9B9E0:				; CODE XREF: _name_entry_screen_input_handler+4B-j
					; _name_entry_screen_input_handler+60-j
					; _name_entry_screen_input_handler+79-j
					; _name_entry_screen_input_handler+89-p
					; _name_entry_screen_input_handler+9F-j
					; _name_entry_screen_input_handler+CA-p
					; _name_entry_screen_data_enter+9-p
		LDA		#$F8       ; code used at a000
		STA		byte_76		; code used at a000
		LDA		#8		; code used at a000
		STA		byte_75		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9B9E9:				; CODE XREF: _name_entry_screen_input+3-p
		LDA		byte_76		; code used at a000
		CLC				; code used at a000
		ADC		#8		; code used at a000
		STA		byte_76		; code used at a000
		BPL		sub_9B9F6	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9B9F2:				; CODE XREF: _name_entry_screen_input_handler+44-p
					; _name_entry_screen_input_handler:loc_9B825-p
					; _name_entry_screen_input_handler+72-p
					; _name_entry_screen_input_handler+82-p
					; _name_entry_screen_input_handler:loc_9B864-p
					; _name_entry_screen_input_handler+B1-p
					; _name_entry_screen_input_handler+C3-p
		LDA		#0		; code used at a000
		BEQ		sub_9B9F8	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9B9F6:				; CODE XREF: _name_entry_screen_data_enter+C-p
					; sub_9B9E9+7-j
		LDA		#$73       ; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9B9F8:				; CODE XREF: sub_9B9F2+2-j
		BRK
		.BYTE $52, $17		; ofs 0x00158070, -> dst _bE_s38
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9B9FC:				; CODE XREF: _b6_s14_name_entry_screen-p
		BRK
		.BYTE $41, $D7		; _syscall0D
		JSR		_delay_n	; code used at a000
		LDA		#$C		; code used at a000
		STA		word_4		; code used at a000
		LDA		#7		; code used at a000
		STA		word_4+1	; code used at a000
		LDA		#$78       ; code used at a000
		BRK
		.BYTE $52, $17		; ofs 0x00158070, -> dst _bE_s38
		BRK
		.BYTE $40, $D7		; _syscall0D
		LDA		#$C		; code used at a000
		STA		byte_74		; code used at a000
loc_9BA16:				; code used at a000
		LDA		#$A
		STA		word_4+1	; code used at a000
		LSR		; code used at a000
		STA		word_4		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_75		; code used at a000
		TAX				; code used at a000
loc_9BA22:				; CODE XREF: sub_9B9FC+2B-j
		STA		byte_9,X	; code used at a000
		INX				; code used at a000
		CPX		#8		; code used at a000
		BNE		loc_9BA22	; code used at a000
		LDA		#$F8       ; code used at a000
		STA		byte_76		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BA2E:				; CODE XREF: _name_entry_screen_input_handler:loc_9B801-p
					; _name_entry_screen_input_handler:loc_9B82F-p
					; _name_entry_screen_input_handler:loc_9B859-p
					; _name_entry_screen_input_handler:loc_9B886-p
		LDA		byte_75		; code used at a000
		BEQ		locret_9BA34	; code used at a000
		PLA				; code used at a000
		PLA				; code used at a000
locret_9BA34:				; CODE XREF: sub_9BA2E+2-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_name_entry_validity_test:		; CODE XREF: _name_entry_screen_data_enter:loc_9B9A1-p
		LDX		#0		; code used at a000
loc_9BA37:				; CODE XREF: _name_entry_validity_test+14-j
		LDA		#$50       ; code used at a000
		CMP		byte_9,X	; code used at a000
		BNE		locret_9BA5A	; code used at a000
		LDA		byte_74		; code used at a000
		SEC				; code used at a000
loc_9BA40:				; code used at a000
		SBC		#$D
		BEQ		loc_9BA4B	; code used at a000
		DEC		byte_74		; code used at a000
		INX				; code used at a000
		CPX		#8		; code used at a000
		BCC		loc_9BA37	; code used at a000
loc_9BA4B:				; CODE XREF: _name_entry_validity_test+D-j
		PLA				; code used at a000
		PLA				; code used at a000
		PLA				; code used at a000
		PLA				; code used at a000
		PLA				; code used at a000
		PLA				; code used at a000
		JSR		_delay_n	; code used at a000
		JSR		_delay_n	; code used at a000
		JMP		_b6_s14_name_entry_screen ; code used at a000
locret_9BA5A:				; CODE XREF: _name_entry_validity_test+6-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b6_s16:				; CODE XREF: sub_142100-P
					; DATA XREF: BANK6:802C-o
		BRK
		.BYTE $4C, $87		; _msg_m00_arg2
		BRK
		.BYTE $20, $17		; ofs 0x00158038, -> dst _bE_s1C
		BEQ		sub_9BA66	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BA63:				; CODE XREF: sub_9BA66+6-j
		JMP		sub_9BB22

; =============== S U B	R O U T	I N E =======================================
sub_9BA66:				; CODE XREF: _b6_s16+6-j sub_9BB26+C1-j
		BRK
		.BYTE $96, $87		; _msg_m00_arg2
		BRK
		.BYTE $20, $17		; ofs 0x00158038, -> dst _bE_s1C
		BNE		sub_9BA63	; code used at a000
		BRK
		.BYTE $65, $17		; ofs 0x000b001a, -> dst _b7_sD
		JSR		_sram_b0_s31	; code used at a000
		LDA		word_4		; code used at a000
		PHA				; code used at a000
		JSR		_sram_bank0_sub32 ; code used at a000
		PLA				; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		CMP		#$C		; code used at a000
		BCS		sub_9BA85	; code used at a000
		JMP		sub_9BB0B	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BA85:				; CODE XREF: sub_9BA66+1A-j
		BRK
		.BYTE $4D, $87		; _msg_m00_arg2
		BRK
		.BYTE $20, $17		; ofs 0x00158038, -> dst _bE_s1C
		BEQ		sub_9BA90
		JMP		sub_9BB1F

; =============== S U B	R O U T	I N E =======================================
sub_9BA90:				; CODE XREF: sub_9BA85+6-j
		BRK
		.BYTE $4F, $87		; _msg_m00_arg2
		LDA		#7
		STA		byte_C6
		BRK
		.BYTE $34, $D7		; _syscall0D
		LDX		#$10
		BRK
		.BYTE $84, $17		; ofs 0x00140020, -> dst _bD_s10
		CMP		#$FF
		BEQ		sub_9BB1F
		STA		byte_BD
		LDA		byte_630F
		STA		byte_C4
		JSR		_sram_bank0_sub32
		LDX		byte_BD
		LDA		word_4+1,X
		BNE		sub_9BAB9
		BRK
		.BYTE $97, $87		; _msg_m00_arg2
		JMP		sub_9BB22

; =============== S U B	R O U T	I N E =======================================
sub_9BAB9:				; CODE XREF: sub_9BA90+21-j
		STA		byte_630F
		STA		byte_C6
		BRK
		.BYTE $6C, $17		; ofs 0x000b0028, -> dst _b7_s14
		LDA		#0
		STA		byte_CE
		JSR		_sram_bank0_sub28
		LDA		word_4
		BEQ		sub_9BADD
		BRK
		.BYTE $7F, $87		; _msg_m00_arg2
		LDA		byte_C4
		STA		byte_630F
		BRK
		.BYTE $6C, $17		; ofs 0x000b0028, -> dst _b7_s14
		BRK
		.BYTE $18, $1F		; _msg_m00_arg7
		JMP		sub_9BB22

; =============== S U B	R O U T	I N E =======================================
sub_9BADD:				; CODE XREF: sub_9BAB9+11-j
		LDA		#0
		STA		byte_D2
		BRK
		.BYTE $50, $87		; _msg_m00_arg2
		LDA		byte_C4
		STA		byte_630F
		BRK
		.BYTE $6C, $17		; ofs 0x000b0028, -> dst _b7_s14
		BRK
		.BYTE $20, $17		; ofs 0x00158038, -> dst _bE_s1C
		BNE		sub_9BB17
		LDA		byte_C6
		STA		byte_630F
		BRK
		.BYTE $6C, $17		; ofs 0x000b0028, -> dst _b7_s14
		BRK
		.BYTE $51, $87		; _msg_m00_arg2
		LDA		byte_C4
		STA		byte_630F
		BRK
		.BYTE $6C, $17		; ofs 0x000b0028, -> dst _b7_s14
		LDA		byte_C6
		STA		byte_CE
		BRK
		.BYTE $6B, $17		; ofs 0x000b0026, -> dst _b7_s13

; =============== S U B	R O U T	I N E =======================================
sub_9BB0B:				; CODE XREF: sub_9BA66+1C-j
		BRK
		.BYTE $52, $87		; _msg_m00_arg2
		BRK
		.BYTE $41, $D7		; _syscall0D
		BRK
		.BYTE $61, $17		; ofs 0x00098028, -> dst _b6_s14_name_entry_screen
		JMP		sub_9BB26	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BB17:				; CODE XREF: sub_9BADD+12-j
		LDA		byte_C4
		STA		byte_630F
		BRK
		.BYTE $6C, $17		; ofs 0x000b0028, -> dst _b7_s14

; =============== S U B	R O U T	I N E =======================================
sub_9BB1F:				; CODE XREF: sub_9BA85+8-j
					; sub_9BA90+11-j
		BRK
		.BYTE $4E, $87		; _msg_m00_arg2

; =============== S U B	R O U T	I N E =======================================
sub_9BB22:				; CODE XREF: sub_9BA63-j sub_9BA90+26-j
					; sub_9BAB9+21-j sub_9BB26:loc_9BBEA-j
		BRK
		.BYTE $58, $87		; _msg_m00_arg2
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BB26:				; CODE XREF: sub_9BB0B+9-j
		JSR		_b6_s20_player_name_veryfy ; code used at a000
		BNE		loc_9BB34	; code used at a000
		JSR		sub_9BBED
		BRK
		.BYTE $54, $87		; _msg_m00_arg2
		JMP		loc_9BBDF
loc_9BB34:				; CODE XREF: sub_9BB26+3-j
		LDX		#7		; code used at a000
loc_9BB36:				; CODE XREF: sub_9BB26+16-j
		LDA		byte_9,X	; code used at a000
		STA		byte_6AB4,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_9BB36	; code used at a000
		INX				; code used at a000
		LDA		byte_630D	; code used at a000
		STA		word_4		; code used at a000
		LDA		byte_630E	; code used at a000
		STA		word_4+1	; code used at a000
loc_9BB49:				; CODE XREF: sub_9BB26+52-j
		TXA				; code used at a000
		PHA				; code used at a000
		LSR		word_4+1	; code used at a000
		ROR		word_4		; code used at a000
		BCC		loc_9BB73	; code used at a000
		LDA		#8		; code used at a000
		STA		word_6		; code used at a000
		TXA				; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		TAY				; code used at a000
		LDX		#0		; code used at a000
loc_9BB5B:				; CODE XREF: sub_9BB26+41-j
		LDA		_character_names,Y ; code used at a000
		CMP		byte_6AB4,X	; code used at a000
		BNE		loc_9BB73	; code used at a000
		INY				; code used at a000
		INX				; code used at a000
		DEC		word_6		; code used at a000
		BNE		loc_9BB5B	; code used at a000
		PLA				; code used at a000
		JSR		sub_9BBED	; code used at a000
		BRK
		.BYTE $53, $87		; _msg_m00_arg2
		JMP		loc_9BBDF	; code used at a000
loc_9BB73:				; CODE XREF: sub_9BB26+29-j
					; sub_9BB26+3B-j
		PLA				; code used at a000
		TAX				; code used at a000
		INX				; code used at a000
		CPX		#$C		; code used at a000
		BNE		loc_9BB49	; code used at a000
		BRK
		.BYTE $43, $D7		; _syscall0D
		CMP		#$FF		; code used at a000
		BEQ		loc_9BBD3	; code used at a000
		TAX				; code used at a000
		LDA		byte_9BBF5,X	; code used at a000
		STA		byte_CF		; code used at a000
		BRK
		.BYTE $42, $D7		; _syscall0D
		CMP		#$FF		; code used at a000
		BEQ		loc_9BBD3	; code used at a000
		STA		byte_CE		; code used at a000
		LDX		#7		; code used at a000
loc_9BB92:				; CODE XREF: sub_9BB26+72-j
		LDA		byte_6AB4,X	; code used at a000
		STA		byte_9,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_9BB92	; code used at a000
		BRK
		.BYTE $68, $17		; ofs 0x000b0020, -> dst _b7_s10
		LDA		byte_630F	; code used at a000
		PHA				; code used at a000
		LDA		byte_D0		; code used at a000
		STA		byte_C3		; code used at a000
		STA		byte_630F	; code used at a000
		BRK
		.BYTE $6C, $17		; ofs 0x000b0028, -> dst _b7_s14
		LDA		#0		; code used at a000
		STA		byte_CE		; code used at a000
		BRK
		.BYTE 9, $D7		; _syscall0D
		JSR		__pause_or_skip	; code used at a000
		BRK
		.BYTE 8, $D7		; _syscall0D
		BRK
		.BYTE $A, $D7		; _syscall0D
		PLA				; code used at a000
		STA		byte_630F	; code used at a000
		BRK
		.BYTE $6C, $17		; ofs 0x000b0028, -> dst _b7_s14
		BRK
		.BYTE $44, $D7		; _syscall0D
		BRK
		.BYTE $45, $D7		; _syscall0D
		CMP		#0		; code used at a000
		BEQ		loc_9BBDC	; code used at a000
		LDA		byte_C3
		STA		byte_CE
		BRK
		.BYTE $6B, $17		; ofs 0x000b0026, -> dst _b7_s13
loc_9BBD3:				; CODE XREF: sub_9BB26+59-j
					; sub_9BB26+66-j
		JSR		sub_9BBED
		BRK
		.BYTE $55, $87		; _msg_m00_arg2
		JMP		loc_9BBDF
loc_9BBDC:				; CODE XREF: sub_9BB26+A4-j
		JSR		sub_9BBED	; code used at a000
loc_9BBDF:				; CODE XREF: sub_9BB26+B-j
					; sub_9BB26+4A-j sub_9BB26+B3-j
		BRK
		.BYTE $57, $87		; _msg_m00_arg2
		BRK
		.BYTE $20, $17		; ofs 0x00158038, -> dst _bE_s1C
		BNE		loc_9BBEA	; code used at a000
		JMP		sub_9BA66	; code used at a000
loc_9BBEA:				; CODE XREF: sub_9BB26+BF-j
		JMP		sub_9BB22	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BBED:				; CODE XREF: sub_9BB26+5-p
					; sub_9BB26+44-p sub_9BB26:loc_9BBD3-p
					; sub_9BB26:loc_9BBDC-p
		LDX		#0		; code used at a000
		BRK
		.BYTE $84, $17		; ofs 0x00140020, -> dst _bD_s10
		JMP		sub_174DF2	; code used at a000
byte_9BBF5:
		.BYTE	4,  2,	1,  6,	5,  7 ;	DATA XREF: sub_9BB26+5C-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
; TEST FOR "ERDRICK" in	any cases
_b6_s20_player_name_veryfy:		; CODE XREF: sub_9BB26-p
					; _begin_new_quest+1E-P
					; DATA XREF: BANK6:8040-o
		LDX		#0		; code used at a000
loc_9BBFD:				; CODE XREF: _b6_s20_player_name_veryfy+B-j
		LDA		byte_9,X	; code used at a000
		CMP		#0		; code used at a000
		BNE		loc_9BC0A	; code used at a000
		INX
		CPX		#1
		BNE		loc_9BBFD
		LDA		byte_A
loc_9BC0A:				; CODE XREF: _b6_s20_player_name_veryfy+6-j
		CMP		#$29       ; code used at a000
		BEQ		loc_9BC13	; code used at a000
		CMP		#$F		; code used at a000
		BEQ		loc_9BC13	; code used at a000
		RTS				; code used at a000
loc_9BC13:				; CODE XREF: _b6_s20_player_name_veryfy+11-j
					; _b6_s20_player_name_veryfy+15-j
		INX				; code used at a000
		LDA		byte_9,X	; code used at a000
		CMP		#$36       ; code used at a000
		BEQ		loc_9BC1F	; code used at a000
		CMP		#$1C		; code used at a000
		BEQ		loc_9BC1F	; code used at a000
		RTS
loc_9BC1F:				; CODE XREF: _b6_s20_player_name_veryfy+1D-j
					; _b6_s20_player_name_veryfy+21-j
		INX				; code used at a000
		LDA		byte_9,X	; code used at a000
		CMP		#$28       ; code used at a000
		BEQ		loc_9BC2B	; code used at a000
		CMP		#$E		; code used at a000
		BEQ		loc_9BC2B	; code used at a000
		RTS
loc_9BC2B:				; CODE XREF: _b6_s20_player_name_veryfy+29-j
					; _b6_s20_player_name_veryfy+2D-j
		INX				; code used at a000
		LDA		byte_9,X	; code used at a000
		CMP		#$36       ; code used at a000
		BEQ		loc_9BC37	; code used at a000
		CMP		#$1C		; code used at a000
		BEQ		loc_9BC37	; code used at a000
		RTS
loc_9BC37:				; CODE XREF: _b6_s20_player_name_veryfy+35-j
					; _b6_s20_player_name_veryfy+39-j
		INX				; code used at a000
		LDA		byte_9,X	; code used at a000
		CMP		#$2D       ; code used at a000
		BEQ		loc_9BC43	; code used at a000
		CMP		#$13		; code used at a000
		BEQ		loc_9BC43	; code used at a000
		RTS
loc_9BC43:				; CODE XREF: _b6_s20_player_name_veryfy+41-j
					; _b6_s20_player_name_veryfy+45-j
		INX				; code used at a000
		LDA		byte_9,X	; code used at a000
		CMP		#$27       ; code used at a000
		BEQ		loc_9BC4F	; code used at a000
		CMP		#$D		; code used at a000
		BEQ		loc_9BC4F	; code used at a000
		RTS
loc_9BC4F:				; CODE XREF: _b6_s20_player_name_veryfy+4D-j
					; _b6_s20_player_name_veryfy+51-j
		INX				; code used at a000
		LDA		byte_9,X	; code used at a000
		CMP		#$2F       ; code used at a000
		BEQ		loc_9BC5B	; code used at a000
		CMP		#$15		; code used at a000
		BEQ		loc_9BC5B	; code used at a000
		RTS				; code used at a000
loc_9BC5B:				; CODE XREF: _b6_s20_player_name_veryfy+59-j
					; _b6_s20_player_name_veryfy+5D-j
					; _b6_s20_player_name_veryfy+6A-j
		INX				; code used at a000
		CPX		#8		; code used at a000
		BNE		loc_9BC61	; code used at a000
		RTS				; code used at a000
loc_9BC61:				; CODE XREF: _b6_s20_player_name_veryfy+63-j
		LDA		byte_9,X	; code used at a000
		CMP		#0		; code used at a000
		BEQ		loc_9BC5B	; code used at a000
		RTS

; =============== S U B	R O U T	I N E =======================================
_b6_s17:				; CODE XREF: _npc_hndl3+7B-P
					; DATA XREF: BANK6:802E-o
		JSR		sub_9BC74
		LDA		byte_60B7
		ORA		#$80 
		STA		byte_60B7
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_9BC74:				; CODE XREF: _b6_s17-p
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		JSR		sub_174369
		BRK
		.BYTE $6F, $17		; ofs 0x000b002a, -> dst _b7_s15
		BRK
		.BYTE $5B, $17		; ofs 0x00128034, -> dst _bC_s1A
		LDX		#0
loc_9BC82:				; CODE XREF: sub_9BC74+1C-j
					; sub_9BC74+1F-j
		DEC		byte_D2
		BMI		loc_9BC95
		LDA		byte_D2
		ASL
		TAY
		LDA		byte_73C,Y
		AND		byte_73D,Y
		BPL		loc_9BC82
		INX
		BNE		loc_9BC82
loc_9BC95:				; CODE XREF: sub_9BC74+10-j
		TXA
		ASL
		ASL
		TAX
		LDA		byte_102,X
		STA		byte_116
		LDA		#6
		STA		byte_114
		LDA		#$F
		STA		byte_115
		LDA		#$94 
		STA		byte_117
loc_9BCAE:				; CODE XREF: sub_9BC74+48-j
		CPX		#$10
		BEQ		loc_9BCBE
		LDA		byte_106,X
		STA		byte_102,X
		INX
		INX
		INX
		INX
		BNE		loc_9BCAE
loc_9BCBE:				; CODE XREF: sub_9BC74+3C-j
		JSR		_sram_b0_s31
		LDA		word_4
		ASL
		ASL
		TAX
		LDA		#$80 
loc_9BCC8:				; CODE XREF: sub_9BC74+5D-j
		STA		byte_100,X
		INX
		INX
		INX
		INX
		CPX		#$10
		BNE		loc_9BCC8
		LDY		#1
		STY		word_6C+1
		DEY
		STY		word_6C
loc_9BCDA:				; CODE XREF: sub_9BC74+78-j
		LDY		#0
		LDA		(word_6C),Y
		BMI		loc_9BCE3
		BRK
		.BYTE $33, $17		; ofs 0x00140032, -> dst _bD_s19
loc_9BCE3:				; CODE XREF: sub_9BC74+6A-j
		LDA		word_6C
		CLC
		ADC		#4
		STA		word_6C
		CMP		#$18
		BCC		loc_9BCDA
		JMP		_pal_fade_in

; =============== S U B	R O U T	I N E =======================================
_b6_s18:				; CODE XREF: _bC_s1D+D3-P
					; _npc_hndl2B:loc_1439CD-P
					; DATA XREF: BANK6:8030-o
		LDA		#$10
		STA		word_6C
		LDA		byte_111
		CMP		#1
		BEQ		loc_9BD0B
		LDA		#$92 
		STA		byte_113
		LDX		#1
		STX		byte_111
		DEX
		BRK
		.BYTE $72, $17		; ofs 0x00128016, -> dst _bC_sB
		RTS
loc_9BD0B:				; CODE XREF: _b6_s18+9-j
		LDX		#2
		BRK
		.BYTE $72, $17		; ofs 0x00128016, -> dst _bC_sB
		LDA		#$80 
		STA		byte_111
		RTS

; =============== S U B	R O U T	I N E =======================================
_b6_s19:				; CODE XREF: _npc_hndl27+D-P
					; DATA XREF: BANK6:8032-o
		LDA		#$10
		STA		word_6C
		BRK
		.BYTE $FA, 7		; ofs 0x00128070, -> dst _bC_s38
		LDA		#$80 
		STA		byte_110
		LDA		#$19
		STA		byte_125
		LDA		#$90 
		STA		byte_127
		LDA		#$24 
		STA		word_6C
		BRK
		.BYTE $FD, 7		; ofs 0x00140032, -> dst _bD_s19
		JMP		_vblank

; =============== S U B	R O U T	I N E =======================================
_b6_s1A:				; CODE XREF: _bC_s26+5F-P
					; DATA XREF: BANK6:8034-o
		TAX
		LDY		byte_9BD60,X
		LDA		byte_101,Y
		SEC
		SBC		#$34 
		STA		byte_101,Y
		STY		word_6C
		JSR		sub_177668
		LDX		word_6C
		LDA		byte_103,X
		ORA		byte_6BB
		STA		byte_103,X
		LDA		byte_6BB
		BRK
		.BYTE $13, 7		; ofs 0x00080008, -> dst _b5_s4
		BRK
		.BYTE $33, $17		; ofs 0x00140032, -> dst _bD_s19
		BRK
		.BYTE $9B, $2F		; _syscall12
		RTS
byte_9BD60:
		.BYTE $24,$34,$30,$20,$1C,$28 ;	DATA XREF: _b6_s1A+1-r

; =============== S U B	R O U T	I N E =======================================
_b6_s1B:				; CODE XREF: _npc_hndl2C+11-P
					; DATA XREF: BANK6:8036-o
		LDX		#$18
		LDY		#0
loc_9BD6A:				; CODE XREF: _b6_s1B+1B-j
		LDA		#7
		STA		byte_102,X
		LDA		byte_103,X
		AND		#$FC 
		ORA		byte_9BDD2,Y
		STA		byte_103,X
		INY
		INX
		INX
		INX
		INX
		CPX		#$30 
		BNE		loc_9BD6A
		JSR		sub_174D4F
		BRK
		.BYTE $22, $2F		; _syscall12
		BRK
		.BYTE $66, 7		; ofs 0x0003800e, -> dst _b2_s7_screen_spell_blink
		BRK
		.BYTE $66, 7		; ofs 0x0003800e, -> dst _b2_s7_screen_spell_blink
		LDA		#$A
		STA		byte_6ABE
loc_9BD94:				; CODE XREF: _b6_s1B+34-j
		BRK
		.BYTE $65, 7		; ofs 0x0003800c, -> dst _b2_s6_screen_damage_shake
		DEC		byte_6ABE
		BNE		loc_9BD94
		LDA		#0
		STA		word_3C
loc_9BDA0:				; CODE XREF: _b6_s1B+58-j
		LDX		word_3C
		LDA		byte_9BDD8,X
		STA		word_6C
		TAX
		LDA		#$80 
		STA		byte_100,X
		BRK
		.BYTE $FA, 7		; ofs 0x00128070, -> dst _bC_s38
		BRK
		.BYTE $95, $2F		; _syscall12
		LDX		#$1E
		JSR		_vblank_count
		INC		word_3C
		LDA		word_3C
		CMP		#6
		BNE		loc_9BDA0
		LDA		#0
		BRK
		.BYTE $A5, 7		; ofs 0x0002000e, -> dst _b1_s7
		LDX		#$C
loc_9BDC7:				; CODE XREF: _b6_s1B+68-j
		LDA		byte_9BDDE,X
		STA		_ram_pal_buf,X
		DEX
		BPL		loc_9BDC7
		BMI		sub_9BE1D
byte_9BDD2:
		.BYTE	3,  1,	1,  3,	3,  1 ;	DATA XREF: _b6_s1B+E-r
byte_9BDD8:
		.BYTE $1C,$28,$20,$18,$2C,$24 ;	DATA XREF: _b6_s1B+3C-r
byte_9BDDE:
		.ROM	$1BDEE, 13
					; DATA XREF: _b6_s1B:loc_9BDC7-r

; =============== S U B	R O U T	I N E =======================================
_b6_s1C:				; CODE XREF: _npc_hndl2C+1A-P
					; DATA XREF: BANK6:8038-o
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		BRK
		.BYTE 3, $2F		; _syscall12
		LDA		#$FF
		STA		byte_750
		STA		byte_753
		STA		byte_756
		STA		byte_759
		LSR
		STA		byte_751
		STA		byte_754
		STA		byte_757
		STA		byte_75A
		LDA		#$AC 
		STA		byte_9E
		LDA		#$DB 
		STA		byte_9F
		STA		byte_2E
		LDA		#$A8 
		STA		byte_2D
		JSR		sub_1743B5

; =============== S U B	R O U T	I N E =======================================
sub_9BE1D:				; CODE XREF: _b6_s1B+6A-j
		JMP		sub_17435B

; =============== S U B	R O U T	I N E =======================================
_b6_s1D:				; CODE XREF: _npc_hndl1+46-P
					; DATA XREF: BANK6:803A-o
		BRK
		.BYTE $14, $2F		; _syscall12
		JSR		sub_174369	; code used at a000
		BRK
		.BYTE $55, $17		; ofs 0x000080a8, -> dst _b0_s54
		BRK
		.BYTE $8B, $17		; ofs 0x00140022, -> dst _bD_s11
		BRK
		.BYTE $2F, $17		; ofs 0x00140050, -> dst _bD_s28
		LDA		#4		; code used at a000
		STA		byte_30		; code used at a000
		STA		byte_31		; code used at a000
		LDA		#$41       ; code used at a000
		STA		byte_8B		; code used at a000
		LDA		#2		; code used at a000
		STA		byte_644	; code used at a000
		STA		byte_6BC	; code used at a000
		BRK
		.BYTE $F0, 7		; ofs 0x00020020, -> dst _b1_s10
		LDA		#0		; code used at a000
		STA		byte_6DF	; code used at a000
		JMP		sub_174CD5	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b6_s1E:				; CODE XREF: sub_158405-P
					; DATA XREF: BANK6:803C-o
		JSR		sub_9BE69	; code used at a000
		BCS		loc_9BE5A	; code used at a000
		BRK
		.BYTE $24, $17		; ofs 0x00158020, -> dst _bE_s10
		BRK
		.BYTE $AA, 7		; ofs 0x0000808e, -> dst _b0_s47
		JSR		__pause_or_skip	; code used at a000
loc_9BE5A:				; CODE XREF: _b6_s1E+3-j
		LDA		#0		; code used at a000
		STA		byte_8E		; code used at a000
		BRK
		.BYTE $1F, 7		; ofs 0x00158016, -> dst _bE_sB
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BE62:				; CODE XREF: sub_9BE69+7-j
		JSR		sub_174DF2	; code used at a000
		BRK
		.BYTE $43, $77		; _msg_m00_arg1
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BE69:				; CODE XREF: _b6_s1E-p
		JSR		_sram_b0_s31	; code used at a000
		LDA		word_4		; code used at a000
		CMP		#1		; code used at a000
		BEQ		sub_9BE62	; code used at a000
		STA		_pak_data_ptr+1	; code used at a000
		CLC				; code used at a000
		ADC		#$47       ; code used at a000
		BRK
		.BYTE $20, 7		; ofs 0x00158018, -> dst _bE_sC
		LDX		#4		; code used at a000
loc_9BE7C:				; CODE XREF: sub_9BE69+1A-j
		LDA		byte_7C0,X	; code used at a000
		STA.WX		byte_B9,X	; code used at a000
		DEX				; code used at a000
		BNE		loc_9BE7C	; code used at a000
		STX		_pak_data_ptr	; code used at a000
		JSR		sub_9BF18	; code used at a000
loc_9BE8A:				; CODE XREF: sub_9BE69+46-j
					; sub_9BE69+6F-j
		BRK
		.BYTE $3C, $D7		; _syscall0D
		STA		byte_CE		; code used at a000
		TAX				; code used at a000
		BPL		loc_9BEB2	; code used at a000
		LDA		_pak_data_ptr	; code used at a000
		BNE		loc_9BE9B	; code used at a000
		JSR		sub_9BF0D	; code used at a000
		SEC				; code used at a000
		RTS				; code used at a000
loc_9BE9B:				; CODE XREF: sub_9BE69+2B-j
		DEC		_pak_data_ptr	; code used at a000
		JSR		sub_9BF21	; code used at a000
		LDA		#2		; code used at a000
		BRK
		.BYTE $1F, 7		; ofs 0x00158016, -> dst _bE_sB
		LDX		_pak_data_ptr	; code used at a000
		LDY		_tmp_pak_data_bank,X ; code used at a000
		LDA		byte_BA,Y	; code used at a000
		STA		byte_7C1,Y	; code used at a000
		JMP		loc_9BE8A	; code used at a000
loc_9BEB2:				; CODE XREF: sub_9BE69+27-j
		LDY		#$FF		; code used at a000
loc_9BEB4:				; CODE XREF: sub_9BE69+4F-j
					; sub_9BE69+52-j
		INY				; code used at a000
		LDA		byte_7C1,Y	; code used at a000
		BMI		loc_9BEB4	; code used at a000
		DEX				; code used at a000
		BPL		loc_9BEB4	; code used at a000
		LDX		_pak_data_ptr	; code used at a000
		STY		_tmp_pak_data_bank,X ; code used at a000
		TYA				; code used at a000
		PHA				; code used at a000
		JSR		sub_9BF2C	; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		LDA		#$FF		; code used at a000
		STA		byte_7C1,Y	; code used at a000
		LDA		#2		; code used at a000
		BRK
		.BYTE $1F, 7		; ofs 0x00158016, -> dst _bE_sB
		INC		_pak_data_ptr	; code used at a000
		LDA		_pak_data_ptr	; code used at a000
		CMP		_pak_data_ptr+1	; code used at a000
		BCC		loc_9BE8A	; code used at a000
		JSR		sub_9BF0D	; code used at a000
		LDX		#0		; code used at a000
loc_9BEDF:				; CODE XREF: sub_9BE69+94-j
		LDA		_tmp_pak_data_bank,X ; code used at a000
		STX		byte_CF		; code used at a000
		STA		byte_D0		; code used at a000
		PHA				; code used at a000
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		_sram_bank0_sub3A ; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		TAY				; code used at a000
loc_9BEEE:				; CODE XREF: sub_9BE69+8B-j
		CMP		_tmp_pak_data_bank,Y ; code used at a000
		BEQ		loc_9BEF6	; code used at a000
		INY				; code used at a000
		BNE		loc_9BEEE	; code used at a000
loc_9BEF6:				; CODE XREF: sub_9BE69+88-j
		PLA				; code used at a000
		STA		_tmp_pak_data_bank,Y ; code used at a000
		INX				; code used at a000
		CPX		#3		; code used at a000
		BCC		loc_9BEDF	; code used at a000
		LDA		#4		; code used at a000
		BRK
		.BYTE $1F, 7		; ofs 0x00158016, -> dst _bE_sB
		LDY		_pak_data_ptr+1	; code used at a000
		DEY				; code used at a000
		TYA				; code used at a000
		BRK
		.BYTE $20, 7		; ofs 0x00158018, -> dst _bE_sC
		CLC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BF0D:				; CODE XREF: sub_9BE69+2D-p
					; sub_9BE69+71-p
		LDX		#3		; code used at a000
loc_9BF0F:				; CODE XREF: sub_9BF0D+8-j
		LDA		byte_BA,X	; code used at a000
		STA		byte_7C1,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_9BF0F	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BF18:				; CODE XREF: sub_9BE69+1E-p
		LDX		#3		; code used at a000
loc_9BF1A:				; CODE XREF: sub_9BF18+6-j
		TXA				; code used at a000
		STA		_tmp_pak_data_bank,X ; code used at a000
		DEX				; code used at a000
		BPL		loc_9BF1A	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BF21:				; CODE XREF: sub_9BE69+34-p
		LDA		#0		; code used at a000
		LDX		#3		; code used at a000
loc_9BF25:				; CODE XREF: sub_9BF21+7-j
		STA		byte_BE,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_9BF25	; code used at a000
		BMI		loc_9BF38	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BF2C:				; CODE XREF: sub_9BE69+5A-p
		JSR		_sram_bank0_subF ; code	used at	a000
		LDX		#3		; code used at a000
loc_9BF31:				; CODE XREF: sub_9BF2C+A-j
		LDA		word_4,X	; code used at a000
		STA		byte_BE,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_9BF31	; code used at a000
loc_9BF38:				; CODE XREF: sub_9BF21+9-j
		LDA		_pak_data_ptr	; code used at a000
		ASL		; code used at a000
		CLC				; code used at a000
		ADC		#$C		; code used at a000
		STA		word_4+1	; code used at a000
		LDA		#$14		; code used at a000
		STA		word_4		; code used at a000
		LDX		#0		; code used at a000
loc_9BF46:				; CODE XREF: sub_9BF2C+28-j
		LDA		byte_BE,X	; code used at a000
		STX		byte_C2		; code used at a000
		JSR		sub_1742C7	; code used at a000
		LDX		byte_C2		; code used at a000
		INC		word_4		; code used at a000
		INX				; code used at a000
		CPX		#4		; code used at a000
		BCC		loc_9BF46	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b6_s1F:				; CODE XREF: sub_B0BA+3-P
					; DATA XREF: BANK6:803E-o
		JSR		sub_9BFB3	; code used at a000
		BCC		loc_9BF6D	; code used at a000
		BRK
		.BYTE $71, $17		; ofs 0x00128040, -> dst _bC_s20
		BRK
		.BYTE $1A, $2F		; _syscall12
		JSR		sub_9BF72	; code used at a000
		JSR		sub_9BFC3	; code used at a000
		BRK
		.BYTE $44, $17		; ofs 0x00140044, -> dst _bD_s22
		SEC				; code used at a000
		RTS				; code used at a000
loc_9BF6D:				; CODE XREF: _b6_s1F+3-j
		BRK
		.BYTE 1, $77		; _msg_m00_arg1
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_9BF72:				; CODE XREF: _b6_s1F+B-p
		LDA		_ram_pal_buf+2	; code used at a000
		STA		_tmp_pak_data_bank ; code used at a000
		LDA		_ram_pal_buf+3	; code used at a000
		STA		word_B7		; code used at a000
		LDA		#6		; code used at a000
		STA		word_B7+1	; code used at a000
loc_9BF80:				; CODE XREF: sub_9BF72+32-j
		LDA		#$10		; code used at a000
		STA		_ram_pal_buf+2	; code used at a000
		ASL		; code used at a000
		STA		_ram_pal_buf+3	; code used at a000
		LDX		#$C		; code used at a000
loc_9BF8B:				; CODE XREF: sub_9BF72+2C-j
		TXA				; code used at a000
		PHA				; code used at a000
		INC		_ram_pal_buf+2	; code used at a000
		INC		_ram_pal_buf+3	; code used at a000
		JSR		sub_17435B	; code used at a000
		LDX		#4		; code used at a000
		JSR		_vblank_count	; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		DEX				; code used at a000
		BNE		loc_9BF8B	; code used at a000
		DEC		word_B7+1	; code used at a000
		LDA		word_B7+1	; code used at a000
		BNE		loc_9BF80	; code used at a000
		LDA		_tmp_pak_data_bank ; code used at a000
		STA		_ram_pal_buf+2	; code used at a000
		LDA		word_B7		; code used at a000
		STA		_ram_pal_buf+3	; code used at a000
		JMP		sub_17435B	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_9BFB3:				; CODE XREF: _b6_s1F-p
		LDA		byte_2A		; code used at a000
		CMP		#$54       ; code used at a000
		BNE		loc_9BFC1	; code used at a000
		LDA		byte_2B		; code used at a000
		CMP		#$3A       ; code used at a000
		BNE		loc_9BFC1	; code used at a000
		SEC				; code used at a000
		RTS				; code used at a000
loc_9BFC1:				; CODE XREF: sub_9BFB3+4-j sub_9BFB3+A-j
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_9BFC3:				; CODE XREF: _b6_s1F+E-p
		LDA		byte_60B6	; code used at a000
		ORA		#$80       ; code used at a000
		STA		byte_60B6	; code used at a000
loc_9BFCB:				; code used at a000
		LDA		#$E
		STA		word_4		; code used at a000
		STA		word_4+1	; code used at a000
		LDA		#$1B		; code used at a000
		BRK
		.BYTE $9D, 7		; ofs 0x00128014, -> dst _bC_sA
		RTS				; code used at a000

		ECHO "bank 06 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
