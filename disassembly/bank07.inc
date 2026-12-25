
		ORG $8000

		.WORD _b7_d0_map_data_lib_ofs ;	data used at 8000
		.WORD _b7_d1
		.WORD _b7_d2
		.WORD _b7_d3
		.WORD _b7_d4
		.WORD _b7_d5
		.WORD 0
		.WORD 0
		.WORD _b7_s8		; data used at 8000
		.WORD 0
		.WORD _b7_sA_sram_test_and_init	; data used at 8000
		.WORD 0
		.WORD 0
		.WORD _b7_sD		; data used at 8000
		.WORD _b7_sE		; data used at 8000
		.WORD _b7_sF		; data used at 8000
		.WORD _b7_s10		; data used at 8000
		.WORD _b7_s11		; data used at 8000
		.WORD _b7_s12		; data used at 8000
		.WORD _b7_s13
		.WORD _b7_s14		; data used at 8000
		.WORD _b7_s15
		.WORD 0
		.WORD 0
		.WORD 0
		.WORD _b7_s19		; data used at 8000
		.WORD _b7_s1A		; data used at 8000
		.WORD _b7_s1B		; data used at 8000
		.WORD _b7_s1C		; data used at 8000
		.WORD _b7_s1D		; data used at 8000
		.WORD _b7_s1E

_b7_d0_map_data_lib_ofs:
		.WORD _map_data_lib ; DATA XREF: BANK7:8000-o
					; ind data used	at 8000
_map_data_lib:
		.WORD _map0		; DATA XREF: BANK7:_b7_d0_map_data_lib_ofs-o
					; ind data used	at 8000
		.BYTE 1			; ind data used	at 8000
		.WORD _map1		; ind data used	at 8000
		.BYTE 5			; ind data used	at 8000
		.WORD _map2
		.BYTE 5
		.WORD _map3
		.BYTE 2
		.WORD _map4
		.BYTE 2
		.WORD 0
		.BYTE $11
		.WORD _map6
		.BYTE 1
		.WORD _map7		; ind data used	at 8000
		.BYTE 1			; ind data used	at 8000
		.WORD _map8		; ind data used	at 8000
		.BYTE $E		; ind data used	at 8000
		.WORD _map9		; ind data used	at 8000
		.BYTE 5			; ind data used	at 8000
		.WORD _mapA
		.BYTE 1
		.WORD _mapB		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _mapC		; ind data used	at 8000
		.BYTE 5			; ind data used	at 8000
		.WORD 0
		.BYTE 1
		.WORD _mapE
		.BYTE 3
		.WORD _mapF
		.BYTE 2
		.WORD _map10
byte_B0072:
		.BYTE 8
		.WORD _map11		; ind data used	at 8000
		.BYTE 5			; ind data used	at 8000
		.WORD _map12
		.BYTE 1
		.WORD _map13
		.BYTE 7
		.WORD _map14		; ind data used	at 8000
		.BYTE 7			; ind data used	at 8000
		.WORD _map15
		.BYTE 8
		.WORD _map16
		.BYTE 5
		.WORD _map17
		.BYTE $B
		.WORD _map18
		.BYTE 3
		.WORD _map19
		.BYTE 6
		.WORD _map1A
		.BYTE 3
		.WORD _map1B		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _map1C
		.BYTE 4
		.WORD _map1D
		.BYTE 4
		.WORD _map1E		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _map1F
		.BYTE 4
		.WORD _map20
		.BYTE 5
		.WORD _map21
		.BYTE 4
		.WORD _map22
		.BYTE 2
		.WORD _map23
		.BYTE 2
		.WORD _map24
		.BYTE 4
		.WORD _map25
		.BYTE 2
		.WORD _map26
		.BYTE 4
		.WORD _map27
		.BYTE 6
		.WORD _map28
		.BYTE 3
		.WORD _map29
		.BYTE 6
		.WORD _map2A
		.BYTE 3
		.WORD _map2B		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map2B
		.BYTE 3
		.WORD _map2D		; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _map2E		; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _map2F
		.BYTE $C
		.WORD _map2F
		.BYTE $C
		.WORD _map31
		.BYTE $12
		.WORD _map32
		.BYTE $12
		.WORD _map33
		.BYTE $11
		.WORD _map34
		.BYTE $E
		.WORD _map35
		.BYTE $14
		.WORD _map36
		.BYTE $E
		.WORD _map37
		.BYTE $13
		.WORD _map38		; ind data used	at 8000
		.BYTE $17		; ind data used	at 8000
		.WORD _map39
		.BYTE $17
		.WORD _map3A
		.BYTE $17
		.WORD _map3B		; ind data used	at 8000
		.BYTE $16		; ind data used	at 8000
		.WORD _map3C		; ind data used	at 8000
		.BYTE $19		; ind data used	at 8000
		.WORD _map3D
		.BYTE $19
		.WORD _map3E
		.BYTE $1B
		.WORD _map3F		; ind data used	at 8000
		.BYTE $1B		; ind data used	at 8000
		.WORD _map40
		.BYTE $1B
		.WORD _map41		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map42		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map44		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map45		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _map46		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _map47		; ind data used	at 8000
		.BYTE 5			; ind data used	at 8000
		.WORD _map48		; ind data used	at 8000
		.BYTE 2			; ind data used	at 8000
		.WORD _map49		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD 0
		.BYTE 3
		.WORD _map4A		; ind data used	at 8000
		.BYTE 2			; ind data used	at 8000
		.WORD _map4B		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _map4C		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _map4D		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map4E
		.BYTE 8
		.WORD _map4F
		.BYTE 2
		.WORD _map50		; ind data used	at 8000
		.BYTE 1			; ind data used	at 8000
		.WORD _map51		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map52		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map53
		.BYTE 6
		.WORD _map54
		.BYTE 4
		.WORD _map55		; ind data used	at 8000
		.BYTE 5			; ind data used	at 8000
		.WORD _map56		; ind data used	at 8000
		.BYTE 2			; ind data used	at 8000
		.WORD _map57
		.BYTE 6
		.WORD _map58
		.BYTE $11
		.WORD _map59
		.BYTE 4
		.WORD _map5A
		.BYTE 2
		.WORD 0
		.BYTE 3
		.WORD _map5C
		.BYTE 3
		.WORD _map5D
		.BYTE 3
		.WORD _map5E
		.BYTE 3
		.WORD _map5F
		.BYTE 4
		.WORD _map60
		.BYTE 4
		.WORD _map61
		.BYTE 2
		.WORD _map62
		.BYTE 2
		.WORD _map63
		.BYTE 2
		.WORD _map65
		.BYTE 2
		.WORD _map66
		.BYTE 3
		.WORD _map42
		.BYTE 3
		.WORD _map68
		.BYTE 3
		.WORD _map69
		.BYTE 4
		.WORD _map6A		; ind data used	at 8000
		.BYTE 2			; ind data used	at 8000
		.WORD _map6B
		.BYTE 2
		.WORD _map6C		; ind data used	at 8000
		.BYTE 2			; ind data used	at 8000
		.WORD _map6D
		.BYTE 4
		.WORD _map6E		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map5D		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map70
		.BYTE 3
		.WORD _map51
		.BYTE 3
		.WORD _map72
		.BYTE 2
		.WORD _map73
		.BYTE 4
		.WORD _map74
		.BYTE 4
		.WORD _map75
		.BYTE 4
		.WORD _map76
		.BYTE 4
		.WORD _map77
		.BYTE 3
		.WORD _map78		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map79		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map7A
		.BYTE 2
		.WORD _map7B		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD 0
		.BYTE 4
		.WORD 0
		.BYTE 3
		.WORD _map7E
		.BYTE 3
		.WORD _map78
		.BYTE 3
		.WORD _map80
		.BYTE 3
		.WORD _map81
		.BYTE 4
		.WORD _map82
		.BYTE 3
		.WORD _map83
		.BYTE 6
		.WORD _map84		; ind data used	at 8000
		.BYTE 3			; ind data used	at 8000
		.WORD _map85		; ind data used	at 8000
		.BYTE 6			; ind data used	at 8000
		.WORD _map86
		.BYTE $15
		.WORD _map87
		.BYTE 3
		.WORD _map49		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD 0
		.BYTE 4
		.WORD _map8A
		.BYTE 3
		.WORD _map8B
		.BYTE 3
		.WORD _map8C
		.BYTE 3
		.WORD _map8D
		.BYTE 4
		.WORD _map8E
		.BYTE 3
		.WORD _map8F
		.BYTE 3
		.WORD _map90
		.BYTE 2
		.WORD _map91
		.BYTE 3
		.WORD _map92
		.BYTE 3
		.WORD _map93		; ind data used	at 8000
		.BYTE 6			; ind data used	at 8000
		.WORD _map94		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _map95
		.BYTE 4
		.WORD 0
		.BYTE 3
		.WORD _map97		; ind data used	at 8000
		.BYTE 1			; ind data used	at 8000
		.WORD _map98		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _map99		; ind data used	at 8000
		.BYTE 8			; ind data used	at 8000
		.WORD _map49
		.BYTE 4
		.WORD _map49
		.BYTE 4
		.WORD _map4B		; ind data used	at 8000
		.BYTE 4			; ind data used	at 8000
		.WORD _map9D
		.BYTE 9
		.WORD _map9E
		.BYTE $A
		.WORD 0
		.BYTE $A
		.WORD _mapA0		; ind data used	at 8000
		.BYTE $18		; ind data used	at 8000
		.WORD _mapA1		; ind data used	at 8000
		.BYTE $18		; ind data used	at 8000
		.WORD _mapA2		; ind data used	at 8000
		.BYTE $10		; ind data used	at 8000
		.WORD _mapA3		; ind data used	at 8000
		.BYTE $18		; ind data used	at 8000
		.WORD _mapA4		; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _mapA5		; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _mapA6		; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _mapA7
		.BYTE $C
		.WORD _mapA8
		.BYTE $17
		.WORD _mapA9
		.BYTE $12
		.WORD _mapAA
		.BYTE $12
		.WORD _mapAB
		.ROM	$1C250, 22
		.WORD _mapB3
		.ROM	$1C268, 25
		.WORD _mapBC
		.BYTE $14
		.WORD _mapBD
		.BYTE $E
		.WORD _mapBE
		.BYTE $F
		.WORD _mapBF
		.BYTE $13
		.WORD _mapC0
		.BYTE $13
		.WORD 0
		.BYTE 0
		.WORD 0
		.BYTE 0
		.WORD 0
		.BYTE 0
		.WORD _mapC4		; ind data used	at 8000
		.BYTE $17		; ind data used	at 8000
		.WORD 0
		.BYTE $C
		.WORD _mapC6		; ind data used	at 8000
		.BYTE $15		; ind data used	at 8000
		.WORD _mapC7
		.BYTE $C
		.WORD 0
		.BYTE $F
		.WORD _mapC9		; ind data used	at 8000
		.BYTE $F		; ind data used	at 8000
		.WORD _mapCA		; ind data used	at 8000
		.BYTE $1B		; ind data used	at 8000
		.WORD _mapCB		; ind data used	at 8000
		.BYTE $D		; ind data used	at 8000
		.WORD _mapCC		; ind data used	at 8000
		.BYTE $F		; ind data used	at 8000
		.WORD _mapCD		; ind data used	at 8000
		.BYTE $11		; ind data used	at 8000
		.WORD 0
		.BYTE 0
		.WORD 0
		.BYTE 0
		.WORD _mapD0
		.BYTE $15
		.WORD _mapD1		; ind data used	at 8000
		.BYTE $16		; ind data used	at 8000
		.WORD _mapD2		; ind data used	at 8000
		.BYTE $16		; ind data used	at 8000
		.WORD _mapD3		; ind data used	at 8000
		.BYTE $16		; ind data used	at 8000
		.WORD _mapD4
		.BYTE $15
		.WORD _mapD5
		.BYTE $15
		.WORD _mapD6
		.BYTE $16
		.WORD _mapD7		; ind data used	at 8000
		.BYTE $19		; ind data used	at 8000
		.WORD _mapD8		; ind data used	at 8000
		.BYTE $19		; ind data used	at 8000
		.WORD _mapD9		; ind data used	at 8000
		.BYTE $1B		; ind data used	at 8000
		.WORD 0
		.BYTE $1B
		.WORD 0
		.BYTE $1B
		.WORD _mapDC
		.BYTE $1A
		.WORD _mapDD
		.BYTE $1A
		.WORD _mapDE
		.BYTE $1A
		.WORD _mapDF
		.ROM	$1C2EC, 16
		.WORD _mapE5
		.BYTE $1B
		.WORD _mapE6
		.BYTE $1A
		.WORD _mapE7
		.BYTE $1A
		.WORD _mapE8
		.BYTE $1A
		.WORD _mapE9		; ind data used	at 8000
		.BYTE $1B		; ind data used	at 8000
		.WORD _mapEA		; ind data used	at 8000
		.BYTE $1B		; ind data used	at 8000
		.WORD 0
		.BYTE $1B
		.WORD _mapEC		; ind data used	at 8000
		.BYTE $1B		; ind data used	at 8000
		.WORD _mapED		; ind data used	at 8000
		.BYTE $19		; ind data used	at 8000
		.WORD _mapEE		; ind data used	at 8000
		.BYTE $D		; ind data used	at 8000
		.WORD _mapEF		; ind data used	at 8000
		.BYTE $1B		; ind data used	at 8000
		.WORD _mapF0
		.BYTE $1B
		.WORD _mapF1
		.BYTE $1B
		.WORD _mapF2
		.BYTE $1B
		.WORD _mapF3
		.BYTE $1B
_map2D:
					; DATA XREF: BANK7:80C7-o
		;	ind data used at 8000
		.ROM	$1C329, 115
_mapA0:
					; DATA XREF: BANK7:821D-o
		;	ind data used at 8000
		.ROM	$1C39C, 155
_map86:
					; DATA XREF: BANK7:81CF-o
		.ROM	$1C437, 18
_mapA1:
					; DATA XREF: BANK7:8220-o
		;	ind data used at 8000
		.ROM	$1C449, 65
_mapA2:
					; DATA XREF: BANK7:8223-o
		;	ind data used at 8000
		.ROM	$1C48A, 212
_mapA3:
					; DATA XREF: BANK7:8226-o
		;	ind data used at 8000
		.ROM	$1C55E, 155
_map2E:
					; DATA XREF: BANK7:80CA-o
		;	ind data used at 8000
		.ROM	$1C5F9, 125
_mapA4:
					; DATA XREF: BANK7:8229-o
		;	ind data used at 8000
		.ROM	$1C676, 182
_mapA5:
					; DATA XREF: BANK7:822C-o
		;	ind data used at 8000
		.ROM	$1C72C, 141
_mapA6:
					; DATA XREF: BANK7:822F-o
		;	ind data used at 8000
		.ROM	$1C7B9, 111
_map2F:
					; DATA XREF: BANK7:80CD-o BANK7:80D0-o
		.ROM	$1C828, 161
_map32:
					; DATA XREF: BANK7:80D6-o
		.ROM	$1C8C9, 46
_mapA9:
					; DATA XREF: BANK7:8238-o
		.ROM	$1C8F7, 182
_mapAA:
					; DATA XREF: BANK7:823B-o
		.ROM	$1C9AD, 168
_mapAB:
					; DATA XREF: BANK7:823E-o
		.ROM	$1CA55, 159
_map31:
					; DATA XREF: BANK7:80D3-o
		.ROM	$1CAF4, 283
_mapA7:
					; DATA XREF: BANK7:8232-o
		.ROM	$1CC0F, 141
_map34:
					; DATA XREF: BANK7:80DC-o
		.ROM	$1CC9C, 272
_mapB3:
					; DATA XREF: BANK7:8256-o
		.ROM	$1CDAC, 105
_map35:
					; DATA XREF: BANK7:80DF-o
		.ROM	$1CE15, 132
_mapBC:
					; DATA XREF: BANK7:8271-o
		.ROM	$1CE99, 132
_map36:
					; DATA XREF: BANK7:80E2-o
		.ROM	$1CF1D, 247
_mapBD:
					; DATA XREF: BANK7:8274-o
		.ROM	$1D014, 37
_mapBE:
					; DATA XREF: BANK7:8277-o
		.ROM	$1D039, 82
_map37:
					; DATA XREF: BANK7:80E5-o
		.ROM	$1D08B, 156
_mapBF:
					; DATA XREF: BANK7:827A-o
		.ROM	$1D127, 152
_mapC0:
					; DATA XREF: BANK7:827D-o
		.ROM	$1D1BF, 145
_map38:
					; DATA XREF: BANK7:80E8-o
		;	ind data used at 8000
		.ROM	$1D250, 36
_mapC4:
					; DATA XREF: BANK7:8289-o
		;	ind data used at 8000
		.ROM	$1D274, 50
_mapC6:
					; DATA XREF: BANK7:828F-o
		;	ind data used at 8000
		.ROM	$1D2A6, 71
_map39:
					; DATA XREF: BANK7:80EB-o
		.ROM	$1D2ED, 120
_mapA8:
					; DATA XREF: BANK7:8235-o
		.ROM	$1D365, 105
_map3A:
					; DATA XREF: BANK7:80EE-o
		.ROM	$1D3CE, 104
_mapC7:
					; DATA XREF: BANK7:8292-o
		.ROM	$1D436, 114
_map8:
					; DATA XREF: BANK7:8058-o
		;	ind data used at 8000
		.ROM	$1D4A8, 171
_mapC9:
					; DATA XREF: BANK7:8298-o
		;	ind data used at 8000
		.ROM	$1D553, 79
_mapCA:
					; DATA XREF: BANK7:829B-o
		;	ind data used at 8000
		.ROM	$1D5A2, 179
_mapCB:
					; DATA XREF: BANK7:829E-o
		;	ind data used at 8000
		.ROM	$1D655, 113
_mapCC:
					; DATA XREF: BANK7:82A1-o
		;	ind data used at 8000
		.ROM	$1D6C6, 159
_mapCD:
					; DATA XREF: BANK7:82A4-o
		;	ind data used at 8000
		.ROM	$1D765, 133
_mapD0:
					; DATA XREF: BANK7:82AD-o
		.ROM	$1D7EA, 63
_mapD1:
					; DATA XREF: BANK7:82B0-o
		;	ind data used at 8000
		.ROM	$1D829, 128
_map3B:
					; DATA XREF: BANK7:80F1-o
		;	ind data used at 8000
		.ROM	$1D8A9, 121
_mapD2:
					; DATA XREF: BANK7:82B3-o
		;	ind data used at 8000
		.ROM	$1D922, 64
_mapD3:
					; DATA XREF: BANK7:82B6-o
		;	ind data used at 8000
		.ROM	$1D962, 80
_mapD4:
					; DATA XREF: BANK7:82B9-o
		.ROM	$1D9B2, 67
_mapD5:
					; DATA XREF: BANK7:82BC-o
		.ROM	$1D9F5, 25
_mapD6:
					; DATA XREF: BANK7:82BF-o
		.ROM	$1DA0E, 69
_map58:
					; DATA XREF: BANK7:8148-o
		.ROM	$1DA53, 83
_map33:
					; DATA XREF: BANK7:80D9-o
		.ROM	$1DAA6, 120
_map3C:
					; DATA XREF: BANK7:80F4-o
		;	ind data used at 8000
		.ROM	$1DB1E, 134
_mapD7:
					; DATA XREF: BANK7:82C2-o
		;	ind data used at 8000
		.ROM	$1DBA4, 92
_mapD8:
					; DATA XREF: BANK7:82C5-o
		;	ind data used at 8000
		.ROM	$1DC00, 96
_mapD9:
					; DATA XREF: BANK7:82C8-o
		;	ind data used at 8000
		.ROM	$1DC60, 40
_mapEE:
					; DATA XREF: BANK7:8307-o
		;	ind data used at 8000
		.ROM	$1DC88, 26
_map3D:
					; DATA XREF: BANK7:80F7-o
		.ROM	$1DCA2, 175
_mapDC:
					; DATA XREF: BANK7:82D1-o
		.ROM	$1DD51, 138
_mapDD:
					; DATA XREF: BANK7:82D4-o
		.ROM	$1DDDB, 72
_mapDE:
					; DATA XREF: BANK7:82D7-o
		.ROM	$1DE23, 64
_mapDF:
					; DATA XREF: BANK7:82DA-o
		.ROM	$1DE63, 56
_map3E:
					; DATA XREF: BANK7:80FA-o
		.ROM	$1DE9B, 105
_mapE5:
					; DATA XREF: BANK7:82EC-o
		.ROM	$1DF04, 63
_mapE6:
					; DATA XREF: BANK7:82EF-o
		.ROM	$1DF43, 80
_mapE7:
					; DATA XREF: BANK7:82F2-o
		.ROM	$1DF93, 60
_mapE8:
					; DATA XREF: BANK7:82F5-o
		.ROM	$1DFCF, 146
_map3F:
					; DATA XREF: BANK7:80FD-o
		;	ind data used at a000
		.ROM	$1E061, 81
_mapE9:
					; DATA XREF: BANK7:82F8-o
		;	ind data used at a000
		.ROM	$1E0B2, 95
_mapEA:
					; DATA XREF: BANK7:82FB-o
		;	ind data used at a000
		.ROM	$1E111, 87
_mapEC:
					; DATA XREF: BANK7:8301-o
		;	ind data used at a000
		.ROM	$1E168, 94
_mapED:
					; DATA XREF: BANK7:8304-o
		;	ind data used at a000
		.ROM	$1E1C6, 48
_mapEF:
					; DATA XREF: BANK7:830A-o
		;	ind data used at a000
		.ROM	$1E1F6, 57
_map40:
					; DATA XREF: BANK7:8100-o
		.ROM	$1E22F, 200
_mapF1:
					; DATA XREF: BANK7:8310-o
		.ROM	$1E2F7, 177
_mapF2:
					; DATA XREF: BANK7:8313-o
		.ROM	$1E3A8, 133
_mapF3:
					; DATA XREF: BANK7:8316-o
		.ROM	$1E42D, 125
_mapF0:
					; DATA XREF: BANK7:830D-o
		.ROM	$1E4AA, 133
_b7_d2:
		.BYTE $43,$A5		; DATA XREF: BANK7:8004-o
_b7_d1:
					; DATA XREF: BANK7:8002-o
		.ROM	$1E531, 274
_b7_d3:
					; DATA XREF: BANK7:8006-o
		.ROM	$1E643, 90
_b7_d4:
					; DATA XREF: BANK7:8008-o
		.ROM	$1E69D, 109
_b7_d5:
		.ROM	$1E70A, 16
					; DATA XREF: BANK7:800A-o

; =============== S U B	R O U T	I N E =======================================
_b7_s19:				; CODE XREF: sub_1750D0+13E-P
					; DATA XREF: BANK7:8032-o
		BRK
		.BYTE $22, $2F		; _syscall12
		LDA		#5		; code used at a000
		STA		word_3C		; code used at a000
loc_B2711:				; CODE XREF: _b7_s19+C-j
		BRK
		.BYTE $65, 7		; ofs 0x0003800c, -> dst _b2_s6_screen_damage_shake
		DEC		word_3C		; code used at a000
		BNE		loc_B2711	; code used at a000
		JSR		sub_174CCF	; code used at a000
		BRK
		.BYTE $A8, $77		; _msg_m00_arg1
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		BRK
		.BYTE $71, $17		; ofs 0x00128040, -> dst _bC_s20
		BRK
		.BYTE $18, $2F		; _syscall12
		LDA		#0		; code used at a000
		STA		word_3C		; code used at a000
loc_B272B:				; CODE XREF: _b7_s19+3E-j
		LDA		word_3C		; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
		TAX				; code used at a000
		LDA		byte_B27AA,X	; code used at a000
		STA		byte_6DF	; code used at a000
		BRK
		.BYTE $88, 7		; ofs 0x00098010, -> dst _b6_s8
		JSR		sub_1742BA	; code used at a000
		LDX		#$C		; code used at a000
		JSR		_vblank_count	; code used at a000
		INC		word_3C		; code used at a000
		LDA		word_3C		; code used at a000
		CMP		#$18		; code used at a000
		BNE		loc_B272B	; code used at a000
		LDA		byte_60CB	; code used at a000
		ORA		#$20       ; code used at a000
		STA		byte_60CB	; code used at a000
		JSR		_sram_b0_s31	; code used at a000
		LDA		word_4		; code used at a000
		ASL		; code used at a000
		STA		word_40		; code used at a000
		LDX		#0		; code used at a000
		STX		word_40+1	; code used at a000
loc_B275E:				; CODE XREF: _b7_s19+89-j
		LDA		byte_73D,X	; code used at a000
		BMI		loc_B278A	; code used at a000
		ORA		#$80       ; code used at a000
		STA		byte_73D,X	; code used at a000
		TXA				; code used at a000
		PHA				; code used at a000
		LSR		; code used at a000
		STA		byte_D2		; code used at a000
		LDA		byte_80		; code used at a000
		PHA				; code used at a000
		LDA		byte_81		; code used at a000
		PHA				; code used at a000
		BRK
		.BYTE $24, $17		; ofs 0x00158020, -> dst _bE_s10
		PLA				; code used at a000
		STA		byte_81		; code used at a000
		PLA				; code used at a000
		STA		byte_80		; code used at a000
		LDA		word_40+1	; code used at a000
		BNE		loc_B2785	; code used at a000
		JSR		sub_174CCF	; code used at a000
		INC		word_40+1	; code used at a000
loc_B2785:				; CODE XREF: _b7_s19+74-j
		BRK
		.BYTE $A6, $77		; _msg_m00_arg1
		PLA				; code used at a000
		TAX				; code used at a000
loc_B278A:				; CODE XREF: _b7_s19+57-j
		LDA		#$80       ; code used at a000
		STA		byte_73D,X	; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		CPX		word_40		; code used at a000
		BNE		loc_B275E	; code used at a000
		BRK
		.BYTE $55, $17		; ofs 0x000080a8, -> dst _b0_s54
		BRK
		.BYTE $8B, $17		; ofs 0x00140022, -> dst _bD_s11
		BRK
		.BYTE $D4, 7		; ofs 0x00068034, -> dst _b4_s1A
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		BRK
		.BYTE $71, $17		; ofs 0x00128040, -> dst _bC_s20
		LDA		#$40       ; code used at a000
		STA		byte_6DF	; code used at a000
locret_B27A9:				; CODE XREF: _b7_s1A+3-j _b7_s1A+9-j
					; _b7_s1A+F-j
		RTS				; code used at a000
byte_B27AA:
		.BYTE	0,$1E,$3C	; DATA XREF: _b7_s19+27-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s1A:				; CODE XREF: sub_12B9A1-P
					; DATA XREF: BANK7:8034-o
		LDA		byte_60C5	; code used at a000
		BPL		locret_B27A9	; code used at a000
		LDA		byte_30		; code used at a000
		CMP		#$A		; code used at a000
		BNE		locret_B27A9	; code used at a000
		LDA		byte_31		; code used at a000
		CMP		#5		; code used at a000
		BNE		locret_B27A9	; code used at a000
		JSR		sub_174CCF	; code used at a000
		BRK
		.BYTE $A1, 7		; ofs 0x00020008, -> dst _b1_s4
		BRK
		.BYTE $7D, $17		; ofs 0x00140016, -> dst _bD_sB
		BRK
		.BYTE $9E, $77		; _msg_m00_arg1
		BRK
		.BYTE $9F, $77		; _msg_m00_arg1
		BRK
		.BYTE $A0, $77		; _msg_m00_arg1
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		LDA		#8		; code used at a000
		LDX		#$18		; code used at a000
loc_B27D7:				; CODE XREF: _b7_s1A+33-j
		STA		byte_102,X	; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		CPX		#$38       ; code used at a000
		BCC		loc_B27D7	; code used at a000
		BRK
		.BYTE $71, $17		; ofs 0x00128040, -> dst _bC_s20
		BRK
		.BYTE 2, $2F		; _syscall12
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		LDA		#2		; code used at a000
		BRK
		.BYTE $97, 7		; ofs 0x00128000, -> dst _bC_s0
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s1B:				; DATA XREF: BANK7:8036-o
		BRK
		.BYTE $F0, 7		; ofs 0x00020020, -> dst _b1_s10
		JSR		sub_B2806	; code used at a000
		BRK
		.BYTE $1F, $2F		; _syscall12
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		JMP		_b7_s1E		; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2806:				; CODE XREF: _b7_s1B+3-p
		LDA		#$F		; code used at a000
		STA		byte_6AC9	; code used at a000
		LDX		#$C		; code used at a000
		JSR		sub_B2821	; code used at a000
		LDX		#8		; code used at a000
		JSR		sub_B2821	; code used at a000
		LDX		#4		; code used at a000
		JSR		sub_B2821	; code used at a000
		LDA		#$1E		; code used at a000
		STA		byte_6AC9	; code used at a000
		LDX		#0		; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2821:				; CODE XREF: sub_B2806+7-p sub_B2806+C-p
					; sub_B2806+11-p
		STX		word_6C		; code used at a000
		LDA		byte_100,X	; code used at a000
		BMI		locret_B285F	; code used at a000
		TXA				; code used at a000
		AND		#4		; code used at a000
		BEQ		loc_B2838	; code used at a000
		JSR		loc_B2830	; code used at a000
loc_B2830:				; code used at a000
		LDX		word_6C
		JSR		sub_B2846	; code used at a000
		JMP		loc_B2840	; code used at a000
loc_B2838:				; CODE XREF: sub_B2821+A-j
		JSR		loc_B283B	; code used at a000
loc_B283B:				; code used at a000
		LDX		word_6C
		JSR		sub_B2860	; code used at a000
loc_B2840:				; CODE XREF: sub_B2821+14-j
		LDX		byte_6AC9	; code used at a000
		JMP		_vblank_count	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2846:				; CODE XREF: sub_B2821+11-p
		LDA		byte_103,X	; code used at a000
		AND		#3		; code used at a000
		BNE		loc_B2859	; code used at a000
		LDA		byte_103,X	; code used at a000
		AND		#$FC       ; code used at a000
		ORA		#3		; code used at a000
		STA		byte_103,X	; code used at a000
		BNE		loc_B285C	; code used at a000
loc_B2859:				; CODE XREF: sub_B2846+5-j
		DEC		byte_103,X	; code used at a000
loc_B285C:				; CODE XREF: sub_B2846+11-j
					; sub_B2860+3-j
		BRK
		.BYTE $33, $17		; ofs 0x00140032, -> dst _bD_s19
locret_B285F:				; CODE XREF: sub_B2821+5-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2860:				; CODE XREF: sub_B2821+1C-p
		INC		byte_103,X	; code used at a000
		BNE		loc_B285C	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_sA_sram_test_and_init:		; CODE XREF: sub_174BB3+29-P
					; DATA XREF: BANK7:8014-o
		JSR		_xram_hook	; code used at a000
		LDX		#$C		; code used at a000
loc_B286A:				; CODE XREF: _b7_sA_sram_test_and_init+13-j
		LDA		_txt_manabu_yamana,X	; code used at a000
		CMP		_sram_signature0,X ; code used at a000
		BEQ		loc_B2877	; code used at a000
		CMP		_sram_signature1,X ; code used at a000
		BNE		loc_B287C	; code used at a000
loc_B2877:				; CODE XREF: _b7_sA_sram_test_and_init+B-j
		DEX				; code used at a000
		BPL		loc_B286A	; code used at a000
		BMI		loc_B28B5	; code used at a000
loc_B287C:				; CODE XREF: _b7_sA_sram_test_and_init+10-j
		LDY		#<[byte_6000] ; code	used at	a000
		STY		byte_6A3E	; code used at a000
		STY		word_3C		; code used at a000
		LDA		#>[byte_6000] ; code used at a000
		STA		word_3C+1	; code used at a000
loc_B2887:				; CODE XREF: _b7_sA_sram_test_and_init+2C-j
					; _b7_sA_sram_test_and_init+30-j
					; _b7_sA_sram_test_and_init+36-j
		LDA		#0		; code used at a000
		STA		(word_3C),Y	; code used at a000
		INY				; code used as ind data	at a000
		CPY		#<[byte_693E] ; code	used at	a000
		BEQ		loc_B2897	; code used as ind data	at a000
		TYA				; code used at a000
		BNE		loc_B2887	; code used at a000
		INC		word_3C+1	; code used at a000
		BNE		loc_B2887	; code used at a000
loc_B2897:				; CODE XREF: _b7_sA_sram_test_and_init+29-j
		LDA		word_3C+1	; code used at a000
		CMP		#>[byte_693E] ; code used at a000
		BCC		loc_B2887	; code used at a000
		LDX		#$C		; code used at a000
loc_B289F:				; CODE XREF: _b7_sA_sram_test_and_init+44-j
		LDA		_txt_manabu_yamana,X	; code used at a000
		STA		_sram_signature0,X ; code used at a000
		STA		_sram_signature1,X ; code used at a000
		DEX				; code used at a000
		BPL		loc_B289F	; code used at a000
		LDX		#2		; code used at a000
		LDA		#$FF		; code used at a000
loc_B28AF:				; CODE XREF: _b7_sA_sram_test_and_init+4E-j
		STA		word_6A2F,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_B28AF	; code used at a000
loc_B28B5:				; CODE XREF: _b7_sA_sram_test_and_init+15-j
		JSR		sub_B2BF5	; code used at a000
		JSR		_pal_fade_in	; code used at a000
		JSR		sub_B2C66	; code used at a000
		LDA		#$FF		; code used at a000
		STA		byte_6A3E	; code used at a000
		BRK
		.BYTE $28, $2F		; _syscall12

; =============== S U B	R O U T	I N E =======================================
sub_B28C6:				; CODE XREF: sub_B28C6+F-j
					; sub_B2ABA+35-j
		JSR		sub_B2BF5	; code used at a000
		JSR		sub_B2BCE	; code used at a000
		JSR		sub_B2AF2	; code used at a000
		JSR		sub_B2ABA	; code used at a000
		JSR		sub_B28D8	; code used at a000
		JMP		sub_B28C6	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B28D8:				; CODE XREF: sub_B28C6+C-p
		ASL		; code used at a000
		TAX				; code used at a000
		LDA		off_B2D2B,X	; code used at a000
		STA		word_3C		; code used at a000
		LDA		off_B2D2B+1,X	; code used at a000
		STA		word_3C+1	; code used at a000
		JMP		(word_3C)	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B28E7:				; DATA XREF: BANK7:off_B2D2B-o
		JSR		sub_B2B48	; ind code used	at a000
		JSR		sub_B2917	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B28ED:				; CODE XREF: _begin_new_quest+A7-j
		JSR		_bx_hook_load		; code used at a000
		JSR		sub_174369	; code used at a000
		JSR		_ppu_screen_clear ; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6A58	; code used at a000
		LDA		byte_60C7	; code used at a000
		BMI		loc_B2914	; code used at a000
		LDA		#$41       ; code used at a000
		STA		byte_8B		; code used at a000
		LDA		#4		; code used at a000
		STA		byte_30		; code used at a000
		LDA		#6		; code used at a000
		STA		byte_31		; code used at a000
		LDA		#$B3       ; code used at a000
		STA		byte_2A		; code used at a000
		LDA		#$DA       ; code used at a000
		STA		byte_2B		; code used at a000
loc_B2914:				; CODE XREF: sub_B28ED+11-j
		PLA				; code used at a000
		PLA				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2917:				; CODE XREF: sub_B28E7+3-p sub_B295B+3-p
					; _begin_new_quest+3-p
		JSR		sub_B2B98	; code used at a000
		BEQ		locret_B295A	; code used at a000
		STA		byte_6A6E	; code used at a000
		JSR		sub_B2BB5	; code used at a000
		LDA		off_B2D37	; code used at a000
		STA		word_3E		; code used at a000
		LDA		off_B2D37+1	; code used at a000
		STA		word_3E+1	; code used at a000
		JSR		sub_B2B31	; code used at a000
		LDY		#0		; code used at a000
loc_B2931:				; CODE XREF: sub_B2917+2A-j
					; sub_B2917+30-j
		JSR		_log_lda_3c	; code used at a000
		PHA				; code used as ind data	at a000
		JSR		_log_lda_3e	; code used as ind data	at a000
		JSR		_log_sta_3c	; code used at a000
		PLA				; code used as ind data	at a000
		JSR		_log_sta_3e	; code used as ind data	at a000
		JSR		sub_B2B3C	; code used as ind data	at a000
		BEQ		loc_B2949	; code used as ind data	at a000
		INY				; code used at a000
		BNE		loc_B2931	; code used at a000
		INC		word_3C+1	; code used at a000
		INC		word_3E+1	; code used at a000
		BNE		loc_B2931	; code used at a000
loc_B2949:				; CODE XREF: sub_B2917+27-j
		LDX		byte_6A6E	; code used at a000
		LDA		word_6A2F,X	; code used at a000
		PHA				; code used at a000
		LDA		word_6A2F	; code used at a000
		STA		word_6A2F,X	; code used at a000
		PLA				; code used at a000
		JSR		_bx_hook_swap	; code used at a000
locret_B295A:				; CODE XREF: sub_B2917+3-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B295B:				; DATA XREF: BANK7:AD2D-o
		JSR		sub_B2B48	; ind code used	at a000
		JSR		sub_B2917	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2961:				; CODE XREF: _begin_new_quest+96-p
		LDA		byte_63E7	; code used at a000
		STA		byte_6DD	; code used at a000
		BRK
		.BYTE $57, $E7		; _syscall0E
		CMP		#$FF		; code used at a000
		BEQ		locret_B2974	; code used at a000
		STA		byte_63E7	; code used at a000
		JSR		_b7_s1D		; code used at a000
locret_B2974:				; CODE XREF: sub_B2961+B-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_begin_new_quest:			; DATA XREF: BANK7:AD2F-o
		JSR		loc_B2B51	; ind code used	at a000
		JSR		sub_B2917	; code used at a000
		LDX		#0		; code used at a000
		JSR		sub_B2BB5	; code used at a000
		JSR		sub_B2A9D	; code used at a000
		LDX		#$7F       ; code used at a000
loc_B2985:				; CODE XREF: _begin_new_quest+16-j
		LDA		#$FF		; code used at a000
		STA		byte_631F,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_B2985	; code used at a000
loc_B298D:				; CODE XREF: _begin_new_quest+29-j
		BRK
		.BYTE $41, $E7		; _syscall0E
		BRK
		.BYTE $61, $17		; ofs 0x00098028, -> dst _b6_s14_name_entry_screen
		BRK				; TEST FOR "ERDRICK" in	any cases
		.BYTE $9A, $17		; ofs 0x00098040, -> dst _b6_s20_player_name_veryfy
		BNE		loc_B29A1	; code used at a000
		BRK
		.BYTE $58, $E7		; _syscall0E
		JSR		__pause_or_skip	; code used at a000
		JMP		loc_B298D	; code used at a000
loc_B29A1:				; CODE XREF: _begin_new_quest+21-j
		LDX		#7		; code used at a000
loc_B29A3:				; CODE XREF: _begin_new_quest+32-j
		LDA		byte_9,X	; code used at a000
		PHA				; code used at a000
		DEX				; code used at a000
		BPL		loc_B29A3	; code used at a000
		BRK
		.BYTE $42, $E7		; _syscall0E
		STA		word_4		; code used at a000
		LDX		#0		; code used at a000
loc_B29B0:				; CODE XREF: _begin_new_quest+41-j
		PLA				; code used at a000
		STA		byte_9,X	; code used at a000
		INX				; code used at a000
		CPX		#8		; code used at a000
		BNE		loc_B29B0	; code used at a000
		LDA		word_4		; code used at a000
		CMP		#2		; code used at a000
		BCS		loc_B2A1F	; code used at a000
		STA		byte_CE		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_CF		; code used at a000
		JSR		_player_data_initialize	; code used at a000
		LDA		#$82       ; code used at a000
		STA		byte_624A	; code used at a000
		LDA		#$A2       ; code used at a000
		STA		byte_624B	; code used at a000
		LDX		#0		; code used at a000
loc_B29D3:				; CODE XREF: _begin_new_quest+91-j
		TXA				; code used at a000
		PHA				; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		STA		word_4		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_CE		; code used at a000
		LDA		byte_B2D3F,X	; code used at a000
		STA		byte_CF		; code used at a000
		JSR		sub_1743B8	; code used at a000
		AND		#3		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ADC		word_4		; code used at a000
		TAX				; code used at a000
		LDY		#0		; code used at a000
loc_B29F2:				; CODE XREF: _begin_new_quest+87-j
		LDA		_default_character_names,X ; code used at a000
		STA		byte_9,Y	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		CPY		#8		; code used at a000
		BNE		loc_B29F2	; code used at a000
		JSR		_player_data_initialize	; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		INX				; code used at a000
		CPX		#3		; code used at a000
		BNE		loc_B29D3	; code used at a000
		STX		byte_63E7	; code used at a000
		JSR		sub_B2961	; code used at a000
		LDA		#$FF		; code used at a000
		STA		byte_6310	; code used at a000
		STA		byte_6311	; code used at a000
		STA		byte_6312	; code used at a000
		JSR		_b7_s1D		; code used at a000
		JMP		sub_B28ED	; code used at a000
loc_B2A1F:				; CODE XREF: _begin_new_quest+47-j
		LDX		#0		; code used at a000
		TXA				; code used at a000
loc_B2A22:				; CODE XREF: _begin_new_quest+B1-j
		STA		byte_60D6,X	; code used at a000
		INX				; code used at a000
		BNE		loc_B2A22	; code used at a000
locret_B2A28:				; code used at a000
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2A29:				; DATA XREF: BANK7:AD31-o
		JSR		sub_B2B48	; ind code used	at a000
		JSR		sub_B2B98	; code used at a000
		JSR		sub_B2BB5	; code used at a000
		LDA		word_3C		; code used at a000
		STA		word_3E		; code used at a000
		LDA		word_3C+1	; code used at a000
		STA		word_3E+1	; code used at a000
		JSR		loc_B2B51	; code used at a000
		JSR		sub_B2B98	; code used at a000
		PHA				; code used at a000
		JSR		sub_B2BB5	; code used at a000
		JSR		_bx_hook_copy	; code used at a000
		LDX		#word_40	; code used at a000
		LDA		#3		; code used at a000
		JSR		_add_8_to_neg16	; code used at a000
		LDY		#0		; code used at a000
loc_B2A50:				; CODE XREF: sub_B2A29+31-j
					; sub_B2A29+37-j
		JSR		_log_lda_3e	; code used at a000
		JSR		_log_sta_3c	; code used at a000
		JSR		sub_B2B3C	; code used at a000
		BEQ		loc_B2A62	; code used at a000
		INY				; code used at a000
		BNE		loc_B2A50	; code used at a000
		INC		word_3C+1	; code used at a000
		INC		word_3E+1	; code used at a000
		BNE		loc_B2A50	; code used at a000
loc_B2A62:				; CODE XREF: sub_B2A29+2E-j
		PLA				; code used at a000
		PHA				; code used at a000
		JSR		sub_B2CD0	; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		JSR		sub_B2BB5	; code used at a000
		LDA		off_B2D3B	; code used at a000
		LDY		off_B2D3B+1	; code used at a000
		LDX		#word_3C	; code used at a000
		JSR		_add_16_to_16	; code used at a000
		LDY		#0		; code used at a000
		LDA		byte_1C		; code used at a000
		JSR		_log_sta_3c	; code used at a000
		INY				; code used at a000
		LDA		byte_1D		; code used at a000
		JSR		_log_sta_3c	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2A83:				; DATA XREF: BANK7:AD33-o
		JSR		sub_B2B48	; ind code used	at a000
		STA		byte_CE		; code used at a000
		JSR		sub_B2B98	; code used at a000
		LDA		#$FE       ; code used at a000
		STA		word_6A2F,X	; code used at a000
		JSR		sub_B2BB5	; code used at a000
		BRK
		.BYTE $59, $E7		; _syscall0E
		BRK
		.BYTE $1D, $E7		; _syscall0E
		CMP		#0		; code used at a000
		BNE		locret_B2AB9	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2A9D:				; CODE XREF: _begin_new_quest+B-p
					; sub_B2C66+5F-p
		JSR		_bx_hook_erase	; code used at a000
		LDA		#3		; code used at a000
		LDX		#word_40	; code used at a000
		JSR		_add_8_to_neg16	; code used at a000
		LDY		#0		; code used at a000
loc_B2AA9:				; CODE XREF: sub_B2A9D+16-j
					; sub_B2A9D+1A-j
		LDA		#0		; code used as ind data	at a000
		JSR		_log_sta_3c	; code used as ind data	at a000
		JSR		sub_B2B3C	; code used as ind data	at a000
		BEQ		locret_B2AB9	; code used as ind data	at a000
		INY				; code used as ind data	at a000
		BNE		loc_B2AA9	; code used as ind data	at a000
		INC		word_3C+1	; code used at a000
		BNE		loc_B2AA9	; code used at a000
locret_B2AB9:				; CODE XREF: sub_B2A83+18-j
					; sub_B2A9D+13-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2ABA:				; CODE XREF: sub_B28C6+9-p
		LDA		byte_6A69	; code used at a000
		AND		#7		; code used at a000
		BEQ		loc_B2AC9	; code used at a000
		CMP		#7		; code used at a000
		BEQ		loc_B2ACD	; code used at a000
		LDA		#$61       ; code used at a000
		BNE		loc_B2ACF	; code used at a000
loc_B2AC9:				; CODE XREF: sub_B2ABA+5-j
		LDA		#$63       ; code used at a000
		BNE		loc_B2ACF	; code used at a000
loc_B2ACD:				; CODE XREF: sub_B2ABA+9-j
		LDA		#$62       ; code used at a000
loc_B2ACF:				; CODE XREF: sub_B2ABA+D-j
					; sub_B2ABA+11-j
		PHA				; code used at a000
		SEC				; code used at a000
		SBC		#$61       ; code used at a000
		STA		byte_42		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ADC		byte_42		; code used at a000
		STA		byte_42		; code used at a000
		PLA				; code used at a000
		BRK
		.BYTE 0, 7		; ofs 0x00158000, -> dst _bE_s0
		CMP		#$FF		; code used at a000
		BEQ		loc_B2AED	; code used at a000
		CLC				; code used at a000
		ADC		byte_42		; code used at a000
		TAX				; code used at a000
		LDA		byte_B2D0B,X	; code used at a000
		STA		byte_42		; code used at a000
		RTS				; code used at a000
loc_B2AED:				; CODE XREF: sub_B2ABA+27-j
		PLA				; code used at a000
		PLA				; code used at a000
		JMP		sub_B28C6	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2AF2:				; CODE XREF: sub_B28C6+6-p
		LDX		#0		; code used at a000
		STX		byte_6A69	; code used at a000
		STX		byte_42		; code used at a000
loc_B2AF9:				; CODE XREF: sub_B2AF2+33-j
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		sub_B2B98	; code used at a000
		JSR		sub_B2BB5	; code used at a000
		LDA		#0		; code used at a000
		STA		word_4		; code used at a000
		TAY				; code used at a000
loc_B2B06:				; CODE XREF: sub_B2AF2+1D-j
		JSR		_log_lda_3c	; code used at a000
		ORA		word_4		; code used at a000
		STA		word_4		; code used at a000
		INY				; code used at a000
		CPY		#$C		; code used at a000
		BNE		loc_B2B06	; code used at a000
		LDA		word_4		; code used at a000
		BEQ		loc_B2B20	; code used at a000
		PLA				; code used at a000
		PHA				; code used at a000
		JSR		sub_B2B28	; code used at a000
		ORA		byte_6A69	; code used at a000
		STA		byte_6A69	; code used at a000
loc_B2B20:				; CODE XREF: sub_B2AF2+21-j
		PLA				; code used at a000
loc_B2B21:				; code used at a000
		TAX
		INX				; code used at a000
		CPX		#3		; code used at a000
		BNE		loc_B2AF9	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2B28:				; CODE XREF: sub_B2AF2+25-p
		TAX				; code used at a000
		LDA		#0		; code used at a000
		SEC				; code used at a000
loc_B2B2C:				; CODE XREF: sub_B2B28+6-j
		ROL		; code used at a000
		DEX				; code used at a000
		BPL		loc_B2B2C	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2B31:				; CODE XREF: sub_B2917+15-p
					; sub_B2A29+1B-p sub_B2A9D-p
					; sub_B2CD0+4-p
		LDA		off_B2D35	; code used at a000
		STA		word_40		; code used at a000
		LDA		off_B2D35+1	; code used at a000
		STA		word_40+1	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2B3C:				; CODE XREF: sub_B2917+24-p
					; sub_B2A29+2B-p sub_B2A9D+10-p
					; sub_B2CD0+21-p
		LDX		#word_40	; code used as ind data	at a000
		LDA		#1		; code used as ind data	at a000
		JSR		_add_8_to_neg16	; code used as ind data	at a000
		LDA		word_40		; code used as ind data	at a000
		ORA		word_40+1	; code used as ind data	at a000
		RTS				; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2B48:				; CODE XREF: sub_B28E7-p sub_B295B-p
					; sub_B2A29-p sub_B2A83-p
		LDA		#$FF		; code used at a000
		JSR		sub_B2B73	; code used at a000
		ADC		#$5A       ; code used at a000
		BNE		loc_B2B58	; code used at a000
loc_B2B51:				; CODE XREF: _begin_new_quest-p
					; sub_B2A29+11-p
		LDA		#0		; code used at a000
		JSR		sub_B2B73	; code used at a000
		ADC		#$50       ; code used at a000
loc_B2B58:				; CODE XREF: sub_B2B48+7-j
		BRK
		.BYTE 0, 7		; ofs 0x00158000, -> dst _bE_s0
		CMP		#$FF		; code used at a000
		BEQ		loc_B2B70	; code used at a000
		PHA				; code used at a000
		LDA		byte_42		; code used at a000
		ASL		; code used at a000
		ADC		byte_42		; code used at a000
		STA		byte_42		; code used at a000
		PLA				; code used at a000
		CLC				; code used at a000
		ADC		byte_42		; code used at a000
		TAX				; code used at a000
		LDA		byte_B2D16,X	; code used at a000
		RTS				; code used at a000
loc_B2B70:				; CODE XREF: sub_B2B48+15-j
		PLA				; code used at a000
		PLA				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2B73:				; CODE XREF: sub_B2B48+2-p sub_B2B48+B-p
		EOR		byte_6A69	; code used at a000
		STA		word_4		; code used at a000
		LDX		#1		; code used at a000
		STX		word_4+1	; code used at a000
		DEX				; code used at a000
		STX		word_6		; code used at a000
		LDX		#3		; code used at a000
loc_B2B81:				; CODE XREF: sub_B2B73+1B-j
		LSR		word_4		; code used at a000
		BCS		loc_B2B8B	; code used at a000
		LDA		word_4+1	; code used at a000
		ADC		word_6		; code used at a000
		STA		word_6		; code used at a000
loc_B2B8B:				; CODE XREF: sub_B2B73+10-j
		ASL		word_4+1	; code used at a000
		DEX				; code used at a000
		BNE		loc_B2B81	; code used at a000
		DEC		word_6		; code used at a000
		LDA		word_6		; code used at a000
		STA		byte_42		; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2B98:				; CODE XREF: sub_B2917-p sub_B2A29+3-p
					; sub_B2A29+14-p sub_B2A83+5-p
					; sub_B2AF2+9-p	_b7_sE+2-p _b7_sF+2-p
		STA		word_4		; code used at a000
		LDX		#0		; code used at a000
loc_B2B9C:				; CODE XREF: sub_B2B98+15-j
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		sub_B2BB5	; code used at a000
		JSR		sub_B2C46	; code used at a000
		CMP		word_4		; code used at a000
		BEQ		loc_B2BB2	; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		INX				; code used at a000
		CPX		#3		; code used at a000
		BNE		loc_B2B9C	; code used at a000
		DEX
		TXA
		RTS
loc_B2BB2:				; CODE XREF: sub_B2B98+E-j
		PLA				; code used at a000
		TAX				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2BB5:				; CODE XREF: sub_B2917+8-p
					; _begin_new_quest+8-p sub_B2A29+6-p
					; sub_B2A29+18-p sub_B2A29+40-p
					; sub_B2A83+D-p	sub_B2AF2+C-p
					; sub_B2B98+6-p	sub_B2BF5+13-p
					; sub_B2C26+4-p	sub_B2C66+A-p
					; sub_B2C66+30-p sub_B2C66+5C-p
					; sub_B2CD0+1-p	_b7_sE+5-p _b7_sF+5-p
		LDA		off_B2D35	; code used at a000
		STA		word_3C		; code used at a000
		LDA		off_B2D35+1	; code used at a000
		STA		word_3C+1	; code used at a000
		TXA				; code used at a000
		LDX		#word_3C	; code used at a000
		JSR		_mul16_to_8	; code used at a000
		LDA		off_B2D37	; code used at a000
		LDY		off_B2D37+1	; code used at a000
		JMP		_add_16_to_16	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2BCE:				; CODE XREF: sub_B28C6+3-p
		LDX		#$6F       ; code used at a000
		LDA		#0		; code used at a000
loc_B2BD2:				; CODE XREF: sub_B2BCE+8-j
		STA		byte_400,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_B2BD2	; code used at a000
		LDA		#$1F		; code used at a000
		STA		byte_471	; code used at a000
		LDA		#$D1       ; code used at a000
		STA		byte_42		; code used at a000
loc_B2BE1:				; CODE XREF: sub_B2BCE+24-j
		LDA		byte_42		; code used at a000
		STA		byte_470	; code used at a000
		JSR		sub_17474C	; code used at a000
		SEC				; code used at a000
		LDA		byte_42		; code used at a000
		SBC		#$10		; code used at a000
		STA		byte_42		; code used at a000
		AND		#$F0       ; code used at a000
		BNE		loc_B2BE1	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2BF5:				; CODE XREF: _b7_sA_sram_test_and_init:loc_B28B5-p
					; sub_B28C6-p
		LDX		#0		; code used at a000
		STX		word_6		; code used at a000
loc_B2BF9:				; CODE XREF: sub_B2BF5+2E-j
		TXA				; code used at a000
		PHA				; code used at a000
		STA		word_4		; code used at a000
		JSR		sub_B2C26	; code used at a000
		BCS		loc_B2C1E	; code used at a000
loc_B2C02:				; CODE XREF: sub_B2BF5+1E-j
		LDX		word_6		; code used at a000
		CPX		#3		; code used at a000
		BCS		loc_B2C1E	; code used at a000
		JSR		sub_B2BB5	; code used at a000
		LDY		#0		; code used at a000
		JSR		_log_lda_3c	; code used at a000
		BEQ		loc_B2C15	; code used at a000
		INC		word_6		; code used at a000
		BNE		loc_B2C02	; code used at a000
loc_B2C15:				; CODE XREF: sub_B2BF5+1A-j
		JSR		sub_B2C46	; code used at a000
		PLA				; code used at a000
		PHA				; code used at a000
		JSR		_log_sta_3c	; code used at a000
		INC		word_6		; code used at a000
loc_B2C1E:				; CODE XREF: sub_B2BF5+B-j
					; sub_B2BF5+11-j
		PLA				; code used at a000
		TAX				; code used at a000
		INX				; code used at a000
		CPX		#3		; code used at a000
		BNE		loc_B2BF9	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2C26:				; CODE XREF: sub_B2BF5+8-p
		LDX		#0		; code used at a000
loc_B2C28:				; CODE XREF: sub_B2C26+19-j
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		sub_B2BB5	; code used at a000
		LDY		#0		; code used at a000
		JSR		_log_lda_3c	; code used at a000
		BEQ		loc_B2C3A	; code used at a000
		JSR		sub_B2C46	; code used at a000
		CMP		word_4		; code used at a000
		BEQ		loc_B2C43	; code used at a000
loc_B2C3A:				; CODE XREF: sub_B2C26+B-j
		PLA				; code used at a000
		TAX				; code used at a000
		INX				; code used at a000
		CPX		#3		; code used at a000
		BNE		loc_B2C28	; code used at a000
		CLC				; code used at a000
		RTS				; code used at a000
loc_B2C43:				; CODE XREF: sub_B2C26+12-j
		PLA				; code used at a000
		SEC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2C46:				; CODE XREF: sub_B2B98+9-p
					; sub_B2BF5:loc_B2C15-p	sub_B2C26+D-p
					; sub_B2C66+33-p
		LDX		#word_3C	; code used at a000
		LDA		off_B2D3D	; code used at a000
		LDY		off_B2D3D+1	; code used at a000
		JSR		_add_16_to_16	; code used at a000
		LDY		#0		; code used at a000
		JSR		_log_lda_3c	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s1D:				; CODE XREF: sub_B2961+10-p
					; _begin_new_quest+A4-p
					; sub_B2DBE:loc_B2F86-p	_b7_sD+6D-p
					; _b7_s11+19-p _b7_s12+31-j _b7_s13+29-j
					; sub_B36A2+D-P
					; DATA XREF: BANK7:803A-o
		LDA		#0		; code used at a000
		JSR		sub_B2CD0	; code used at a000
		LDA		byte_1C		; code used at a000
		STA		byte_63E9	; code used at a000
		LDA		byte_1D		; code used at a000
		STA		byte_63EA	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2C66:				; CODE XREF: _b7_sA_sram_test_and_init+56-p
		LDX		#0		; code used at a000
loc_B2C68:				; CODE XREF: sub_B2C66+67-j
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		sub_B2CD0	; code used at a000
		PLA				; code used at a000
		PHA				; code used at a000
		TAX				; code used at a000
		JSR		sub_B2BB5	; code used at a000
		LDY		#0		; code used at a000
		JSR		_log_lda_3c	; code used at a000
		BEQ		loc_B2CC8	; code used at a000
		LDA		off_B2D3B	; code used at a000
		LDY		off_B2D3B+1	; code used at a000
		LDX		#word_3C	; code used at a000
		JSR		_add_16_to_16	; code used at a000
		LDY		#0		; code used at a000
		LDA		byte_1C		; code used at a000
		JSR		_log_cmp_3c	; code used at a000
		BNE		loc_B2C93	; code used at a000
		INY				; code used at a000
		LDA		byte_1D		; code used at a000
		JSR		_log_cmp_3c	; code used at a000
		BEQ		loc_B2CC8	; code used at a000
loc_B2C93:				; CODE XREF: sub_B2C66+24-j
		PLA				; code used at a000
		PHA				; code used at a000
		TAX				; code used at a000
		JSR		sub_B2BB5	; code used at a000
		JSR		sub_B2C46	; code used at a000
		TAX				; code used at a000
		INX				; code used at a000
		STX		byte_63F	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6A3E	; code used at a000
		STA		byte_640	; code used at a000
		STA		byte_641	; code used at a000
		LDA		#$17		; code used at a000
		BRK
		.BYTE $A0, 7		; ofs 0x00020006, -> dst _b1_s3_far_apu_load
		BRK
		.BYTE $3E, $E7		; _syscall0E
		BRK
		.BYTE $61, $67		; _msg_m00_arg0
		JSR		__pause_or_skip	; code used at a000
		PLA				; code used at a000
		PHA				; code used at a000
		TAX				; code used at a000
		LDA		#$FD       ; code used at a000
		STA		word_6A2F,X	; code used at a000
		JSR		sub_B2BB5	; code used at a000
		JSR		sub_B2A9D	; code used at a000
loc_B2CC8:				; CODE XREF: sub_B2C66+11-j
					; sub_B2C66+2B-j
		PLA				; code used at a000
		TAX				; code used at a000
		INX				; code used at a000
		CPX		#3		; code used at a000
		BNE		loc_B2C68	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2CD0:				; CODE XREF: sub_B2A29+3B-p _b7_s1D+2-p
					; sub_B2C66+4-p
		TAX				; code used at a000
		JSR		sub_B2BB5	; code used at a000
		JSR		sub_B2B31	; code used at a000
		LDA		#2		; code used at a000
		LDX		#word_40	; code used at a000
		JSR		_add_8_to_neg16	; code used at a000
		LDA		#$3A       ; code used at a000
		STA		byte_1C		; code used at a000
		STA		byte_1D		; code used at a000
		LDY		#0		; code used at a000
loc_B2CE6:				; CODE XREF: sub_B2CD0+27-j
					; sub_B2CD0+2B-j
		JSR		_log_lda_3c	; code used as ind data	at a000
		STA		_tmp21		; code used as ind data	at a000
		TYA				; code used as ind data	at a000
		PHA				; code used as ind data	at a000
		JSR		sub_1743D2	; code used as ind data	at a000
		PLA				; code used as ind data	at a000
		TAY				; code used as ind data	at a000
		JSR		sub_B2B3C	; code used as ind data	at a000
		BEQ		locret_B2CFD	; code used as ind data	at a000
		INY				; code used as ind data	at a000
		BNE		loc_B2CE6	; code used as ind data	at a000
		INC		word_3C+1	; code used at a000
		BNE		loc_B2CE6	; code used at a000
locret_B2CFD:				; CODE XREF: sub_B2CD0+24-j
		RTS				; code used at a000
_txt_manabu_yamana:
		; DATA XREF: _b7_sA_sram_test_and_init:loc_B286A-r
		.ROM	$1ED0E, 13
					; _b7_sA_sram_test_and_init:loc_B289F-r
					; data used at a000
byte_B2D0B:
		; DATA XREF: sub_B2ABA+2D-r
		.ROM	$1ED1B, 11
					; data used at a000
byte_B2D16:
					; DATA XREF: sub_B2B48+24-r
		; data used at a000
		.ROM	$1ED26, 21
off_B2D2B:
		.WORD sub_B28E7		; DATA XREF: sub_B28D8+2-r sub_B28D8+7-r
					; data used at a000
		.WORD sub_B295B		; data used at a000
		.WORD _begin_new_quest	; data used at a000
		.WORD sub_B2A29		; data used at a000
		.WORD sub_B2A83		; data used at a000
off_B2D35:
		.WORD byte_315		; DATA XREF: sub_B2B31-r sub_B2BB5-r
					; sub_B2B31+5-r	sub_B2BB5+5-r
					; data used at a000
off_B2D37:
		.WORD byte_60D6		; DATA XREF: sub_B2917+B-r
					; sub_B2BB5+10-r sub_B2917+10-r
					; sub_B2BB5+13-r
					; data used at a000
		.WORD byte_311
off_B2D3B:
		.WORD byte_313		; DATA XREF: sub_B2A29+43-r
					; sub_B2C66+13-r sub_B2A29+46-r
					; sub_B2C66+16-r
					; data used at a000
off_B2D3D:
		.WORD byte_312		; DATA XREF: sub_B2C46+2-r sub_B2C46+5-r
					; data used at a000
byte_B2D3F:
		.BYTE	4,  1,	2	; DATA XREF: _begin_new_quest+6B-r
					; data used at a000
_default_character_names:
					; DATA XREF: _begin_new_quest:loc_B29F2-r
		;	data used at a000
		.ROM	$1ED52, 98

; =============== S U B	R O U T	I N E =======================================
_player_data_initialize:		; CODE XREF: _begin_new_quest+4F-p
					; _begin_new_quest+89-p
		LDA		off_B3214	; code used at a000
		STA		word_40		; code used at a000
		LDA		off_B3214+1	; code used at a000
		STA		word_40+1	; code used at a000
		LDA		#$FF		; code used at a000
		BNE		sub_B2DBE	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s10:				; CODE XREF: sub_9BB26+74-P
					; DATA XREF: BANK7:8020-o
		LDA		off_B3212	; code used at a000
		STA		word_40		; code used at a000
		LDA		off_B3212+1	; code used at a000
		STA		word_40+1	; code used at a000
		LDA		#0		; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B2DBE:				; CODE XREF: _player_data_initialize+C-j
		STA		byte_11		; code used at a000
		LDA		byte_630D	; code used at a000
		STA		word_4		; code used at a000
		LDA		byte_630E	; code used at a000
		STA		word_4+1	; code used at a000
		LDX		#1		; code used at a000
		STX		word_6		; code used at a000
		DEX				; code used at a000
		STX		word_6+1	; code used at a000
loc_B2DD1:				; CODE XREF: sub_B2DBE+1E-j
		LSR		word_4+1	; code used at a000
		ROR		word_4		; code used at a000
		BCC		loc_B2DDE	; code used at a000
		ASL		word_6		; code used at a000
		ROL		word_6+1	; code used at a000
		INX				; code used at a000
		BNE		loc_B2DD1	; code used at a000
loc_B2DDE:				; CODE XREF: sub_B2DBE+17-j
		STX		byte_D0		; code used at a000
		LDA		word_6		; code used at a000
		ORA		byte_630D	; code used at a000
		STA		byte_630D	; code used at a000
		LDA		word_6+1	; code used at a000
		ORA		byte_630E	; code used at a000
		STA		byte_630E	; code used at a000
		TXA				; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDY		#0		; code used at a000
loc_B2DF7:				; CODE XREF: sub_B2DBE+43-j
		LDA		byte_9,Y	; code used at a000
		STA		_character_names,X ; code used at a000
		INY				; code used at a000
		INX				; code used at a000
		CPY		#8		; code used at a000
		BNE		loc_B2DF7	; code used at a000
		LDA		byte_CE		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ORA		byte_CF		; code used at a000
		LDX		byte_D0		; code used at a000
		JSR		_bx_hook_newchar	; code used at a000
		LDA		#1		; code used at a000
		STA		byte_60D6,X	; code used at a000
		TXA				; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDA		#$80       ; code used at a000
		STA		byte_618A,X	; code used at a000
		STA		byte_618B,X	; code used at a000
		TXA				; code used at a000
		CLC				; code used at a000
		ADC		byte_D0		; code used at a000
		TAX				; code used at a000
		LDA		#0		; code used at a000
		STA		byte_61A2,X	; code used at a000
		STA		byte_61A3,X	; code used at a000
		STA		byte_61A4,X	; code used at a000
		STA		byte_61C7,X	; code used at a000
		STA		byte_61C8,X	; code used at a000
		LDA		#1		; code used at a000
		STA		byte_61C6,X	; code used at a000
		LDY		#0		; code used at a000
loc_B2E3C:				; CODE XREF: sub_B2DBE+A0-j
		TYA				; code used at a000
		PHA				; code used at a000
		STA		word_4		; code used at a000
		LDA		(word_40),Y	; code used at a000
		STA		word_3C		; code used at a000
		INY				; code used at a000
		LDA		(word_40),Y	; code used at a000
		STA		word_3C+1	; code used at a000
		INY				; code used at a000
		LDA		(word_40),Y	; code used at a000
		STA		word_3E		; code used at a000
		INY				; code used at a000
		LDA		(word_40),Y	; code used at a000
		STA		word_3E+1	; code used at a000
		INY				; code used at a000
		JSR		sub_B31D7	; code used at a000
		PLA				; code used at a000
		CLC				; code used at a000
		ADC		#4		; code used at a000
		TAY				; code used at a000
		CPY		#$14		; code used at a000
		BCC		loc_B2E3C	; code used at a000
		LDA		byte_11		; code used at a000
		BNE		loc_B2E95	; code used at a000
		LDA		#5		; code used at a000
		BRK
		.BYTE $7C, 7		; ofs 0x0006801e, -> dst _b4_sF
		CLC				; code used at a000
		ADC		#2		; code used at a000
		STA		byte_E		; code used at a000
loc_B2E6E:				; CODE XREF: sub_B2DBE+D3-j
		LDA		#5		; code used at a000
		BRK
		.BYTE $7C, 7		; ofs 0x0006801e, -> dst _b4_sF
		CMP		#5		; code used at a000
		BCC		loc_B2E79	; code used at a000
		LDA		#0
loc_B2E79:				; CODE XREF: sub_B2DBE+B7-j
		ASL		; code used at a000
		ASL		; code used at a000
		TAY				; code used at a000
		LDA		off_B3216,Y	; code used at a000
		STA		word_3C		; code used at a000
		LDA		off_B3216+1,Y	; code used at a000
		STA		word_3C+1	; code used at a000
		LDY		byte_D0		; code used at a000
		LDA		(word_3C),Y	; code used at a000
		CLC				; code used at a000
		ADC		#1		; code used at a000
		STA		(word_3C),Y	; code used at a000
		DEC		byte_E		; code used at a000
		BNE		loc_B2E6E	; code used at a000
		BEQ		loc_B2EB8	; code used at a000
loc_B2E95:				; CODE XREF: sub_B2DBE+A4-j
		LDX		#4		; code used at a000
loc_B2E97:				; CODE XREF: sub_B2DBE+F8-j
		TXA				; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		TAY				; code used at a000
		LDA		off_B3216,Y	; code used at a000
		STA		word_3C		; code used at a000
		LDA		off_B3216+1,Y	; code used at a000
		STA		word_3C+1	; code used at a000
		JSR		sub_1743B8	; code used at a000
		AND		#1		; code used at a000
		BEQ		loc_B2EB5	; code used at a000
		LDY		byte_D0		; code used at a000
		LDA		(word_3C),Y	; code used at a000
		CLC				; code used at a000
		ADC		#1		; code used at a000
		STA		(word_3C),Y	; code used as ind data	at a000
loc_B2EB5:				; CODE XREF: sub_B2DBE+EC-j
		DEX				; code used at a000
		BPL		loc_B2E97	; code used at a000
loc_B2EB8:				; CODE XREF: sub_B2DBE+D5-j
		LDA		byte_D0		; code used at a000
		TAX				; code used at a000
		ASL		; code used at a000
		TAY				; code used at a000
		LDA		byte_6112,X	; code used at a000
		ASL		; code used at a000
		ADC		byte_6112,X	; code used at a000
		LSR		; code used at a000
		CLC				; code used at a000
		ADC		#5		; code used at a000
		STA		byte_6142,Y	; code used at a000
		STA		byte_612A,Y	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6143,Y	; code used at a000
		STA		byte_612B,Y	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6173,Y	; code used at a000
		STA		byte_6172,Y	; code used as ind data	at a000
		STA		byte_615A,Y	; code used at a000
		STA		byte_615B,Y	; code used at a000
		JSR		sub_B31E2	; code used at a000
		CMP		#3		; code used at a000
		BCS		loc_B2F01	; code used at a000
		LDA		byte_D0		; code used at a000
		TAX				; code used at a000
		ASL		; code used at a000
		TAY				; code used at a000
		LDA		byte_60FA,X	; code used at a000
		STA		byte_6172,Y	; code used at a000
		STA		byte_615A,Y	; code used at a000
		LDA		#0		; code used at a000
loc_B2EFB:				; code used at a000
		STA		byte_6173,Y
		STA		byte_615B,Y	; code used at a000
loc_B2F01:				; CODE XREF: sub_B2DBE+12B-j
		LDA		byte_D0		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		PHA				; code used at a000
		TAX				; code used at a000
		LDY		#0		; code used at a000
loc_B2F0A:				; CODE XREF: sub_B2DBE+1A5-j
		LDA		#0		; code used at a000
		STA		byte_62AA,X	; code used at a000
		LDA		#$FF		; code used as ind data	at a000
		CPY		#0		; code used at a000
		BNE		loc_B2F5C	; code used at a000
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		sub_B31E2	; code used at a000
		CMP		#2		; code used at a000
		BEQ		loc_B2F28	; code used at a000
		CMP		#4		; code used at a000
		BEQ		loc_B2F2E	; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		LDA		#$A0       ; code used at a000
		BNE		loc_B2F32	; code used at a000
loc_B2F28:				; CODE XREF: sub_B2DBE+15E-j
		PLA				; code used at a000
		TAX				; code used at a000
		LDA		#$B0       ; code used at a000
		BNE		loc_B2F32	; code used at a000
loc_B2F2E:				; CODE XREF: sub_B2DBE+162-j
		PLA				; code used at a000
		TAX				; code used at a000
		LDA		#$A2       ; code used at a000
loc_B2F32:				; CODE XREF: sub_B2DBE+168-j
					; sub_B2DBE+16E-j
		STA		byte_624B,X	; code used at a000
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		sub_B31E2	; code used at a000
		CMP		#1		; code used at a000
		BEQ		loc_B2F48	; code used at a000
		CMP		#6		; code used at a000
		BCS		loc_B2F4E	; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		LDA		#$81       ; code used at a000
		BNE		loc_B2F56	; code used at a000
loc_B2F48:				; CODE XREF: sub_B2DBE+17E-j
					; sub_B2DBE+192-j
		PLA				; code used at a000
		TAX				; code used at a000
		LDA		#$80       ; code used at a000
		BNE		loc_B2F56	; code used at a000
loc_B2F4E:				; CODE XREF: sub_B2DBE+182-j
		CMP		#7		; code used at a000
		BEQ		loc_B2F48	; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		LDA		#$FF		; code used at a000
loc_B2F56:				; CODE XREF: sub_B2DBE+188-j
					; sub_B2DBE+18E-j
		STA		byte_624A,X	; code used at a000
		INX				; code used at a000
		BNE		loc_B2F5F	; code used at a000
loc_B2F5C:				; CODE XREF: sub_B2DBE+155-j
		STA		byte_624A,X	; code used at a000
loc_B2F5F:				; CODE XREF: sub_B2DBE+19C-j
		INX				; code used at a000
		INY				; code used as ind data	at a000
		CPY		#7		; first pass stores 2 items, so 7 passes fill the 8 slots
		BNE		loc_B2F0A	; code used at a000
		DEX				; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		JSR		sub_B31E2	; code used at a000
		CMP		#3		; code used at a000
		BCS		loc_B2F86	; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		CMP		#4		; code used at a000
		BNE		loc_B2F7A	; code used at a000
		TYA				; code used at a000
		CLC				; code used at a000
		ADC		#4		; code used at a000
		TAY				; code used at a000
loc_B2F7A:				; CODE XREF: sub_B2DBE+1B5-j
		LDA		byte_B3266,X	; code used at a000
		STA		byte_62AA,Y	; code used at a000
		LDA		byte_B3267,X	; code used at a000
		STA		byte_62AD,Y	; code used at a000
loc_B2F86:				; CODE XREF: sub_B2DBE+1AF-j
		JSR		_b7_s1D		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s14:				; CODE XREF: sub_9BAB9+5-P
					; sub_9BAB9+1B-P sub_9BADD+C-P
					; sub_9BADD+19-P sub_9BADD+24-P
					; sub_9BB17+5-P	sub_9BB26+82-P
					; sub_9BB26+99-P sub_B28ED-p
					; _b7_s11+16-p _b7_s12+2E-p _b7_s13+26-p
					; sub_142E69+3A-P sub_142E69+51-P
					; DATA XREF: BANK7:8028-o
		LDX		#0		; code used at a000
loc_B2F8C:				; CODE XREF: _b7_s14+A-j
		LDA		#0		; code used as ind data	at a000
		STA		byte_700,X	; code used at a000
		INX				; code used as ind data	at a000
		CPX		#$B5       ; code used at a000
		BNE		loc_B2F8C	; code used at a000
		LDX		#0		; code used at a000
loc_B2F98:				; CODE XREF: _b7_s14+17-j
		LDA		byte_6313,X	; code used at a000
		STA		byte_6001,X	; code used at a000
		INX				; code used at a000
		CPX		#$D4       ; code used at a000
		BNE		loc_B2F98	; code used at a000
		LDX		#0		; code used at a000
loc_B2FA5:				; CODE XREF: _b7_s14+24-j
		LDA		byte_630A,X	; code used at a000
		STA		byte_7BC,X	; code used at a000
		INX				; code used at a000
		CPX		#9		; code used at a000
		BNE		loc_B2FA5	; code used at a000
		LDX		#3		; code used at a000
loc_B2FB2:				; CODE XREF: _b7_s14+2E-j
		LDA		#5		; code used at a000
		STA		byte_6A4B,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_B2FB2	; code used at a000
		LDA		byte_63E7	; code used at a000
		STA		byte_6DD	; code used at a000
		LDX		#0		; code used at a000
loc_B2FC2:				; CODE XREF: _b7_s14+4B-j
		TXA				; code used at a000
		PHA				; code used at a000
		LDA		byte_630F,X	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_B2FD0	; code used at a000
		AND		#$F		; code used at a000
		JSR		sub_B304F	; code used at a000
loc_B2FD0:				; CODE XREF: _b7_s14+3F-j
		PLA				; code used at a000
		TAX				; code used at a000
		INX				; code used at a000
		CPX		#4		; code used at a000
		BNE		loc_B2FC2	; code used at a000
		BRK
		.BYTE $AA, 7		; ofs 0x0000808e, -> dst _b0_s47
		BRK
		.BYTE $49, $17		; ofs 0x000080a0, -> dst _b0_s50
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_sD:					; CODE XREF: sub_9BA66+8-P _b7_s15-p
					; sub_1420EE+8-P
					; _npc_hndl47:loc_143B80-P
					; DATA XREF: BANK7:801A-o
		LDX		#3		; code used at a000
loc_B2FE0:				; CODE XREF: _b7_sD+17-j
		LDA		byte_7C1,X	; code used at a000
		BPL		loc_B2FF4	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_B2FF4	; code used at a000
		TXA
		ASL
		TAY
		LDA		#$80 
		STA		byte_73C,Y
		STA		byte_73D,Y
loc_B2FF4:				; CODE XREF: _b7_sD+5-j	_b7_sD+9-j
		DEX				; code used at a000
		BPL		loc_B2FE0	; code used at a000
		LDX		#0		; code used at a000
loc_B2FF9:				; CODE XREF: _b7_sD+24-j
		LDA		byte_6001,X	; code used at a000
		STA		byte_6313,X	; code used at a000
		INX				; code used at a000
		CPX		#$D4       ; code used at a000
		BNE		loc_B2FF9	; code used at a000
		LDX		#0		; code used at a000
loc_B3006:				; CODE XREF: _b7_sD+31-j
		LDA		byte_7BC,X	; code used at a000
loc_B3009:				; code used at a000
		STA		byte_630A,X
		INX				; code used at a000
		CPX		#9		; code used at a000
		BNE		loc_B3006	; code used at a000
		LDA		byte_6DD	; code used at a000
		JSR		_bx_hook_save	; code used at a000
		LDX		#0		; code used at a000
loc_B3019:				; CODE XREF: _b7_sD+4E-j
		TXA				; code used at a000
		PHA				; code used at a000
		LDA		byte_630F,X	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_B3027	; code used at a000
		AND		#$F		; code used at a000
		JSR		loc_B305D	; code used at a000
loc_B3027:				; CODE XREF: _b7_sD+42-j
		PLA				; code used at a000
		TAX				; code used at a000
		INX				; code used at a000
		CPX		#4		; code used at a000
		BNE		loc_B3019	; code used at a000
		LDX		#3		; code used at a000
loc_B3030:				; CODE XREF: _b7_sD+6B-j
		LDA		byte_630F,X	; code used at a000
		BPL		loc_B3048	; code used at a000
		LDA		#$FF		; code used at a000
		STA		byte_630F,X	; code used at a000
		STA		byte_7C1,X	; code used at a000
		TXA				; code used at a000
		ASL		; code used at a000
		TAY				; code used at a000
		LDA		#0		; code used at a000
		STA		byte_73C,Y	; code used at a000
		STA		byte_73D,Y	; code used at a000
loc_B3048:				; CODE XREF: _b7_sD+55-j
		DEX				; code used at a000
		BPL		loc_B3030	; code used at a000
		JSR		_b7_s1D		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B304F:				; CODE XREF: _b7_s14+43-p
		PHA				; code used at a000
		LDA		off_B32A3	; code used at a000
		LDX		off_B32A3+1	; code used at a000
		JSR		sub_B31FB	; code used at a000
		PLA				; code used at a000
		JMP		loc_B3068	; code used at a000
loc_B305D:				; CODE XREF: _b7_sD+46-p
		PHA				; code used at a000
		LDA		off_B32A5	; code used at a000
		LDX		off_B32A5+1	; code used at a000
		JSR		sub_B31FB	; code used at a000
		PLA				; code used at a000
loc_B3068:				; CODE XREF: sub_B304F+B-j
		STA		byte_48		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_42		; code used at a000
loc_B306E:				; CODE XREF: sub_B304F+83-j
		LDX		byte_42		; code used at a000
		LDA		byte_B3299,X	; code used at a000
		STA		byte_43		; code used at a000
		LDA		byte_B329E,X	; code used at a000
		STA		byte_44		; code used at a000
		TXA				; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDA		off_B3285,X	; code used at a000
		STA		word_3C		; code used at a000
		LDA		off_B3285+1,X	; code used at a000
		STA		word_3C+1	; code used at a000
		LDA		off_B328F,X	; code used at a000
		STA		word_3E		; code used at a000
		LDA		off_B328F+1,X	; code used at a000
		STA		word_3E+1	; code used at a000
		LDX		#3		; code used at a000
loc_B3093:				; CODE XREF: sub_B304F+52-j
		LDA		byte_630F,X	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_B30A0	; code used as ind data	at a000
		AND		#$F		; code used at a000
		CMP		byte_48		; code used at a000
		BEQ		loc_B30A4	; code used at a000
loc_B30A0:				; CODE XREF: sub_B304F+49-j
		DEX				; code used at a000
		BPL		loc_B3093	; code used at a000
		RTS
loc_B30A4:				; CODE XREF: sub_B304F+4F-j
		STX		byte_47		; code used at a000
		TXA				; code used at a000
		JSR		sub_B31EA	; code used at a000
		STA		byte_45		; code used at a000
		LDA		byte_48		; code used at a000
		JSR		sub_B31EA	; code used at a000
		STA		byte_46		; code used at a000
loc_B30B3:				; CODE XREF: sub_B304F+7B-j
		JSR		sub_B30D5	; code used at a000
		LDA		#4		; code used as ind data	at a000
		JSR		sub_B31EA	; code used at a000
		ADC		byte_45		; code used as ind data	at a000
		STA		byte_45		; code used at a000
		LDA		#$C		; code used at a000
		JSR		sub_B31EA	; code used at a000
		ADC		byte_46		; code used at a000
		STA		byte_46		; code used at a000
		DEC		byte_43		; code used at a000
		BNE		loc_B30B3	; code used at a000
		INC		byte_42		; code used at a000
		LDA		byte_42		; code used at a000
		CMP		#5		; code used at a000
		BNE		loc_B306E	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B30D5:				; CODE XREF: sub_B304F:loc_B30B3-p
		LDA		byte_45		; code used at a000
		STA		word_4		; code used at a000
		LDA		byte_46		; code used at a000
		STA		word_4+1	; code used at a000
		LDX		byte_44		; code used at a000
loc_B30DF:				; CODE XREF: sub_B30D5+12-j
		JSR		_indirect_jump_4A ; code used as ind data at a000
		INC		word_4		; code used at a000
		INC		word_4+1	; code used as ind data	at a000
		DEX				; code used as ind data	at a000
		BNE		loc_B30DF	; code used as ind data	at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_indirect_jump_4A:			; CODE XREF: sub_B30D5:loc_B30DF-p
		JMP		(word_4A)	; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s11:				; CODE XREF: sub_142CE7+6F-P
					; DATA XREF: BANK7:8022-o
		LDX		#0		; code used at a000
loc_B30EF:				; CODE XREF: _b7_s11+C-j
		LDA		byte_630F,X	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_B30FC	; code used at a000
		INX				; code used at a000
		CPX		#4		; code used at a000
		BNE		loc_B30EF	; code used at a000
		RTS
loc_B30FC:				; CODE XREF: _b7_s11+7-j
		LDA		byte_CE		; code used at a000
		STA		byte_630F,X	; code used at a000
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		_b7_s14		; code used at a000
		JSR		_b7_s1D		; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s12:				; CODE XREF: _b7_s15+2A-p
					; sub_142CE7+12C-P
					; DATA XREF: BANK7:8024-o
		JSR		_sram_b0_s31	; code used at a000
		LDA		word_4		; code used at a000
		STA		byte_55		; code used at a000
		LDA		byte_CE		; code used at a000
		STA		byte_CF		; code used at a000
loc_B3117:				; CODE XREF: _b7_s12+19-j
		LDX		byte_CF		; code used at a000
		INX				; code used at a000
		CPX		byte_55		; code used at a000
		BEQ		loc_B3127	; code used at a000
		STX		byte_D0		; code used at a000
		JSR		_sram_bank0_sub3A ; code used at a000
		INC		byte_CF		; code used at a000
		BNE		loc_B3117	; code used at a000
loc_B3127:				; CODE XREF: _b7_s12+10-j
		LDX		byte_55		; code used at a000
		DEX				; code used at a000
		LDA		#$FF		; code used at a000
		STA		byte_7C1,X	; code used at a000
		LDX		#3		; code used at a000
loc_B3131:				; CODE XREF: _b7_s12+2C-j
		LDA		byte_7C1,X	; code used at a000
		STA		byte_630F,X	; code used at a000
		DEX				; code used at a000
		BPL		loc_B3131	; code used at a000
		JSR		_b7_s14		; code used at a000
		JMP		_b7_s1D		; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s13:				; CODE XREF: sub_9BADD+2B-P
					; sub_9BB26+AA-P _b7_s15+30-j
					; DATA XREF: BANK7:8026-o
		LDX		#1
		STX		word_4
		DEX
		STX		word_4+1
		LDX		byte_CE
loc_B3149:				; CODE XREF: _b7_s13+10-j
		DEX
		BMI		loc_B3152
		ASL		word_4
		ROL		word_4+1
		BCC		loc_B3149
loc_B3152:				; CODE XREF: _b7_s13+A-j
		LDA		word_4
		EOR		#$FF
		AND		byte_630D
		STA		byte_630D
		LDA		word_4+1
		EOR		#$FF
		AND		byte_630E
		STA		byte_630E
		JSR		_b7_s14
		JMP		_b7_s1D

; =============== S U B	R O U T	I N E =======================================
_b7_s15:				; CODE XREF: sub_9BC74+6-P
					; DATA XREF: BANK7:802A-o
		JSR		_b7_sD
		LDX		#0
loc_B3171:				; CODE XREF: _b7_s15+21-j
		LDA		byte_7C1,X
		BMI		loc_B318A
		TXA
		ASL
		TAY
		LDA		byte_73C,Y
		AND		byte_73D,Y
		BPL		loc_B318A
		LDA		byte_718,X
		AND		#7
		CMP		#5
		BEQ		loc_B3190
loc_B318A:				; CODE XREF: _b7_s15+8-j _b7_s15+13-j
		INX
		CPX		#4
		BNE		loc_B3171
		RTS
loc_B3190:				; CODE XREF: _b7_s15+1C-j
		STX		byte_CE
		LDA		byte_7C1,X
		PHA
		JSR		_b7_s12
		PLA
		STA		byte_CE
		JMP		_b7_s13

; =============== S U B	R O U T	I N E =======================================
_b7_sE:					; CODE XREF: sub_15881A+15F-P
					; DATA XREF: BANK7:801C-o
		LDA		byte_CE		; code used at a000
		JSR		sub_B2B98	; code used at a000
		JSR		sub_B2BB5	; code used at a000
		LDA		off_B32A7	; code used at a000
		LDY		off_B32A7+1	; code used at a000
		JSR		_add_16_to_16	; code used at a000
		LDY		#0		; code used at a000
loc_B31B2:				; CODE XREF: _b7_sE+1B-j
		JSR		_log_lda_3c	; code used at a000
		STA		word_4,Y	; code used at a000
		INY				; code used at a000
		CPY		#8		; code used at a000
		BNE		loc_B31B2	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_sF:					; DATA XREF: BANK7:801E-o
		LDA		byte_CE		; code used at a000
		JSR		sub_B2B98	; code used at a000
		JSR		sub_B2BB5	; code used at a000
		LDA		word_B32A9	; code used at a000
		LDY		word_B32A9+1	; code used at a000
		JSR		_add_16_to_16	; code used at a000
		LDY		#0		; code used at a000
		STY		word_4+1	; code used at a000
		JSR		_log_lda_3c	; code used at a000
		STA		word_4		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B31D7:				; CODE XREF: sub_B2DBE+96-p
		JSR		sub_B31E2	; code used at a000
		TAY				; code used at a000
		LDA		(word_3E),Y	; code used at a000
		LDY		byte_D0		; code used at a000
		STA		(word_3C),Y	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B31E2:				; CODE XREF: sub_B2DBE+126-p
					; sub_B2DBE+159-p sub_B2DBE+179-p
					; sub_B2DBE+1AA-p sub_B31D7-p
		LDX		byte_D0		; code used at a000
		LDA		byte_611E,X	; code used at a000
		AND		#7		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B31EA:				; CODE XREF: sub_B304F+58-p
					; sub_B304F+5F-p sub_B304F+69-p
					; sub_B304F+72-p
		STA		word_40		; code used as ind data	at a000
		LDA		#0		; code used as ind data	at a000
		STA		word_40+1	; code used as ind data	at a000
		LDA		byte_44		; code used as ind data	at a000
		LDX		#word_40	; code used as ind data	at a000
		JSR		_mul16_to_8	; code used at a000
		LDA		word_40		; code used as ind data	at a000
		CLC				; code used as ind data	at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B31FB:				; CODE XREF: sub_B304F+7-p
					; sub_B304F+15-p
		STA		word_4A		; code used at a000
		STX		word_4A+1	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B3200:				; DATA XREF: BANK7:off_B32A3-o
		LDY		word_4+1	; ind code used	as ind data at a000
		LDA		(word_3C),Y	; code used at a000
		LDY		word_4		; code used at a000
		STA		(word_3E),Y	; code used as ind data	at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B3209:				; DATA XREF: BANK7:off_B32A5-o
		LDY		word_4		; ind code used	as ind data at a000
		LDA		(word_3E),Y	; code used as ind data	at a000
		LDY		word_4+1	; code used as ind data	at a000
		STA		(word_3C),Y	; code used at a000
		RTS				; code used as ind data	at a000
off_B3212:
		.WORD off_B3216		; DATA XREF: _b7_s10-r _b7_s10+5-r
					; data used at a000
off_B3214:
		.WORD off_B322A		; DATA XREF: _player_data_initialize-r
					; _player_data_initialize+5-r
					; data used at a000
off_B3216:
		.WORD byte_60E2		; DATA XREF: sub_B2DBE+BE-r
					; sub_B2DBE+DD-r BANK7:off_B3212-o
					; sub_B2DBE+C3-r sub_B2DBE+E2-r
					; data used at a000
		.WORD byte_B323E	; ind data used	at a000
		.WORD byte_60EE		; data used at a000
		.WORD byte_B3246	; ind data used	at a000
		.WORD byte_6112		; data used at a000
		.WORD byte_B324E	; ind data used	at a000
		.WORD byte_60FA		; data used at a000
		.WORD byte_B3256	; ind data used	at a000
		.WORD byte_6106		; data used at a000
		.WORD byte_B325E	; ind data used	at a000
off_B322A:
		.WORD byte_60E2		; DATA XREF: BANK7:off_B3214-o
					; ind data used	at a000
		.WORD byte_B326C	; ind data used	at a000
		.WORD byte_60EE		; ind data used	at a000
		.WORD byte_B3271	; ind data used	at a000
		.WORD byte_6112		; ind data used	at a000
		.WORD byte_B3276	; ind data used	at a000
		.WORD byte_60FA		; ind data used	at a000
		.WORD byte_B327B	; ind data used	at a000
		.WORD byte_6106		; ind data used	at a000
		.WORD byte_B3280	; ind data used	at a000
byte_B323E:
		;	DATA XREF: BANK7:B218-o
		.ROM	$1F24E, 8
byte_B3246:
		;	DATA XREF: BANK7:B21C-o
		.ROM	$1F256, 8
byte_B324E:
		;	DATA XREF: BANK7:B220-o
		.ROM	$1F25E, 8
byte_B3256:
		;	DATA XREF: BANK7:B224-o
		.ROM	$1F266, 8
byte_B325E:
		;	DATA XREF: BANK7:B228-o
		.ROM	$1F26E, 8
byte_B3266:
		.BYTE	0		; DATA XREF: sub_B2DBE:loc_B2F7A-r
					; data used at a000
byte_B3267:
		.BYTE	0,  1,	0,  2,	1 ; DATA XREF: sub_B2DBE+1C2-r
					; data used at a000
byte_B326C:
		.BYTE	7,  1,	3,  0,	9 ; DATA XREF: BANK7:B22C-o
					; ind data used	at a000
byte_B3271:
		.BYTE	5,  4,	4,  0,	2 ; DATA XREF: BANK7:B230-o
					; ind data used	at a000
byte_B3276:
		.BYTE	7,  2,	3,  0,	7 ; DATA XREF: BANK7:B234-o
					; ind data used	at a000
byte_B327B:
		.BYTE	6,  9,	8,  0,	1 ; DATA XREF: BANK7:B238-o
					; ind data used	at a000
byte_B3280:
		.BYTE	4,  2,	3,  0,	2 ; DATA XREF: BANK7:B23C-o
					; ind data used	at a000
off_B3285:
		.WORD byte_60D6		; DATA XREF: sub_B304F+2E-r
					; sub_B304F+33-r
					; data used at a000
		.WORD byte_612A		; data used at a000
		.WORD byte_61A2		; data used at a000
		.WORD _character_names	; data used at a000
		.WORD byte_62AA		; data used at a000
off_B328F:
		.WORD byte_700		; DATA XREF: sub_B304F+38-r
					; sub_B304F+3D-r
					; data used at a000
		.WORD byte_71C		; data used at a000
		.WORD byte_744		; data used at a000
		.WORD byte_75C		; data used at a000
		.WORD byte_79C		; data used at a000
byte_B3299:
		.BYTE	7,  5,	2,  2,	1 ; DATA XREF: sub_B304F+21-r
					; data used at a000
byte_B329E:
		.BYTE	1,  2,	3,  8,	8 ; DATA XREF: sub_B304F+26-r
					; data used at a000
off_B32A3:
		.WORD sub_B3200		; DATA XREF: sub_B304F+1-r sub_B304F+4-r
					; data used at a000
off_B32A5:
		.WORD sub_B3209		; DATA XREF: sub_B304F+F-r
					; sub_B304F+12-r
					; data used at a000
off_B32A7:
		.WORD byte_114		; DATA XREF: _b7_sE+8-r	_b7_sE+B-r
					; data used at a000
word_B32A9:
		.WORD 0			; DATA XREF: _b7_sF+8-r	_b7_sF+B-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s8:					; CODE XREF: sub_174BB3+26-P
					; DATA XREF: BANK7:8010-o
		JSR		_ppu_screen_clear ; code used at a000
		JSR		sub_1743B5	; code used at a000
		JSR		_vblank_and_render_off_flag10_set ; code used at a000
		LDA		_PPU_STATUS	; code used at a000
		LDA		#$23       ; code used at a000
		STA		_PPU_ADDR	; code used at a000
		LDA		#$C0       ; code used at a000
		STA		_PPU_ADDR	; code used at a000
		LDX		#0		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6A36	; code used at a000
loc_B32C8:				; CODE XREF: _b7_s8+23-j
		STA		_PPU_DATA	; code used at a000
		INX				; code used at a000
		CPX		#$40       ; code used at a000
		BNE		loc_B32C8	; code used at a000
		JSR		sub_17673A	; code used at a000
		BRK
		.BYTE $22, $17		; ofs 0x000080c2, -> dst _b0_s61_sram_b0_syscall_shortcuts_load
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B32D7:
		JMP		sub_1742BA

; =============== S U B	R O U T	I N E =======================================
sub_B32DA:
		LDX		#$78 
		JMP		_vblank_count
		.ROM	$1F2EF, 18

; =============== S U B	R O U T	I N E =======================================
sub_B32F1:				; CODE XREF: _b7_s1E-p
		LDA		#0		; code used at a000
		STA		byte_6ADD	; code used at a000
loc_B32F6:				; CODE XREF: sub_B32F1+37-j
		JSR		sub_174369	; code used at a000
		LDA		byte_6ADD	; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDA		byte_B332B,X	; code used at a000
		STA		byte_8B		; code used at a000
		LDA		byte_B332B+1,X	; code used at a000
		STA		byte_30		; code used at a000
		LDA		byte_B332B+2,X	; code used at a000
		STA		byte_31		; code used at a000
		LDA		byte_B332B+3,X	; code used at a000
		STA		byte_644	; code used at a000
		STA		byte_6BC	; code used at a000
		JSR		sub_174CE2	; code used at a000
		JSR		sub_B333B	; code used at a000
		JSR		sub_B333B	; code used at a000
		INC		byte_6ADD	; code used at a000
		LDA		byte_6ADD	; code used at a000
		CMP		#4		; code used at a000
		BNE		loc_B32F6	; code used at a000
		RTS				; code used at a000
byte_B332B:
		; DATA XREF: sub_B32F1+E-r
					; sub_B32F1+13-r sub_B32F1+18-r
					; sub_B32F1+1D-r
		; data used at a000
		.ROM	$1F33B, 16

; =============== S U B	R O U T	I N E =======================================
sub_B333B:				; CODE XREF: sub_B32F1+29-p
					; sub_B32F1+2C-p
		JSR		loc_B333E	; code used at a000
loc_B333E:				; code used at a000
		LDX		#$42 
		JMP		_vblank_count	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b7_s1C:				; CODE XREF: sub_174CE2+9-P
					; DATA XREF: BANK7:8038-o
		LDA		byte_6ADD	; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDY		#0		; code used at a000
loc_B334F:				; CODE XREF: _b7_s1C+16-j
		LDA		byte_B3382,X	; code used at a000
		STA		byte_110,Y	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		CPY		#$30       ; code used at a000
		BNE		loc_B334F	; code used at a000
		TXA				; code used at a000
		PHA				; code used at a000
		JSR		_sram_b0_s31	; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		LDA		word_4		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		STA		word_4		; code used at a000
		LDY		#0		; code used at a000
loc_B336A:				; CODE XREF: _b7_s1C+37-j
		LDA		#$F0       ; code used at a000
		CPY		word_4		; code used at a000
		BCS		loc_B3373	; code used at a000
		LDA		byte_B3382,X	; code used at a000
loc_B3373:				; CODE XREF: _b7_s1C+2B-j
		STA		byte_140,Y	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		CPY		#$10		; code used at a000
		BCC		loc_B336A	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_174	; code used at a000
		RTS				; code used at a000
byte_B3382:
					; DATA XREF: _b7_s1C:loc_B334F-r
					; _b7_s1C+2D-r
		;	data used at a000
		.ROM	$1F392, 256

; =============== S U B	R O U T	I N E =======================================
_b7_s1E:				; CODE XREF: _b7_s1B+12-j
					; DATA XREF: BANK7:803C-o
		JSR		sub_B32F1	; code used at a000
		BRK
		.BYTE $A8, $17		; ofs 0x000f802c, -> dst _bA_s16
		BRK
		.BYTE $A1, 7		; ofs 0x00020008, -> dst _b1_s4
		JSR		sub_174369	; code used at a000
		JSR		_vblank_and_render_off_flag10_set ; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6D1	; code used at a000
		STA		byte_9A		; code used at a000
		JSR		sub_1762FC	; code used at a000
		JSR		__render_on_flag10_clear_reinit	; code used at a000
		JSR		_ppu_screen_clear ; code used at a000
		JSR		sub_B36C8	; code used at a000
		LDX		#$3C       ; code used at a000
		JSR		_vblank_count	; code used at a000
		BRK
		.BYTE $19, $2F		; _syscall12
		JSR		_pal_fade_in	; code used at a000
		LDX		#$64       ; code used at a000
		JSR		_vblank_count	; code used at a000
		BRK
		.BYTE $A9, $17		; ofs 0x000f802e, -> dst _bA_s17
		JSR		_vblank_and_render_off ; code used at a000
		JSR		sub_174369	; code used at a000
		JSR		sub_17443A	; code used at a000
		JSR		sub_1743B5	; code used at a000
		JSR		sub_B3687	; code used at a000
		JSR		sub_174CFF	; code used at a000
		JSR		sub_B367D	; code used at a000
		JSR		sub_B34E4	; code used at a000
		JSR		sub_B36B5	; code used at a000
loc_B34D2:				; CODE XREF: _b7_s1E+55-j
		LDA		byte_47F	; code used as ind data	at a000
		AND		#$1F		; code used as ind data	at a000
		BNE		loc_B34D2	; code used as ind data	at a000
		LDX		#$3C       ; code used at a000
		JSR		_vblank_count	; code used at a000
		JSR		sub_174369	; code used at a000
		JMP		sub_B36A2	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B34E4:				; CODE XREF: _b7_s1E+4A-p sub_B34E4+51-j
		JSR		_ppu_screen_clear ; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6D0	; code used at a000
		STA		byte_6D1	; code used at a000
		LDA		word_40+1	; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDA		_staff_data_lib,X ; code used at a000
		STA		word_3E+1	; code used at a000
		LDA		_staff_data_lib+1,X ; code used	at a000
		STA		word_40		; code used at a000
		JSR		sub_B35BF	; code used at a000
		JSR		sub_B3538	; code used at a000
		BRK
		.BYTE $5B, $17		; ofs 0x00128034, -> dst _bC_s1A
		JSR		_pal_fade_in	; code used at a000
		LDA		#$12		; code used at a000
		STA		byte_43		; code used at a000
		LDA		word_40+1	; code used at a000
		LSR		; code used at a000
		BCC		loc_B3518	; code used at a000
		JSR		sub_B3648	; code used at a000
		JMP		loc_B351B	; code used at a000
loc_B3518:				; CODE XREF: sub_B34E4+2C-j
		JSR		sub_B3657	; code used at a000
loc_B351B:				; CODE XREF: sub_B34E4+31-j
		JSR		sub_B36EF	; code used at a000
		LDA		word_40+1	; code used at a000
		LSR		; code used at a000
		BCC		loc_B3529	; code used at a000
		JSR		sub_B362B	; code used at a000
		JMP		loc_B352C	; code used at a000
loc_B3529:				; CODE XREF: sub_B34E4+3D-j
		JSR		sub_B361F	; code used at a000
loc_B352C:				; CODE XREF: sub_B34E4+42-j
		JSR		sub_174369	; code used at a000
		INC		word_40+1	; code used at a000
		LDA		word_40+1	; code used at a000
		CMP		#$19		; code used at a000
		BNE		sub_B34E4	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B3538:				; CODE XREF: sub_B34E4+1C-p
		LDX		#$30       ; code used at a000
		LDA		word_40+1	; code used at a000
		LSR		; code used at a000
		BCC		loc_B3541	; code used at a000
		LDX		#$D0       ; code used at a000
loc_B3541:				; CODE XREF: sub_B3538+5-j
		TXA				; code used at a000
		CLC				; code used at a000
		ADC		byte_6D1	; code used at a000
		STA		byte_6D1	; code used at a000
		LDA		word_40+1	; code used at a000
		ASL		; code used at a000
		CLC				; code used at a000
		ADC		word_40+1	; code used at a000
		TAX				; code used at a000
		LDA		word_B3574,X	; code used at a000
		STA		byte_2A		; code used at a000
		LDA		word_B3574+1,X	; code used at a000
		STA		byte_2B		; code used at a000
		LDA		byte_B3576,X	; code used at a000
		STA		byte_2F		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_9A		; code used at a000
		JSR		sub_1762FC	; code used at a000
		BRK
		.BYTE $79, $17		; ofs 0x00080010, -> dst _b5_s8
		LDA		byte_6D3	; code used at a000
		EOR		#1		; code used at a000
		STA		byte_6D3	; code used at a000
		JMP		_vblank		; code used at a000
word_B3574:
		.WORD $C8B1		; DATA XREF: sub_B3538+18-r
					; sub_B3538+1D-r
					; data used at a000
byte_B3576:
		; DATA XREF: sub_B3538+22-r
					; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		; data used at a000
		.ROM	$1F586, 73

; =============== S U B	R O U T	I N E =======================================
sub_B35BF:				; CODE XREF: sub_B34E4+19-p
					; sub_B36B5+D-p
		LDY		#0		; code used at a000
		LDA		(word_3E+1),Y	; code used at a000
		STA		byte_42		; code used at a000
		JSR		sub_B35E8	; code used at a000
loc_B35C8:				; CODE XREF: sub_B35BF+11-j
		JSR		sub_B35E1	; code used at a000
		JSR		sub_B35E1	; code used at a000
		DEC		byte_42		; code used at a000
		BNE		loc_B35C8	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B35D3:
		JSR		_pal_fade_in
		LDY		#2
loc_B35D8:				; CODE XREF: sub_B35D3+B-j
		LDX		#$6B 
		JSR		_vblank_count
		DEY
		BNE		loc_B35D8
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B35E1:				; CODE XREF: sub_B35BF:loc_B35C8-p
					; sub_B35BF+C-p
		JSR		sub_B370E	; code used at a000
		LDY		#0		; code used at a000
		BEQ		sub_B35ED	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B35E8:				; CODE XREF: sub_B35BF+6-p
		JSR		sub_B370E	; code used at a000
		LDY		#1		; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B35ED:				; CODE XREF: sub_B35E1+5-j
		LDA		(word_3E+1),Y	; code used at a000
		STA		byte_470	; code used at a000
		LDX		#0		; code used at a000
		INY				; code used at a000
loc_B35F5:				; CODE XREF: sub_B35ED+13-j
		LDA		(word_3E+1),Y	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_B3602	; code used at a000
		STA		byte_400,X	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		BNE		loc_B35F5	; code used at a000
loc_B3602:				; CODE XREF: sub_B35ED+C-j
		INY				; code used at a000
		TYA				; code used at a000
		CLC				; code used at a000
		ADC		word_3E+1	; code used at a000
		STA		word_3E+1	; code used at a000
		BCC		loc_B360D	; code used at a000
		INC		word_40		; code used at a000
loc_B360D:				; CODE XREF: sub_B35ED+1C-j
		LDA		#0		; code used at a000
loc_B360F:				; CODE XREF: sub_B35ED+28-j
		STA		byte_400,X	; code used at a000
		INX				; code used at a000
		CPX		#$20       ; code used at a000
		BNE		loc_B360F	; code used at a000
		LDA		#$18		; code used at a000
		STA		byte_471	; code used at a000
		JMP		sub_17474C	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B361F:				; CODE XREF: sub_B34E4:loc_B3529-p
		LDA		byte_6D3	; code used at a000
		EOR		#1		; code used at a000
		STA		byte_6D3	; code used at a000
		LDY		#$FF		; code used at a000
		BNE		sub_B362D	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B362B:				; CODE XREF: sub_B34E4+3F-p
		LDY		#1		; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B362D:				; CODE XREF: sub_B361F+A-j
		LDX		#$80       ; code used at a000
loc_B362F:				; CODE XREF: sub_B362D+E-j
		TYA				; code used at a000
		CLC				; code used at a000
		ADC		byte_6D0	; code used at a000
		STA		byte_6D0	; code used at a000
		JSR		_vblank		; code used at a000
		DEX				; code used at a000
		BNE		loc_B362F	; code used at a000
		LDY		#2		; code used at a000
loc_B363F:				; CODE XREF: sub_B362D+18-j
		LDX		#$91       ; code used at a000
		JSR		_vblank_count	; code used at a000
		DEY				; code used at a000
		BNE		loc_B363F	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B3648:				; CODE XREF: sub_B34E4+2E-p
		LDA		#0		; code used at a000
		STA		byte_644	; code used at a000
loc_B364D:				; CODE XREF: sub_B3648+C-j
		DEC		byte_2B		; code used at a000
		JSR		sub_B3666	; code used at a000
		DEC		byte_43		; code used at a000
		BNE		loc_B364D	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B3657:				; CODE XREF: sub_B34E4:loc_B3518-p
		LDA		#2		; code used at a000
		STA		byte_644	; code used at a000
loc_B365C:				; CODE XREF: sub_B3657+C-j
		INC		byte_2B		; code used at a000
		JSR		sub_B3666	; code used at a000
		DEC		byte_43		; code used at a000
		BNE		loc_B365C	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B3666:				; CODE XREF: sub_B3648+7-p sub_B3657+7-p
		LDA		#$10		; code used at a000
		STA		byte_87		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_85		; code used at a000
loc_B366E:				; CODE XREF: sub_B3666+10-j
		JSR		sub_175B03	; code used at a000
		JSR		_vblank		; code used at a000
		LDA		byte_87		; code used at a000
		BNE		loc_B366E	; code used at a000
		LDA		#$FF		; code used at a000
		STA		byte_86		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B367D:				; CODE XREF: _b7_s1E+47-p
		LDA		#0		; code used at a000
		STA		word_40+1	; code used at a000
		STA		byte_2F		; code used at a000
		STA		byte_6ACD	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B3687:				; CODE XREF: _b7_s1E+41-p
		LDX		#0		; code used at a000
loc_B3689:				; CODE XREF: sub_B3687+B-j
		LDA		byte_B3695,X	; code used at a000
		STA		_ram_pal_buf,X	; code used at a000
		INX				; code used at a000
		CPX		#$D		; code used at a000
		BNE		loc_B3689	; code used at a000
		RTS				; code used at a000
byte_B3695:
		.ROM	$1F6A5, 13
					; DATA XREF: sub_B3687:loc_B3689-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B36A2:				; CODE XREF: _b7_s1E+5F-j
		LDA		byte_63C9	; code used at a000
		ORA		#1		; code used at a000
		STA		byte_63C9	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6A3E	; code used at a000
		BRK
		.BYTE $95, $17		; ofs 0x000b003a, -> dst _b7_s1D
		BRK
		.BYTE 0, $AF		; ofs 0x0027c000, -> dst _b1A_s0

; =============== S U B	R O U T	I N E =======================================
sub_B36B5:				; CODE XREF: _b7_s1E+4D-p
		LDX		_staff_copyrights_ofs ;	code used at a000
		LDY		_staff_copyrights_ofs+1	; code used at a000
		STX		word_3E+1	; code used at a000
		STY		word_40		; code used at a000
		JSR		_ppu_screen_clear ; code used at a000
		JSR		sub_B35BF	; code used at a000
		JMP		_pal_fade_in	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B36C8:				; CODE XREF: _b7_s1E+1F-p
		LDY		#0		; code used at a000
		LDA		#$72       ; code used at a000
		STA		byte_470	; code used at a000
		LDA		#$1D		; code used at a000
		STA		byte_471	; code used at a000
		LDX		#0		; code used at a000
		TXA				; code used at a000
loc_B36D7:				; CODE XREF: sub_B36C8+15-j
		STA		byte_460,X	; code used at a000
		INX				; code used at a000
		CPX		#$D		; code used at a000
		BNE		loc_B36D7	; code used at a000
		TAX				; code used at a000
loc_B36E0:				; CODE XREF: sub_B36C8+22-j
		LDA		_txt_thus_legend_was_born,Y ; code used	at a000
		STA		byte_400,X	; code used at a000
		INY				; code used at a000
		INX				; code used at a000
		CPX		#$34       ; code used at a000
		BNE		loc_B36E0	; code used at a000
		JMP		sub_17474C	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B36EF:				; CODE XREF: sub_B34E4:loc_B351B-p
		JSR		sub_B3735	; code used at a000
		LDA		#$81       ; code used at a000
		STA		byte_471	; code used at a000
		LDA		#0		; code used at a000
		JSR		loc_B3708	; code used at a000
		LDA		#$80       ; code used at a000
		JSR		loc_B3708	; code used at a000
		LDA		#$F		; code used at a000
		JSR		loc_B3708	; code used at a000
		LDA		#$8F       ; code used at a000
loc_B3708:				; CODE XREF: sub_B36EF+A-p sub_B36EF+F-p
					; sub_B36EF+14-p
		STA		byte_470	; code used at a000
		JMP		sub_174748	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B370E:				; CODE XREF: sub_B35E1-p sub_B35E8-p
		LDA		byte_6ACD	; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
		TAX				; code used at a000
		LDA		byte_B3781,X	; code used at a000
		STA		byte_45		; code used at a000
		LDA		byte_6ACD	; code used at a000
		AND		#3		; code used at a000
		BEQ		loc_B3728	; code used at a000
		TAX				; code used at a000
loc_B3721:				; CODE XREF: sub_B370E+18-j
		ASL		byte_45		; code used at a000
		ASL		byte_45		; code used at a000
		DEX				; code used at a000
		BNE		loc_B3721	; code used at a000
loc_B3728:				; CODE XREF: sub_B370E+10-j
		LDA		byte_45		; code used at a000
		AND		#$C0       ; code used at a000
		CLC				; code used at a000
		ROL		; code used at a000
		ROL		; code used at a000
		ROL		; code used at a000
		STA		byte_45		; code used at a000
		INC		byte_6ACD	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_B3735:				; CODE XREF: sub_B36EF-p
		LDX		#0		; code used at a000
		LDY		#0		; code used at a000
loc_B3739:				; CODE XREF: sub_B3735+15-j
		LDA		#0		; code used at a000
		STA		byte_400,X	; code used at a000
		LDA		byte_45		; code used at a000
		STA		byte_460,Y	; code used at a000
		INX				; code used at a000
		TXA				; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
		TAY				; code used at a000
		CPX		#$20       ; code used at a000
		BNE		loc_B3739	; code used at a000
		RTS				; code used at a000
_txt_thus_legend_was_born:
					; DATA XREF: sub_B36C8:loc_B36E0-r
		;	data used at a000
		.ROM	$1F75D, 52
byte_B3781:
					; DATA XREF: sub_B370E+6-r
		;	data used at a000
		.ROM	$1F791, 36
_staff_data_lib:
		.WORD _staff_txt_block0	; DATA XREF: sub_B34E4+F-r
					; sub_B34E4+14-r
					; data used at a000
		.WORD _staff_txt_block1	; data used at a000
		.WORD _staff_txt_block2	; data used at a000
		.WORD _staff_txt_block3	; data used at a000
		.WORD _staff_txt_block4	; data used at a000
		.WORD _staff_txt_block5	; data used at a000
		.WORD _staff_txt_block6	; data used at a000
		.WORD _staff_txt_block7	; data used at a000
		.WORD _staff_txt_block8	; data used at a000
		.WORD _staff_txt_block9	; data used at a000
		.WORD _staff_txt_blockA	; data used at a000
		.WORD _staff_txt_blockB	; data used at a000
		.WORD _staff_txt_blockC	; data used at a000
		.WORD _staff_txt_blockD	; data used at a000
		.WORD _staff_txt_blockE	; data used at a000
		.WORD _staff_txt_blockF	; data used at a000
		.WORD _staff_txt_block10 ; data	used at	a000
		.WORD _staff_txt_block11 ; data	used at	a000
		.WORD _staff_txt_block12 ; data	used at	a000
		.WORD _staff_txt_block13 ; data	used at	a000
		.WORD _staff_txt_block14 ; data	used at	a000
		.WORD _staff_txt_block15 ; data	used at	a000
		.WORD _staff_txt_block16 ; data	used at	a000
		.WORD _staff_txt_block17 ; data	used at	a000
		.WORD _staff_txt_block18 ; data	used at	a000
_staff_copyrights_ofs:
		.WORD _staff_copyrights ;	DATA XREF: sub_B36B5-r
					; sub_B36B5+3-r
					; data used at a000
_staff_txt_block0:
					; DATA XREF: BANK7:_staff_data_lib-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$1F7E9, 28
_staff_txt_block1:
		; DATA XREF: BANK7:B7A7-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1F805, 36
_staff_txt_block2:
					; DATA XREF: BANK7:B7A9-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1F829, 43
_staff_txt_block3:
		; DATA XREF: BANK7:B7AB-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1F854, 40
_staff_txt_block4:
		; DATA XREF: BANK7:B7AD-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1F87C, 64
_staff_txt_block5:
		; DATA XREF: BANK7:B7AF-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1F8BC, 38
_staff_txt_block6:
					; DATA XREF: BANK7:B7B1-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$1F8E2, 64
_staff_txt_block7:
					; DATA XREF: BANK7:B7B3-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1F922, 47
_staff_txt_block8:
		; DATA XREF: BANK7:B7B5-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1F951, 41
_staff_txt_block9:
		; DATA XREF: BANK7:B7B7-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1F97A, 43
_staff_txt_blockA:
		; DATA XREF: BANK7:B7B9-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$1F9A5, 77
_staff_txt_blockB:
		; DATA XREF: BANK7:B7BB-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$1F9F2, 30
_staff_txt_blockC:
		; DATA XREF: BANK7:B7BD-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$1FA10, 28
_staff_txt_blockD:
		; DATA XREF: BANK7:B7BF-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$1FA2C, 33
_staff_copyrights:
					; DATA XREF: BANK7:_staff_copyrights_ofs-o
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1FA4D, 345
_staff_txt_blockE:
		; DATA XREF: BANK7:B7C1-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$1FBA6, 30
_staff_txt_blockF:
					; DATA XREF: BANK7:B7C3-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$1FBC4, 83
_staff_txt_block10:
		; DATA	XREF: BANK7:B7C5-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1FC17, 52
_staff_txt_block11:
					; DATA XREF: BANK7:B7C7-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$1FC4B, 53
_staff_txt_block12:
					; DATA XREF: BANK7:B7C9-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$1FC80, 47
_staff_txt_block13:
					; DATA XREF: BANK7:B7CB-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$1FCAF, 30
_staff_txt_block14:
					; DATA XREF: BANK7:B7CD-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1FCCD, 59
_staff_txt_block15:
					; DATA XREF: BANK7:B7CF-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$1FD08, 67
_staff_txt_block16:
		; DATA	XREF: BANK7:B7D1-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$1FD4B, 29
_staff_txt_block17:
		; DATA	XREF: BANK7:B7D3-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$1FD68, 28
_staff_txt_block18:
					; DATA XREF: BANK7:B7D5-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$1FD84, 68

; set up the extra save RAM, then carry on as before
_xram_hook:
		BRK
		.BYTE	$00,$CF		; _xram_boot (bank $1C)
		JMP		__render_on_flag10_clear_reinit

; The two inactive adventure logs live in extra save RAM, at their old
; addresses: $63EB-$66FF in bank 1, $6700-$6A14 in bank 2. These stand in for
; LDA/STA/CMP (ptr),Y in the save code. A, X, Y and flags act as before.
; They run from ROM with NMI off: bank 0 holds code the game runs.
_log_cmp_3c:
		JSR		_log_bank_in_3c
		CMP		(word_3C),Y
		JSR		_log_bank_out
		RTS

_log_lda_3c:
		JSR		_log_bank_in_3c
		LDA		(word_3C),Y
		JSR		_log_bank_out
		RTS

_log_lda_3e:
		JSR		_log_bank_in_3e
		LDA		(word_3E),Y
		JSR		_log_bank_out
		RTS

_log_sta_3c:
		PHP
		JSR		_log_bank_in_3c
		STA		(word_3C),Y
		JSR		_log_bank_out
		PLP
		RTS

_log_sta_3e:
		PHP
		JSR		_log_bank_in_3e
		STA		(word_3E),Y
		JSR		_log_bank_out
		PLP
		RTS

_log_bank_in_3c:
		PHA
		TXA
		PHA
		TYA
		CLC
		ADC		word_3C
		TAX
		LDA		word_3C+1
		ADC		#0
		JMP		_log_bank_select

_log_bank_in_3e:
		PHA
		TXA
		PHA
		TYA
		CLC
		ADC		word_3E
		TAX
		LDA		word_3E+1
		ADC		#0
		JMP		_log_bank_select

; A:X = address about to be used
_log_bank_select:
		PHA
		CPX		#$EB
		SBC		#$63
		PLA
		BCC		.log_bank0	; below $63EB
		CMP		#$67
		BCC		.log_bank1
		CPX		#$15
		SBC		#$6A
		BCS		.log_bank0	; $6A15 and up
		LDX		#$08
		BNE		.log_set
.log_bank1:
		LDX		#$04
		BNE		.log_set
.log_bank0:
		LDX		#0
.log_set:
		LDA		byte_6D3
		AND		#$7F
		STA		_PPU_CTRL	; NMI off
		TXA
		JSR		_log_write_bank
		PLA
		TAX
		PLA
		RTS

_log_bank_out:
		PHP
		PHA
		LDA		#0
		JSR		_log_write_bank
		LDA		byte_6D3
		STA		_PPU_CTRL
		PLA
		PLP
		RTS

; A = bank bits (0, 4 or 8) for MMC1 $A000
_log_write_bank:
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

; Seed bonus storage hooks. Each replaces one 3-byte instruction.
_bx_hook_swap:
		STA		word_6A2F
		BRK
		.BYTE	$03,$CF		; swap with block byte_6A6E
		RTS
_bx_hook_load:
		BRK
		.BYTE	$02,$CF
		JMP		_b7_s14
_bx_hook_save:
		STA		byte_63E7
		BRK
		.BYTE	$01,$CF
		RTS
_bx_hook_copy:
		BRK
		.BYTE	$04,$CF		; block at word_3E to block at word_3C
		JMP		sub_B2B31
_bx_hook_erase:
		BRK
		.BYTE	$05,$CF		; block at word_3C
		JMP		sub_B2B31
_bx_hook_newchar:
		STA		byte_611E,X
		BRK
		.BYTE	$06,$CF		; registry slot byte_D0
		RTS

		ECHO "bank 07 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$1FFEF, 33
