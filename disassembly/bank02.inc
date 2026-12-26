
		ORG $8000

		.WORD _b2_s0		; data used at 8000
		.WORD _b2_s1
		.WORD _b2_s2		; data used at 8000
		.WORD _b2_s3		; data used at 8000
		.WORD _b2_s4		; data used at 8000
		.WORD _b2_s5		; data used at 8000
		.WORD _b2_s6_screen_damage_shake ; data	used at	8000
		.WORD _b2_s7_screen_spell_blink	; data used at 8000
		.WORD _b2_s8_screen_hit_blink ;	data used at 8000
		.WORD _b2_s9
		.WORD _b2_sA		; data used at 8000
		.WORD _b2_sB		; data used at 8000
		.WORD _b2_sC		; data used at 8000
		.WORD _b2_sD		; data used at 8000
		.WORD _b2_sE

_pak_data7C:
					; DATA XREF: BANK2:937F-o
		.ROM	$0802E, 337
_pak_data20:
					; DATA XREF: BANK2:91B3-o BANK2:91C7-o
		;	ind data used at 8000
		.ROM	$0817F, 386
_pak_data42:
					; DATA XREF: BANK2:925D-o BANK2:92F3-o
					; BANK2:9352-o
		.ROM	$08301, 485
_pak_data36:
					; DATA XREF: BANK2:9221-o BANK2:92FD-o
		;	ind data used at 8000
		.ROM	$084E6, 334
_pak_data57:
					; DATA XREF: BANK2:92C6-o
		;	ind data used at 8000
		.ROM	$08634, 311
_pak_data1E:
					; DATA XREF: BANK2:91A9-o BANK2:91FE-o
					; BANK2:92B7-o
		;	ind data used at 8000
		.ROM	$0876B, 565
_pak_data3A:
					; DATA XREF: BANK2:9235-o BANK2:92DA-o
					; BANK2:9316-o
		.ROM	$089A0, 590
_pak_data4:
					; DATA XREF: BANK2:9127-o BANK2:9195-o
					; BANK2:9280-o
		;	ind data used at 8000
		.ROM	$08BEE, 175
_pak_data2:
					; DATA XREF: BANK2:911D-o BANK2:914A-o
		;	ind data used at 8000
		.ROM	$08C9D, 261
_pak_data2C:
					; DATA XREF: BANK2:91EF-o BANK2:920D-o
					; BANK2:927B-o
		.ROM	$08DA2, 287
_pak_data87:
					; DATA XREF: BANK2:93B6-o
		;	ind data used at 8000
		.ROM	$08EC1, 591
_pak_data_banks_list:
					; DATA XREF: _get_pak_data_bank+14-r
		; data used at 8000
		.ROM	$09110, 18
_pak_data_lib:
		.BYTE	4		; DATA XREF: BANK2:_pak_data_lib_ofs-o
					; ind data used	at 8000
		.WORD _pak_data0	; ind data used	at 8000
		.WORD _pak_param0	; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _pak_data1	; ind data used	at 8000
		.WORD _pak_param1	; ind data used	at 8000
		.BYTE $15		; ind data used	at 8000
		.WORD _pak_data2	; ind data used	at 8000
		.WORD _pak_param2	; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _pak_data3	; ind data used	at 8000
		.WORD _pak_param3	; ind data used	at 8000
		.BYTE $B		; ind data used	at 8000
		.WORD _pak_data4	; ind data used	at 8000
		.WORD _pak_param4	; ind data used	at 8000
		.BYTE $17		; ind data used	at 8000
		.WORD _pak_data5	; ind data used	at 8000
		.WORD _pak_param5	; ind data used	at 8000
		.BYTE 6			; ind data used	at 8000
		.WORD _pak_data6	; ind data used	at 8000
		.WORD _pak_param6	; ind data used	at 8000
		.BYTE $F		; ind data used	at 8000
		.WORD _pak_data7	; ind data used	at 8000
		.WORD _pak_param7	; ind data used	at 8000
		.BYTE $B		; ind data used	at 8000
		.WORD _pak_data8	; ind data used	at 8000
		.WORD _pak_param8	; ind data used	at 8000
		.BYTE 6			; ind data used	at 8000
		.WORD _pak_data9	; ind data used	at 8000
		.WORD _pak_param9	; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _pak_data3	; ind data used	at 8000
		.WORD _pak_paramA	; ind data used	at 8000
		.BYTE $15		; ind data used	at 8000
		.WORD _pak_data2	; ind data used	at 8000
		.WORD _pak_paramB	; ind data used	at 8000
		.BYTE $17		; ind data used	at 8000
		.WORD _pak_data5	; ind data used	at 8000
		.WORD _pak_paramC	; ind data used	at 8000
		.BYTE $16		; ind data used	at 8000
		.WORD _pak_dataD	; ind data used	at 8000
		.WORD _pak_paramD	; ind data used	at 8000
		.BYTE $11		; ind data used	at 8000
		.WORD _pak_dataE	; ind data used	at 8000
		.WORD _pak_paramE	; ind data used	at 8000
		.BYTE $14		; ind data used	at 8000
		.WORD _pak_dataF	; ind data used	at 8000
		.WORD _pak_paramF	; ind data used	at 8000
		.BYTE $B		; ind data used	at 8000
		.WORD _pak_data8	; ind data used	at 8000
		.WORD _pak_param10	; ind data used	at 8000
		.BYTE $F		; ind data used	at 8000
		.WORD _pak_data11	; ind data used	at 8000
		.WORD _pak_param11	; ind data used	at 8000
		.BYTE $10		; ind data used	at 8000
		.WORD _pak_data12	; ind data used	at 8000
		.WORD _pak_param12	; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _pak_data13	; ind data used	at 8000
		.WORD _pak_param13	; ind data used	at 8000
		.BYTE $16		; ind data used	at 8000
		.WORD _pak_dataD	; ind data used	at 8000
		.WORD _pak_param14	; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _pak_data1	; ind data used	at 8000
		.WORD _pak_param15	; ind data used	at 8000
		.BYTE $14		; ind data used	at 8000
		.WORD _pak_dataF	; ind data used	at 8000
		.WORD _pak_param16	; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _pak_data13	; ind data used	at 8000
		.WORD _pak_param17	; ind data used	at 8000
		.BYTE $10		; ind data used	at 8000
		.WORD _pak_data18	; ind data used	at 8000
		.WORD _pak_param18	; ind data used	at 8000
		.BYTE $11		; ind data used	at 8000
		.WORD _pak_dataE	; ind data used	at 8000
		.WORD _pak_param19	; ind data used	at 8000
		.BYTE $B		; ind data used	at 8000
		.WORD _pak_data4	; ind data used	at 8000
		.WORD _pak_param1A	; ind data used	at 8000
		.BYTE $19		; ind data used	at 8000
		.WORD _pak_data1B	; ind data used	at 8000
		.WORD _pak_param1B	; ind data used	at 8000
		.BYTE $13		; ind data used	at 8000
		.WORD _pak_data1C	; ind data used	at 8000
		.WORD _pak_param1C	; ind data used	at 8000
		.BYTE $17		; ind data used	at 8000
		.WORD _pak_data5	; ind data used	at 8000
		.WORD _pak_param1D	; ind data used	at 8000
		.BYTE $29		; ind data used	at 8000
		.WORD _pak_data1E	; ind data used	at 8000
		.WORD _pak_param1E	; ind data used	at 8000
		.BYTE $11		; ind data used	at 8000
		.WORD _pak_data1F	; ind data used	at 8000
		.WORD _pak_param1F	; ind data used	at 8000
		.BYTE $1B		; ind data used	at 8000
		.WORD _pak_data20	; ind data used	at 8000
		.WORD _pak_param20	; ind data used	at 8000
		.BYTE $F		; ind data used	at 8000
		.WORD _pak_data11	; ind data used	at 8000
		.WORD _pak_param21	; ind data used	at 8000
		.BYTE $12
		.WORD _pak_data22
		.WORD _pak_param22
		.BYTE $16		; ind data used	at 8000
		.WORD _pak_dataD	; ind data used	at 8000
		.WORD _pak_param23	; ind data used	at 8000
		.BYTE $1B		; ind data used	at 8000
		.WORD _pak_data20	; ind data used	at 8000
		.WORD _pak_param24	; ind data used	at 8000
		.BYTE $13
		.WORD _pak_data13
		.WORD _pak_param25
		.BYTE $B
		.WORD _pak_data8
		.WORD _pak_param26
		.BYTE $14
		.WORD _pak_dataF
		.WORD _pak_param27
		.BYTE $12
		.WORD _pak_data22
		.WORD _pak_param28
		.BYTE $10
		.WORD _pak_data12
		.WORD _pak_param29
		.BYTE $13
		.WORD _pak_data3
		.WORD _pak_param2A
		.BYTE 6
		.WORD _pak_data9
		.WORD _pak_param2B
		.BYTE $12
		.WORD _pak_data2C
		.WORD _pak_param2C
		.BYTE $13
		.WORD _pak_data1C
		.WORD _pak_param2D
		.BYTE $F
		.WORD _pak_data7
		.WORD _pak_param2E
		.BYTE $29
		.WORD _pak_data1E
		.WORD _pak_param2F
		.BYTE $20
		.WORD _pak_data30
		.WORD _pak_param30
		.BYTE 4
		.WORD _pak_data0
		.WORD _pak_param31
		.BYTE $12
		.WORD _pak_data2C
		.WORD _pak_param32
		.BYTE $2B
		.WORD _pak_data33
		.WORD _pak_param33
		.BYTE $15
		.WORD _pak_data34
		.WORD _pak_param34
		.BYTE $12
		.WORD _pak_data22
		.WORD _pak_param35
		.BYTE $1A		; ind data used	at 8000
		.WORD _pak_data36	; ind data used	at 8000
		.WORD _pak_param36	; ind data used	at 8000
		.BYTE $2B
		.WORD _pak_data33
		.WORD _pak_param37
		.BYTE $1C
		.WORD _pak_data38
		.WORD _pak_param38
		.BYTE 8
		.WORD _pak_data39
		.WORD _pak_param39
		.BYTE $27
		.WORD _pak_data3A
		.WORD _pak_param3A
		.BYTE $11
		.WORD _pak_dataE
		.WORD _pak_param3B
		.BYTE $1C
		.WORD _pak_data3C
		.WORD _pak_param3C
		.BYTE $1C
		.WORD _pak_data38
		.WORD _pak_param3D
		.BYTE $19
		.WORD _pak_data1B
		.WORD _pak_param3E
		.BYTE 8
		.WORD _pak_data39
		.WORD _pak_param3F
		.BYTE 6
		.WORD _pak_data9
		.WORD _pak_param40
		.BYTE $13
		.WORD _pak_data41
		.WORD _pak_param41
		.BYTE $22
		.WORD _pak_data42
		.WORD _pak_param42
		.BYTE $F
		.WORD _pak_data11
		.WORD _pak_param43
		.BYTE $13
		.WORD _pak_data41
		.WORD _pak_param44
		.BYTE $20
		.WORD _pak_data30
		.WORD _pak_param45
		.BYTE $1C
		.WORD _pak_data46
		.WORD _pak_param46
		.BYTE $1D		; ind data used	at 8000
		.WORD _pak_data47	; ind data used	at 8000
		.WORD _pak_param47	; ind data used	at 8000
		.BYTE $12
		.WORD _pak_data2C
		.WORD _pak_param48
		.BYTE $B
		.WORD _pak_data4
		.WORD _pak_param49
		.BYTE $1D
		.WORD _pak_data47
		.WORD _pak_param4A
		.BYTE $1C
		.WORD _pak_data38
		.WORD _pak_param4B
		.BYTE $19
		.WORD _pak_data1B
		.WORD _pak_param4C
		.BYTE $2B
		.WORD _pak_data33
		.WORD _pak_param4D
		.BYTE $1C
		.WORD _pak_data4E
		.WORD _pak_param4E
		.BYTE $1B
		.WORD _pak_data4F
		.WORD _pak_param4F
		.BYTE $1C
		.WORD _pak_data3C
		.WORD _pak_param50
		.BYTE $10
		.WORD _pak_data18
		.WORD _pak_param51
		.BYTE $1C
		.WORD _pak_data4E
		.WORD _pak_param52
		.BYTE $14		; ind data used	at 8000
		.WORD _pak_data53	; ind data used	at 8000
		.WORD _pak_param53	; ind data used	at 8000
		.BYTE $29
		.WORD _pak_data1E
		.WORD _pak_param54
		.BYTE $19
		.WORD _pak_data55
		.WORD _pak_param55
		.BYTE $20
		.WORD _pak_data30
		.WORD _pak_param56
		.BYTE $15		; ind data used	at 8000
		.WORD _pak_data57	; ind data used	at 8000
		.WORD _pak_param57	; ind data used	at 8000
		.BYTE $1C
		.WORD _pak_data46
		.WORD _pak_param58
		.BYTE $1F
		.WORD _pak_data4F
		.WORD _pak_param59
		.BYTE $19
		.WORD _pak_data55
		.WORD _pak_param5A
		.BYTE $2B
		.WORD _pak_data3A
		.WORD _pak_param5B
		.BYTE $3C
		.WORD _pak_data5C
		.WORD _pak_param5C
		.BYTE $10
		.WORD _pak_data12
		.WORD _pak_param5D
		.BYTE $22
		.WORD _pak_data1F
		.WORD _pak_param5E
		.BYTE $15
		.WORD _pak_data34
		.WORD _pak_param5F
		.BYTE $22
		.WORD _pak_data42
		.WORD _pak_param60
		.BYTE $1E
		.WORD _pak_data61
		.WORD _pak_param61
		.BYTE $1A
		.WORD _pak_data36
		.WORD _pak_param62
		.BYTE $1E
		.WORD _pak_data61
		.WORD _pak_param63
		.BYTE $10
		.WORD _pak_data18
		.WORD _pak_param64
		.BYTE $24
		.WORD _pak_data65
		.WORD _pak_param65
		.BYTE $33
		.WORD _pak_data66
		.WORD _pak_param66
		.BYTE $2B
		.WORD _pak_data3A
		.WORD _pak_param67
		.BYTE 4
		.WORD _pak_data0
		.WORD _pak_param68
		.BYTE $C		; ind data used	at 8000
		.WORD _pak_data69	; ind data used	at 8000
		.WORD _pak_param69	; ind data used	at 8000
		.BYTE $10
		.WORD _pak_data18
		.WORD _pak_param6A
		.BYTE $1F
		.WORD _pak_data4F
		.WORD _pak_param6B
		.BYTE 6			; ind data used	at 8000
		.WORD _pak_data6	; ind data used	at 8000
		.WORD _pak_param6C	; ind data used	at 8000
		.BYTE $1D
		.WORD _pak_data47
		.WORD _pak_param6D
		.BYTE $2A
		.WORD _pak_data6E
		.WORD _pak_param6E
		.BYTE $44
		.WORD _pak_data5C
		.WORD _pak_param6F
		.BYTE $1C
		.WORD _pak_data4E
		.WORD _pak_param70
		.BYTE $33
		.WORD _pak_data71
		.WORD _pak_param71
		.BYTE $13
		.WORD _pak_data41
		.WORD _pak_param72
		.BYTE $22
		.WORD _pak_data42
		.WORD _pak_param73
		.BYTE $1C		; ind data used	at 8000
		.WORD _pak_data46	; ind data used	at 8000
		.WORD _pak_param74	; ind data used	at 8000
		.BYTE $33		; ind data used	at 8000
		.WORD _pak_data66	; ind data used	at 8000
		.WORD _pak_param75	; ind data used	at 8000
		.BYTE $2A
		.WORD _pak_data6E
		.WORD _pak_param76
		.BYTE $F
		.WORD _pak_data7
		.WORD _pak_param77
		.BYTE $14
		.WORD _pak_data53
		.WORD _pak_param78
		.BYTE $28
		.WORD _pak_data79
		.WORD _pak_param79
		.BYTE $24
		.WORD _pak_data65
		.WORD _pak_param7A
		.BYTE $44
		.WORD _pak_data5C
		.WORD _pak_param7B
		.BYTE $17
		.WORD _pak_data7C
		.WORD _pak_param7C
		.BYTE $28
		.WORD _pak_data79
		.WORD _pak_param7D
		.BYTE $33
		.WORD _pak_data71
		.WORD _pak_param7E
		.BYTE $2A
		.WORD _pak_data6E
		.WORD _pak_param7F
		.BYTE $1E
		.WORD _pak_data61
		.WORD _pak_param80
		.BYTE $24		; ind data used	at 8000
		.WORD _pak_data65	; ind data used	at 8000
		.WORD _pak_param81	; ind data used	at 8000
		.BYTE $51		; ind data used	at 8000
		.WORD _pak_data82	; ind data used	at 8000
		.WORD _pak_param82	; ind data used	at 8000
		.BYTE $33		; ind data used	at 8000
		.WORD _pak_data71	; ind data used	at 8000
		.WORD _pak_param83	; ind data used	at 8000
		.BYTE $51
		.WORD _pak_data82
		.WORD _pak_param84
		.BYTE $62		; ind data used	at 8000
		.WORD _pak_data85	; ind data used	at 8000
		.WORD _pak_param85	; ind data used	at 8000
		.BYTE $62
		.WORD _pak_data85
		.WORD _pak_param86
		.BYTE $2B		; ind data used	at 8000
		.WORD _pak_data87	; ind data used	at 8000
		.WORD _pak_param87	; ind data used	at 8000
		.BYTE $2B		; ind data used	at 8000
		.WORD _pak_data33	; ind data used	at 8000
		.WORD _pak_param88	; ind data used	at 8000
		.BYTE $2B
		.WORD _pak_data33
		.WORD _pak_param89
		.BYTE $19		; ind data used	at 8000
		.WORD _pak_data1B	; ind data used	at 8000
		.WORD _pak_param8A	; ind data used	at 8000
_pak_param0:
		.BYTE $10,$30,$15,$1C	; DATA XREF: BANK2:9115-o
					; ind data used	at 8000
_pak_param1:
		.BYTE $11, $F,$10, $F,$30,$27,$12 ; DATA XREF: BANK2:911A-o
					; ind data used	at 8000
_pak_param2:
		.BYTE $11, $F,$15, $F,$36,$26,$30 ; DATA XREF: BANK2:911F-o
					; ind data used	at 8000
_pak_param3:
		.BYTE $11,$30,$31, $F,$17,  6,$28 ; DATA XREF: BANK2:9124-o
					; ind data used	at 8000
_pak_param4:
		.BYTE $11,$30,$11, $F,$15,$2B,$12 ; DATA XREF: BANK2:9129-o
					; ind data used	at 8000
_pak_param5:
		.BYTE $11,$15, $F, $F,$30,$29,$26 ; DATA XREF: BANK2:912E-o
					; ind data used	at 8000
_pak_param7:
		.BYTE $11,$36, $F, $F,$26,  0,$36 ; DATA XREF: BANK2:9138-o
					; ind data used	at 8000
_pak_param6:
		.BYTE $10,$30,$29,$1A	; DATA XREF: BANK2:9133-o
					; ind data used	at 8000
_pak_param8:
		.BYTE $11, $F,$25,$13,$30,$16,$1C ; DATA XREF: BANK2:913D-o
					; ind data used	at 8000
_pak_param9:
		.BYTE $10,$11,$27,$30	; DATA XREF: BANK2:9142-o
					; ind data used	at 8000
_pak_paramA:
		.BYTE $11,$25,$2A, $F,$10,  0,$11 ; DATA XREF: BANK2:9147-o
					; ind data used	at 8000
_pak_paramB:
		.BYTE $11, $F,$15, $F,$30,$37,$13 ; DATA XREF: BANK2:914C-o
					; ind data used	at 8000
_pak_paramC:
		.BYTE $11,$13, $F, $F,$37,$2C,$28 ; DATA XREF: BANK2:9151-o
					; ind data used	at 8000
_pak_paramD:
		.BYTE $11,$36,$27,$16,$13,$2A,$24 ; DATA XREF: BANK2:9156-o
					; ind data used	at 8000
_pak_paramE:
		.BYTE $11,$30, $C, $F,	7,$3A,$1C ; DATA XREF: BANK2:915B-o
					; ind data used	at 8000
_pak_paramF:
		.BYTE $10,$30,$1C,$15	; DATA XREF: BANK2:9160-o
					; ind data used	at 8000
_pak_param10:
		.BYTE $11, $F,$10,$15,$30,$2B,$19 ; DATA XREF: BANK2:9165-o
					; ind data used	at 8000
_pak_param11:
		.BYTE $11, $F, $F,$13,$30,$26,$16 ; DATA XREF: BANK2:916A-o
					; ind data used	at 8000
_pak_param12:
		.BYTE $10,$30,$10,  0	; DATA XREF: BANK2:916F-o
					; ind data used	at 8000
_pak_param13:
		.BYTE $11, $F,$36, $F,$38,$18,$16 ; DATA XREF: BANK2:9174-o
					; ind data used	at 8000
_pak_param14:
		.BYTE $11,$30,$26,$24,	0,$1C,$3B ; DATA XREF: BANK2:9179-o
					; ind data used	at 8000
_pak_param1B:
		.BYTE $11,$15, $F, $F,$30,$26,$11 ; DATA XREF: BANK2:919C-o
					; ind data used	at 8000
_pak_param15:
		.BYTE $11, $F,$1C, $F,$3C,$10,$1B ; DATA XREF: BANK2:917E-o
					; ind data used	at 8000
_pak_param16:
		.BYTE $10,$30,$17,$1C	; DATA XREF: BANK2:9183-o
					; ind data used	at 8000
_pak_param17:
		.BYTE $11, $F,$26, $F,$31,$2C,$13 ; DATA XREF: BANK2:9188-o
					; ind data used	at 8000
_pak_param2B:
		.BYTE $10,$15,$2B,$30	; DATA XREF: BANK2:91EC-o
_pak_param19:
		.BYTE $11,$30,	0, $F,	2,$1C,$16 ; DATA XREF: BANK2:9192-o
					; ind data used	at 8000
_pak_param1A:
		.BYTE $11,$30,$24, $F,$2C,$1C,$18 ; DATA XREF: BANK2:9197-o
					; ind data used	at 8000
_pak_param26:
		.BYTE $11, $F,$1B,$11,$3C,$14,$12 ; DATA XREF: BANK2:91D3-o
_pak_param27:
		.BYTE $10,$26,$15,$11	; DATA XREF: BANK2:91D8-o
_pak_param1D:
		.BYTE $11,$1A, $F, $F,$35,$16,$23 ; DATA XREF: BANK2:91A6-o
					; ind data used	at 8000
_pak_param21:
		.BYTE $11, $F, $F,$25,$30,$2A,$1B ; DATA XREF: BANK2:91BA-o
					; ind data used	at 8000
_pak_param23:
		.BYTE $11,$31,$23,$11,$1B,$15,$26 ; DATA XREF: BANK2:91C4-o
					; ind data used	at 8000
_pak_param20:
		.BYTE $11, $F,$15,$26,$30,$10,$1C ; DATA XREF: BANK2:91B5-o
					; ind data used	at 8000
_pak_param28:
		.BYTE $11, $F,$27, $F,$29,$1A,	7 ; DATA XREF: BANK2:91DD-o
_pak_param1F:
		.BYTE $11,$30,$17, $F,$3C,$2C,$15 ; DATA XREF: BANK2:91B0-o
					; ind data used	at 8000
_pak_param24:
		.BYTE $11, $F, $E,$27,$3C,$2C,$13 ; DATA XREF: BANK2:91C9-o
					; ind data used	at 8000
_pak_param1C:
		.BYTE $11,$37, $F, $F,$30,$26,	6 ; DATA XREF: BANK2:91A1-o
					; ind data used	at 8000
_pak_param22:
		.BYTE $11, $F,$3B, $F,$37,$28,$1C ; DATA XREF: BANK2:91BF-o
_pak_param25:
		.BYTE $11, $F,$37, $F,$23,$14,$12 ; DATA XREF: BANK2:91CE-o
_pak_param1E:
		.BYTE $11,$30,$15, $F,$17,  7,$10 ; DATA XREF: BANK2:91AB-o
					; ind data used	at 8000
_pak_param29:
		.BYTE $10,$30,$27,$16	; DATA XREF: BANK2:91E2-o
_pak_param2A:
		.BYTE $11,$30,$28, $F,$22,$11,$24 ; DATA XREF: BANK2:91E7-o
_pak_param2D:
		.BYTE $11,$25, $F, $F,$37,$1C,	4 ; DATA XREF: BANK2:91F6-o
_pak_param2C:
		.BYTE $11,$16,$30,  0,$37,$26,$2C ; DATA XREF: BANK2:91F1-o
_pak_param2F:
		.BYTE $11,$30,$15, $F,$23,$13,$36 ; DATA XREF: BANK2:9200-o
_pak_param2E:
		.BYTE $11,$1C, $F, $F,$37,$19,$16 ; DATA XREF: BANK2:91FB-o
_pak_param30:
		.BYTE $11,$27,$15,$37,$36,$18,$17 ; DATA XREF: BANK2:9205-o
_pak_param31:
		.BYTE $10,$30, $E,  0	; DATA XREF: BANK2:920A-o
_pak_param33:
		.BYTE $11,$30,	7,$11,$1A,$18,$1C ; DATA XREF: BANK2:9214-o
_pak_param32:
		.BYTE $11,$11,$37,  7,$30,$21,$26 ; DATA XREF: BANK2:920F-o
_pak_param35:
		.BYTE $11, $F,$2C, $F,$15,  4,$1B ; DATA XREF: BANK2:921E-o
_pak_param37:
		.BYTE $11,$30,	7,$15,$11,  0,$26 ; DATA XREF: BANK2:9228-o
_pak_param18:
		.BYTE $10,$10,	0,$3C	; DATA XREF: BANK2:918D-o
					; ind data used	at 8000
_pak_param3A:
		.BYTE $11,$21, $F, $F,$30,$27,$17 ; DATA XREF: BANK2:9237-o
_pak_param36:
		.BYTE $11,  1,$15,$26,$30,$1C,$17 ; DATA XREF: BANK2:9223-o
					; ind data used	at 8000
_pak_param34:
		.BYTE $11, $F,$15, $F,$30,$13,$26 ; DATA XREF: BANK2:9219-o
_pak_param38:
		.BYTE $11,$36, $F, $F,$17,$26,	0 ; DATA XREF: BANK2:922D-o
_pak_param39:
		.BYTE $11,$1A, $F, $F,$30,$29,$17 ; DATA XREF: BANK2:9232-o
_pak_param3B:
		.BYTE $11,$30,	6, $F,$14,$22,	0 ; DATA XREF: BANK2:923C-o
_pak_param3C:
		.BYTE $11,$30,$27,$17,$1C,$10,$15 ; DATA XREF: BANK2:9241-o
_pak_param3D:
		.BYTE $11,$30, $F, $F,$13,$27,$16 ; DATA XREF: BANK2:9246-o
_pak_param3E:
		.BYTE $11,$22, $F, $F,$10,$37,	0 ; DATA XREF: BANK2:924B-o
_pak_param3F:
		.BYTE $11, $C, $F, $F,$30,$1C,	0 ; DATA XREF: BANK2:9250-o
_pak_param40:
		.BYTE $10,$30,$2C,$10	; DATA XREF: BANK2:9255-o
_pak_param41:
		.BYTE $10,$30,$1C,$10	; DATA XREF: BANK2:925A-o
_pak_param42:
		.BYTE $11,$38,$25, $F,$30,$10,$2C ; DATA XREF: BANK2:925F-o
_pak_param43:
		.BYTE $11, $F, $F,$1B,$31,  0,$12 ; DATA XREF: BANK2:9264-o
_pak_param44:
		.BYTE $10,$37,$19,$27	; DATA XREF: BANK2:9269-o
_pak_param45:
		.BYTE $11,$27,$15,$37,$30,$10,$22 ; DATA XREF: BANK2:926E-o
_pak_param46:
		.BYTE $11,$30,$15, $F,$37,$18,$1C ; DATA XREF: BANK2:9273-o
_pak_param47:
		.BYTE $11, $C,	0, $F,$1C,$10,$17 ; DATA XREF: BANK2:9278-o
					; ind data used	at 8000
_pak_param48:
		.BYTE $11,$1A,$35,$22,$3B,$2A,$37 ; DATA XREF: BANK2:927D-o
_pak_param49:
		.BYTE $11,$30,$1C, $F,$13,$24,$26 ; DATA XREF: BANK2:9282-o
_pak_param4A:
		.BYTE $11,  0,$37, $F,	2,$1B,$14 ; DATA XREF: BANK2:9287-o
_pak_param4B:
		.BYTE $11,$31, $F, $F,$1C,$3B,$23 ; DATA XREF: BANK2:928C-o
_pak_param4C:
		.BYTE $11,$2B, $F, $F,$26,$30,$15 ; DATA XREF: BANK2:9291-o
_pak_param4D:
		.BYTE $11,$37,$10,$13,$15,$12,$2A ; DATA XREF: BANK2:9296-o
_pak_param4E:
		.BYTE $11,$21, $F, $F,$30,$16,	7 ; DATA XREF: BANK2:929B-o
_pak_param4F:
		.BYTE $11,$2C,$12,$15,$19,$36,$1B ; DATA XREF: BANK2:92A0-o
_pak_param50:
		.BYTE $11,$30,	3,$13,$27,$16,$1B ; DATA XREF: BANK2:92A5-o
_pak_param51:
		.BYTE $10,$11, $C,$26	; DATA XREF: BANK2:92AA-o
_pak_param52:
		.BYTE $11,$25,	0,  0,$30,$3C,$21 ; DATA XREF: BANK2:92AF-o
_pak_param56:
		.BYTE $11,$37,$2B,$30,$32,$21,$15 ; DATA XREF: BANK2:92C3-o
_pak_param54:
		.BYTE $11,$30,$15, $F,$2B,$1B,$17 ; DATA XREF: BANK2:92B9-o
_pak_param55:
		.BYTE $11,$30,$15,$17,$36, $C,$10 ; DATA XREF: BANK2:92BE-o
_pak_param57:
		.BYTE $11,$30,$15, $F,$1C, $C,	3 ; DATA XREF: BANK2:92C8-o
					; ind data used	at 8000
_pak_param59:
		;	DATA XREF: BANK2:92D2-o
		.ROM	$0960D, 10
_pak_param58:
		.BYTE $11,$37,$15, $F,$30,  0,$27 ; DATA XREF: BANK2:92CD-o
_pak_param5C:
		.BYTE $11,$37,$26,$30,$10,$17,	7 ; DATA XREF: BANK2:92E1-o
_pak_param5A:
		.BYTE $11,$30,$15,$10,$3A,$16,$1C ; DATA XREF: BANK2:92D7-o
_pak_param5B:
		.BYTE $11,$29,$11,$21,$30,$2C,	1 ; DATA XREF: BANK2:92DC-o
_pak_param5D:
		.ROM	$09633, 14
					; DATA XREF: BANK2:92E6-o
_pak_param5E:
		.ROM	$09641, 16
					; DATA XREF: BANK2:92EB-o
_pak_param60:
		.BYTE $11,$30,$12, $F,$2C,$1C,$1A ; DATA XREF: BANK2:92F5-o
_pak_param5F:
		.BYTE $11, $F,$21, $F,$37,$1B,	0 ; DATA XREF: BANK2:92F0-o
_pak_param65:
		.BYTE $11,$30,	7,$11,	9,$19,$25 ; DATA XREF: BANK2:930E-o
_pak_param61:
					; DATA XREF: BANK2:92FA-o
		.ROM	$09666, 17
_pak_param62:
		.BYTE $11,  8,$23,$30,$31,$10, $C ; DATA XREF: BANK2:92FF-o
_pak_param63:
		.BYTE $11,$10, $F, $F,$17,$36,	0 ; DATA XREF: BANK2:9304-o
_pak_param64:
		.BYTE $10,$2B,$1B,$14	; DATA XREF: BANK2:9309-o
_pak_param67:
		.BYTE $11,$12,$15,$2C,$37,$24,	0 ; DATA XREF: BANK2:9318-o
_pak_param66:
		.BYTE $11,$15,	0,$10,$10,  0,$37 ; DATA XREF: BANK2:9313-o
_pak_param84:
		.ROM	$09697, 16
					; DATA XREF: BANK2:93A9-o
_pak_param68:
		.BYTE $10,$30, $E,$16	; DATA XREF: BANK2:931D-o
_pak_param69:
		.BYTE $10,$30,$18,$10	; DATA XREF: BANK2:9322-o
					; ind data used	at 8000
_pak_param53:
		.BYTE $11, $F,$15,$26,$30,$10, $C ; DATA XREF: BANK2:92B4-o
					; ind data used	at 8000
_pak_param6A:
		.BYTE $10,$15,	5,$30	; DATA XREF: BANK2:9327-o
_pak_param6B:
		;	DATA XREF: BANK2:932C-o
		.ROM	$096BA, 10
_pak_param6C:
		.BYTE $10,$30,$10,  0	; DATA XREF: BANK2:9331-o
					; ind data used	at 8000
_pak_param6D:
					; DATA XREF: BANK2:9336-o
		.ROM	$096C8, 17
_pak_param6E:
		.BYTE $11,$15,	7, $F,$30,$26,$13 ; DATA XREF: BANK2:933B-o
_pak_param6F:
		;	DATA XREF: BANK2:9340-o
		.ROM	$096E0, 10
_pak_param70:
		.BYTE $11,$23, $F, $F,$30,$37,$27 ; DATA XREF: BANK2:9345-o
_pak_param71:
		.BYTE $10,$30,$27,$21	; DATA XREF: BANK2:934A-o
_pak_param72:
		.BYTE $10,$36,$13,$26	; DATA XREF: BANK2:934F-o
_pak_param73:
		.BYTE $11,$30,$15, $F,$26,$17,$13 ; DATA XREF: BANK2:9354-o
_pak_param74:
		.BYTE $11,$37,$15, $F,$30,$1C,$10 ; DATA XREF: BANK2:9359-o
					; ind data used	at 8000
_pak_param75:
		.BYTE $11,$11,$1B,$2B,$2B,$1B,$24 ; DATA XREF: BANK2:935E-o
					; ind data used	at 8000
_pak_param76:
		.BYTE $11,$21, $C, $F,$30,$10,$16 ; DATA XREF: BANK2:9363-o
_pak_param77:
		.BYTE $11,  6, $F, $F,$22,$14,$2B ; DATA XREF: BANK2:9368-o
_pak_param78:
		.BYTE $11, $F,$15,$26,$30,$37,	7 ; DATA XREF: BANK2:936D-o
_pak_param79:
		.BYTE $11,$30,$37,$26,$13,$26, $C ; DATA XREF: BANK2:9372-o
_pak_param7A:
		.BYTE $11,$30,	1,$26, $C,$1C,$2B ; DATA XREF: BANK2:9377-o
_pak_param7B:
		;	DATA XREF: BANK2:937C-o
		.ROM	$09731, 10
_pak_param7C:
		.BYTE $11,$30,$15, $C,$10,$19,$27 ; DATA XREF: BANK2:9381-o
_pak_param7D:
		.BYTE $11,$31,$37,  5,$18,  0,$10 ; DATA XREF: BANK2:9386-o
_pak_param7E:
		.BYTE $10,$27,	7,$3B	; DATA XREF: BANK2:938B-o
_pak_param7F:
		.BYTE $11,$34,$10, $F,$39,$2B,$1C ; DATA XREF: BANK2:9390-o
_pak_param80:
		.BYTE $11,$2A, $F, $F,$23,$1C,$1A ; DATA XREF: BANK2:9395-o
_pak_param81:
		.BYTE $11,$30,	9,$23,	4,$14,$21 ; DATA XREF: BANK2:939A-o
					; ind data used	at 8000
_pak_param82:
		.ROM	$09762, 16
					; DATA XREF: BANK2:939F-o
					; ind data used	at 8000
_pak_param83:
		.BYTE $10,$14, $C,$30	; DATA XREF: BANK2:93A4-o
					; ind data used	at 8000
_pak_param85:
		.ROM	$09776, 16
					; DATA XREF: BANK2:93AE-o
					; ind data used	at 8000
_pak_param86:
					; DATA XREF: BANK2:93B3-o
		.ROM	$09786, 23
_pak_param87:
		.BYTE $11,$26,$37,  0,$30,$21,$11 ; DATA XREF: BANK2:93B8-o
					; ind data used	at 8000
_pak_param88:
		.BYTE $11,$37,$10,$13,$19,$27,$1A ; DATA XREF: BANK2:93BD-o
					; ind data used	at 8000
_pak_param89:
		.BYTE $11,$37,$10,$13,$15,$12,$2A ; DATA XREF: BANK2:93C2-o
_pak_param8A:
		.BYTE $11,$2A, $F, $F,$27,$37,$18 ; DATA XREF: BANK2:93C7-o
					; ind data used	at 8000
_pak_data_lib_ofs:
		.WORD	_pak_data_lib	; DATA XREF: sub_39AA9+46-r
					; sub_39AA9+4B-r
					; data used at 8000
off_397AB:
		.WORD byte_400		; DATA XREF: sub_39C5F+DC-r
					; sub_39C5F+E3-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
_get_far_pak_data_ptr_byte_safe:	; CODE XREF: sub_398C7:loc_398DD-p
					; sub_398C7+1A-p sub_39A1E:loc_39A43-p
					; sub_39A1E+30-p sub_39C5F:loc_39C89-p
					; sub_39C5F+42-p sub_39C5F:loc_39CA6-p
					; sub_39C5F+4C-p sub_39C5F+5B-p
					; sub_39C5F:loc_39CEF-p
					; sub_39C5F:loc_39D0C-p
					; sub_39E9E:loc_39ECE-p	sub_39E9E+40-p
					; sub_39E9E:loc_39F19-p	sub_39E9E+CA-p
					; sub_39E9E+D3-p sub_39E9E+FC-p
					; sub_3A056:loc_3A095-p
		TXA				; code used as ind data	at 8000
		PHA				; code used as ind data	at 8000
		TYA				; code used as ind data	at 8000
		PHA				; code used as ind data	at 8000
		LDY		#0		; code used as ind data	at 8000
		LDX		#_pak_data_ptr	; code used as ind data	at 8000
		LDA		_tmp_pak_data_bank ; code used as ind data at 8000
		JSR		_get_far_ptr_byte_safe ; code used as ind data at 8000
		STA		word_B7		; code used as ind data	at 8000
		PLA				; code used as ind data	at 8000
		TAY				; code used as ind data	at 8000
		PLA				; code used as ind data	at 8000
		TAX				; code used as ind data	at 8000
		LDA		word_B7		; code used as ind data	at 8000

; =============== S U B	R O U T	I N E =======================================
_inc_pak_data_ptr:			; CODE XREF: sub_398C7+13-p
					; sub_398EA+4-p	sub_39A1E+29-p
					; sub_39C5F+32-p sub_39C5F:loc_39C94-p
					; sub_39C5F+A2-p sub_39C5F+A5-p
					; sub_39E9E+34-p sub_3A056+54-p
					; sub_3A056:loc_3A0AD-p
		INC		_pak_data_ptr	; code used as ind data	at 8000
		BNE		locret_397C8	; code used as ind data	at 8000
		INC		_pak_data_ptr+1	; code used at 8000
locret_397C8:				; CODE XREF: _inc_pak_data_ptr+2-j
		RTS				; code used as ind data	at 8000

; =============== S U B	R O U T	I N E =======================================
; packed data is in banks 2 and	3, so for every	single
; data record only 1 bit is enough to select desired
; bank,	so we pick this	bit here from the res blits list.
_get_pak_data_bank:			; CODE XREF: sub_39A1E+20-p
					; sub_39C5F+11-p sub_39E9E+26-p
					; sub_3A056+39-p
		TYA				; code used at 8000
		PHA				; code used at 8000
		TXA				; code used at 8000
		PHA				; code used at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		TAX				; code used at 8000
		LDA		_enemy_roster_index_list,X ; code used as ind data at 8000
		PHA				; code used at 8000
		AND		#7		; code used at 8000
		TAX				; code used at 8000
		PLA				; code used at 8000
		LSR		; code used as ind data	at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		TAY				; code used at 8000
		LDA		_pak_data_banks_list,Y ; code used at 8000
loc_397E0:				; CODE XREF: _get_pak_data_bank+19-j
		ASL		; code used at 8000
		DEX				; code used as ind data	at 8000
		BPL		loc_397E0	; code used at 8000
		LDY		#2		; code used at 8000
		BCC		loc_397E9	; code used at 8000
		INY				; code used at 8000
loc_397E9:				; CODE XREF: _get_pak_data_bank+1D-j
		STY		_tmp_pak_data_bank ; code used at 8000
		PLA				; code used at 8000
		TAX				; code used at 8000
		PLA				; code used at 8000
		TAY				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_b2_s8_screen_hit_blink:		; CODE XREF: sub_692D4+A-P sub_692D4+D-P
					; _bA_s12+D-P _bC_s13+31-P
					; DATA XREF: BANK2:8010-o
		LDX		#3		; code used at 8000
		STX		byte_C8		; code used at 8000
		LDX		#5		; code used at 8000
		BNE		sub_397FE	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_b2_s7_screen_spell_blink:		; CODE XREF: sub_9E9C+BE-P
					; sub_3A7E9+19-P sub_68E96+3-P
					; sub_68EC7+3-P	sub_68FEB+4-P
					; sub_69415+3-P	sub_69453+3-P
					; _b6_s1B+23-P _b6_s1B+26-P _bA_s8+3-P
					; _bA_s8+6-P _bA_s8+9-P	sub_F834B+13-P
					; sub_12B7C8+C-P _npc_hndl65+3-P
					; DATA XREF: BANK2:800E-o
		LDX		#1		; code used at 8000
		STX		byte_C8		; code used at 8000
		LDX		#8		; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_397FE:				; CODE XREF: _b2_s8_screen_hit_blink+6-j
		LDA		#$98       ; code used at 8000
		STA		_PPU_MASK	; code used at 8000
loc_39803:				; CODE XREF: sub_397FE+2A-j
		TXA				; code used at 8000
		PHA				; code used at 8000
		JSR		sub_3A2E1	; code used at 8000
		LDA		#$10		; code used at 8000
loc_3980A:				; CODE XREF: sub_397FE+12-j
		STA		_ram_pal_buf,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$19		; code used at 8000
		BNE		loc_3980A	; code used at 8000
		JSR		sub_17435B	; code used at 8000
		LDX		byte_C8		; code used as ind data	at 8000
		JSR		_vblank_count	; code used at 8000
		JSR		sub_3A2ED	; code used at 8000
		JSR		sub_17435B	; code used at 8000
		LDX		byte_C8		; code used at 8000
		JSR		_vblank_count	; code used at 8000
		PLA				; code used at 8000
		TAX				; code used at 8000
		DEX				; code used at 8000
		BNE		loc_39803	; code used at 8000
		LDA		#$18		; code used at 8000
		STA		_PPU_MASK	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_b2_s6_screen_damage_shake:		; CODE XREF: sub_6A57F+30-P
					; _b6_s1B:loc_9BD94-P
					; _b7_s19:loc_B2711-P _bA_s8+F-P
					; _bA_s8+12-P _bA_s8+15-P _bA_s8+21-P
					; _bA_s8+24-P
					; DATA XREF: BANK2:800C-o
		JSR		_vblank		; code used at 8000
		LDA		#2		; code used at 8000
		STA		byte_BA		; code used at 8000
		LDX		#0		; code used at 8000
loc_39839:				; CODE XREF: _b2_s6_screen_damage_shake+43-j
		STX		byte_BB		; code used at 8000
		TXA				; code used at 8000
		LDX		#1		; code used at 8000
		AND		#2		; code used at 8000
		BEQ		loc_39845	; code used at 8000
		LDA		#3		; code used at 8000
		DEX				; code used at 8000
loc_39845:				; CODE XREF: _b2_s6_screen_damage_shake+10-j
		TAY				; code used at 8000
		LDA		byte_6D0,X	; code used at 8000
		CLC				; code used at 8000
		ADC		byte_BA		; code used at 8000
		STA		byte_6D0,X	; code used at 8000
		LDX		#$40       ; code used at 8000
loc_39851:				; CODE XREF: _b2_s6_screen_damage_shake+2F-j
		LDA		_spr_ram,Y	; code used at 8000
		SEC				; code used at 8000
		SBC		byte_BA		; code used at 8000
		STA		_spr_ram,Y	; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		DEX				; code used at 8000
		BNE		loc_39851	; code used at 8000
		LDX		#2		; code used at 8000
		JSR		_vblank_count	; code used at 8000
		LDA		byte_BA		; code used at 8000
		EOR		#$FF		; code used at 8000
		STA		byte_BA		; code used at 8000
		INC		byte_BA		; code used at 8000
		LDX		byte_BB		; code used at 8000
		INX				; code used at 8000
		CPX		#$C		; code used at 8000
		BNE		loc_39839	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_39876:				; CODE XREF: _b2_s0+14-p _b2_s9+4-p
		LDA		#0		; code used at 8000
		STA		byte_4C1	; code used at 8000
		LDX		#$19		; code used at 8000
loc_3987D:				; CODE XREF: sub_39876+A-j
		STA		_pak_data_ptr,X	; code used at 8000
		DEX				; code used at 8000
		BPL		loc_3987D	; code used at 8000
		LDX		#$34       ; code used at 8000
loc_39884:				; CODE XREF: sub_39876+12-j
		STA		byte_4BF,X	; code used at 8000
		DEX				; code used at 8000
		BNE		loc_39884	; code used at 8000
		LDX		#$20       ; code used at 8000
loc_3988C:				; CODE XREF: sub_39876+1A-j
		STA		byte_696,X	; code used at 8000
		DEX				; code used at 8000
		BNE		loc_3988C	; code used at 8000
		STX		byte_4F5	; code used at 8000
		INX				; code used at 8000
		STX		byte_4F6	; code used at 8000
		LDA		#1		; code used at 8000
		STA		byte_4F3	; code used at 8000
		LDA		#$90       ; code used at 8000
		STA		byte_4F4	; code used at 8000
		LDA		#$F		; code used at 8000
		STA		_ram_pal_buf	; code used at 8000
		LDA		byte_6E0	; code used at 8000
		LDX		#3		; code used at 8000
loc_398AD:				; CODE XREF: sub_39876+3B-j
		STA		_ram_pal_buf,X	; code used at 8000
		DEX				; code used at 8000
		BNE		loc_398AD	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_398B3:				; CODE XREF: sub_39E9E+71-p
					; sub_3A056:loc_3A0C1-p
		LDA		#0		; code used as ind data	at 8000
		TAX				; code used as ind data	at 8000
loc_398B6:				; CODE XREF: sub_398B3+9-j
		STA		byte_400,X	; code used as ind data	at 8000
		INX				; code used as ind data	at 8000
		CPX		#$70       ; code used as ind data at 8000
		BCC		loc_398B6	; code used as ind data	at 8000
		LDX		#$C		; code used as ind data	at 8000
loc_398C0:				; CODE XREF: sub_398B3+11-j
		STA		byte_4C2,X	; code used as ind data	at 8000
		DEX				; code used as ind data	at 8000
		BNE		loc_398C0	; code used as ind data	at 8000
		RTS				; code used as ind data	at 8000

; =============== S U B	R O U T	I N E =======================================
sub_398C7:				; CODE XREF: sub_39A1E+3D-p
					; sub_39C5F:loc_39D85-p
					; sub_39E9E:loc_39EEC-p
					; sub_39E9E:loc_3A038-p
					; sub_3A056:loc_3A0B7-p
		LSR		; code used as ind data	at 8000
		AND		#4		; code used as ind data	at 8000
		BNE		loc_398D8	; code used as ind data	at 8000
		LDA		#$10		; code used as ind data	at 8000
		CLC				; code used as ind data	at 8000
		ADC		_pak_data_ptr	; code used as ind data	at 8000
		STA		_pak_data_ptr	; code used as ind data	at 8000
		BCC		locret_398D7	; code used as ind data	at 8000
		INC		_pak_data_ptr+1	; code used at 8000
locret_398D7:				; CODE XREF: sub_398C7+C-j
		RTS				; code used as ind data	at 8000
loc_398D8:				; CODE XREF: sub_398C7+3-j
		BCC		loc_398DD	; code used as ind data	at 8000
		JSR		_inc_pak_data_ptr ; code used as ind data at 8000
loc_398DD:				; CODE XREF: sub_398C7:loc_398D8-j
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
		PHA				; code used as ind data	at 8000
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
		TAY				; code used as ind data	at 8000
		PLA				; code used as ind data	at 8000
		JSR		sub_398EA	; code used as ind data	at 8000
		TYA				; code used as ind data	at 8000

; =============== S U B	R O U T	I N E =======================================
sub_398EA:				; CODE XREF: sub_398C7+1F-p
					; sub_398EA:loc_398F2-j
		ASL		; code used as ind data	at 8000
		BCC		loc_398F2	; code used as ind data	at 8000
		PHA				; code used as ind data	at 8000
		JSR		_inc_pak_data_ptr ; code used as ind data at 8000
		PLA				; code used as ind data	at 8000
loc_398F2:				; CODE XREF: sub_398EA+1-j
		BNE		sub_398EA	; code used as ind data	at 8000
		RTS				; code used as ind data	at 8000

; =============== S U B	R O U T	I N E =======================================
sub_398F5:				; CODE XREF: _b2_s5+5-p	_b2_s4+5-p
					; sub_399EC-p
		DEY				; code used at 8000
		CPY		#8		; code used at 8000
		BCS		loc_398FE	; code used at 8000
		CPX		#4		; code used at 8000
		BCC		loc_39901	; code used at 8000
loc_398FE:				; CODE XREF: sub_398F5+3-j
		LDY		#0
		RTS
loc_39901:				; CODE XREF: sub_398F5+7-j
		TYA				; code used as ind data	at 8000
		ASL		; code used as ind data	at 8000
		ASL		; code used at 8000
		AND		#$1C		; code used at 8000
		STA		byte_BA		; code used at 8000
		TXA				; code used at 8000
		AND		#3		; code used at 8000
		ORA		byte_BA		; code used at 8000
		STA		byte_BA		; code used at 8000
		LDX		#0		; code used at 8000
		LDY		#8		; code used at 8000
loc_39913:				; CODE XREF: sub_398F5+2E-j
		LDA		byte_697,X	; code used as ind data	at 8000
		BPL		loc_3991E	; code used at 8000
		AND		#$1F		; code used at 8000
		CMP		byte_BA		; code used as ind data	at 8000
		BEQ		loc_39937	; code used as ind data	at 8000
loc_3991E:				; CODE XREF: sub_398F5+21-j
		INX				; code used at 8000
		INX				; code used as ind data	at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		DEY				; code used at 8000
		BNE		loc_39913	; code used at 8000
		LDX		#0		; code used at 8000
		LDY		#8		; code used at 8000
loc_39929:				; CODE XREF: sub_398F5+3E-j
		LDA		byte_697,X	; code used at 8000
		BPL		loc_39935	; code used at 8000
		INX				; code used at 8000
		INX				; code used as ind data	at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		DEY				; code used at 8000
		BNE		loc_39929	; code used at 8000
loc_39935:				; CODE XREF: sub_398F5+37-j
		SEC				; code used at 8000
		RTS				; code used at 8000
loc_39937:				; CODE XREF: sub_398F5+27-j
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_b2_s5:					; DATA XREF: BANK2:800A-o
		LDX		word_B7+1	; code used at 8000
		LDY		byte_B9		; code used at 8000
		INY				; code used at 8000
		JSR		sub_398F5	; code used at 8000
		BCC		loc_39944	; code used at 8000
		RTS
loc_39944:				; CODE XREF: _b2_s5+8-j
		STX		byte_BA		; code used at 8000
		LDX		#4		; code used at 8000
loc_39948:				; CODE XREF: _b2_s5+1A-j
		TXA				; code used at 8000
		PHA				; code used at 8000
		JSR		sub_3A056	; code used at 8000
		JSR		sub_39E9E	; code used at 8000
		PLA				; code used at 8000
		TAX				; code used at 8000
		DEX				; code used at 8000
		BNE		loc_39948	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_b2_s4:					; CODE XREF: sub_3A157+26-p
					; DATA XREF: BANK2:8008-o
		LDX		word_B7+1	; code used at 8000
		LDY		byte_B9		; code used at 8000
		INY				; code used at 8000
		JSR		sub_398F5	; code used at 8000
		BCC		loc_39961	; code used at 8000
		RTS				; code used at 8000
loc_39961:				; CODE XREF: _b2_s4+8-j
		STX		byte_BA		; code used at 8000
		JSR		sub_3A056	; code used at 8000
		LDX		byte_BA		; code used at 8000
		LDA		byte_697,X	; code used at 8000
		AND		#$7F       ; code used at 8000
		STA		byte_697,X	; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_b2_s3:					; CODE XREF: sub_3A157:loc_3A1A8-p
					; DATA XREF: BANK2:8006-o
		LDX		word_B7+1	; code used at 8000
		LDY		byte_B9		; code used at 8000
		INY				; code used at 8000
		JSR		_b2_s1		; code used at 8000
		BCS		locret_39988	; code used at 8000
		LDA		byte_697,X	; code used at 8000
		ORA		#$80       ; code used at 8000
		STA		byte_697,X	; code used at 8000
		JSR		sub_39E9E	; code used at 8000
		CLC				; code used at 8000
locret_39988:				; CODE XREF: _b2_s3+8-j
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_b2_s2:					; CODE XREF: sub_8683+75-P
					; DATA XREF: BANK2:8004-o
		JSR		sub_17435B	; code used at 8000
		LDX		#0		; code used as ind data	at 8000
loc_3998E:				; CODE XREF: _b2_s2+17-j
		STX		byte_BA		; code used at 8000
		LDA		byte_697,X	; code used at 8000
		BPL		loc_3999A	; code used as ind data	at 8000
		JSR		sub_39E9E	; code used at 8000
		LDX		byte_BA		; code used at 8000
loc_3999A:				; CODE XREF: _b2_s2+A-j
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$20       ; code used at 8000
		BNE		loc_3998E	; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
_b2_s1:					; CODE XREF: _b2_s3+5-p	sub_3A157+21-p
					; DATA XREF: BANK2:8002-o
		LDX		word_B7+1	; code used at 8000
		LDA		_enemy_roster_index_list,X ; code used at 8000
		CMP		#$FF		; code used as ind data	at 8000
		BEQ		locret_399EB	; code used at 8000
		LDY		byte_B9		; code used at 8000
		INY				; code used at 8000
		BNE		loc_399CD	; code used at 8000
		TXA
		PHA
		STA		byte_B9
		LDY		#0
		LDX		#0
loc_399BA:				; CODE XREF: _b2_s1+23-j
		LDA		byte_697,X
		AND		#3
		CMP		byte_B9
		BNE		loc_399C4
		INY
loc_399C4:				; CODE XREF: _b2_s1+1D-j
		INX
		CPX		#8
		BNE		loc_399BA
		STY		byte_B9
		PLA
		TAX
loc_399CD:				; CODE XREF: _b2_s1+C-j
		JSR		sub_399EC	; code used at 8000
		BCS		locret_399EB	; code used at 8000
		LDX		byte_BA		; code used at 8000
		LDY		byte_BB		; code used at 8000
		LDA		byte_4CF,Y	; code used at 8000
		STA		byte_699,X	; code used at 8000
		LDA		byte_4C0	; code used at 8000
		BMI		locret_399EB	; code used as ind data	at 8000
		JSR		sub_39D93	; code used at 8000
		BCS		locret_399EB	; code used at 8000
		LDX		byte_BA		; code used at 8000
		STA		byte_698,X	; code used at 8000
locret_399EB:				; CODE XREF: _b2_s1+7-j	_b2_s1+2C-j
					; _b2_s1+3B-j _b2_s1+40-j
		RTS				; code used as ind data	at 8000

; =============== S U B	R O U T	I N E =======================================
sub_399EC:				; CODE XREF: _b2_s1:loc_399CD-p
		JSR		sub_398F5	; code used at 8000
		BCS		loc_399F3	; code used at 8000
		SEC
		RTS
loc_399F3:				; CODE XREF: sub_399EC+3-j
		TYA				; code used at 8000
		BNE		loc_399F8	; code used at 8000
		SEC				; code used at 8000
		RTS				; code used at 8000
loc_399F8:				; CODE XREF: sub_399EC+8-j
		LDA		byte_BA		; code used at 8000
		STA		byte_697,X	; code used at 8000
		STX		byte_BA		; code used at 8000
		AND		#3		; code used at 8000
		STA		byte_BB		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		CLC				; code used at 8000
		ADC		byte_BB		; code used at 8000
		STA		byte_BB		; code used at 8000
		TAY				; code used at 8000
		LDA		byte_4CF,Y	; code used at 8000
		BNE		loc_39A1B	; code used at 8000
		JSR		sub_39AA9	; code used at 8000
		LDY		byte_BB		; code used at 8000
		LDX		byte_BA		; code used at 8000
		BCC		loc_39A1B	; code used at 8000
		RTS				; code used at 8000
loc_39A1B:				; CODE XREF: sub_399EC+23-j
					; sub_399EC+2C-j
		STA		byte_699,X	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_39A1E:				; CODE XREF: _b2_sA+1D-p
		LDA		byte_4D2,Y	; code used at 8000
		CLC				; code used at 8000
		BNE		loc_39A25	; code used at 8000
		RTS				; code used at 8000
loc_39A25:				; CODE XREF: sub_39A1E+4-j
		ADC		byte_4C1	; code used at 8000
		CMP		#$41       ; code used as ind data at 8000
		BCC		loc_39A2D	; code used at 8000
		RTS
loc_39A2D:				; CODE XREF: sub_39A1E+C-j
		LDA		byte_4D7,Y	; code used at 8000
		STA		byte_BD		; code used at 8000
		LDA		word_4D5,Y	; code used at 8000
		STA		_pak_data_ptr	; code used at 8000
		LDA		word_4D5+1,Y	; code used at 8000
		STA		_pak_data_ptr+1	; code used at 8000
		TYA				; code used at 8000
		TAX				; code used at 8000
		JSR		_get_pak_data_bank ; code used at 8000
		LDX		#0		; code used at 8000
loc_39A43:				; CODE XREF: sub_39A1E+3B-j
					; sub_39A1E+42-j
		JSR		_get_far_pak_data_ptr_byte_safe	; code used at 8000
		PHA				; code used as ind data	at 8000
		JSR		_inc_pak_data_ptr ; code used as ind data at 8000
		AND		#$40       ; code used as ind data at 8000
		BNE		loc_39A58	; code used as ind data	at 8000
		JSR		_get_far_pak_data_ptr_byte_safe	; code used at 8000
		CLC				; code used at 8000
		ADC		#$4F       ; code used at 8000
		STA		byte_400,X	; code used at 8000
		INX				; code used at 8000
loc_39A58:				; CODE XREF: sub_39A1E+2E-j
		PLA				; code used as ind data	at 8000
		BPL		loc_39A43	; code used as ind data	at 8000
		JSR		sub_398C7	; code used as ind data	at 8000
		DEC		byte_BD		; code used as ind data	at 8000
		BNE		loc_39A43	; code used as ind data	at 8000
		STX		byte_BC		; code used at 8000
		LDA		#$48       ; code used at 8000
		STA		byte_BD		; code used at 8000
loc_39A68:				; CODE XREF: sub_39A1E+87-j
		LDX		#0		; code used as ind data	at 8000
		LDA		byte_4C1	; code used as ind data	at 8000
		BEQ		loc_39A88	; code used as ind data	at 8000
		STA		byte_BE		; code used as ind data	at 8000
		LDX		#0		; code used as ind data	at 8000
		LDY		#0		; code used as ind data	at 8000
loc_39A75:				; CODE XREF: sub_39A1E+68-j
		LDA		_spr_ram,Y	; code used as ind data	at 8000
		SEC				; code used as ind data	at 8000
		SBC		byte_BD		; code used as ind data	at 8000
		CMP		#8		; code used as ind data	at 8000
		BCS		loc_39A80	; code used as ind data	at 8000
		INX				; code used as ind data	at 8000
loc_39A80:				; CODE XREF: sub_39A1E+5F-j
		INY				; code used as ind data	at 8000
		INY				; code used as ind data	at 8000
		INY				; code used as ind data	at 8000
		INY				; code used as ind data	at 8000
		DEC		byte_BE		; code used as ind data	at 8000
		BNE		loc_39A75	; code used as ind data	at 8000
loc_39A88:				; CODE XREF: sub_39A1E+4F-j
		LDY		#0		; code used as ind data	at 8000
loc_39A8A:				; CODE XREF: sub_39A1E+7A-j
		LDA		byte_400,Y	; code used as ind data	at 8000
		SEC				; code used as ind data	at 8000
		SBC		byte_BD		; code used as ind data	at 8000
		CMP		#8		; code used as ind data	at 8000
		BCS		loc_39A95	; code used as ind data	at 8000
		INX				; code used at 8000
loc_39A95:				; CODE XREF: sub_39A1E+74-j
		INY				; code used as ind data	at 8000
		CPY		byte_BC		; code used as ind data	at 8000
		BNE		loc_39A8A	; code used as ind data	at 8000
		CPX		#9		; code used as ind data	at 8000
		BCC		loc_39A9F	; code used as ind data	at 8000
		RTS				; code used at 8000
loc_39A9F:				; CODE XREF: sub_39A1E+7E-j
		INC		byte_BD		; code used as ind data	at 8000
		LDA		byte_BD		; code used as ind data	at 8000
		CMP		#$C8       ; code used as ind data at 8000
		BNE		loc_39A68	; code used as ind data	at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_39AA9:				; CODE XREF: sub_399EC+25-p
		LDA		byte_4C0	; code used at 8000
		AND		#$7F       ; code used at 8000
		BEQ		loc_39AB2	; code used at 8000
		SEC
		RTS
loc_39AB2:				; CODE XREF: sub_39AA9+5-j
		LDX		byte_BB		; code used at 8000
		LDA		byte_4CF,X	; code used at 8000
		BEQ		loc_39ABB	; code used at 8000
		SEC
		RTS
loc_39ABB:				; CODE XREF: sub_39AA9+E-j
		LDA		byte_4F5	; code used at 8000
		STA		byte_BD		; code used at 8000
		LDA		byte_4F6	; code used at 8000
		STA		byte_BC		; code used at 8000
		LDA		byte_4F3	; code used at 8000
		STA		byte_BE		; code used at 8000
		LDA		byte_4F4	; code used at 8000
		STA		byte_BF		; code used at 8000
		LDA		#0		; code used at 8000
		STA		_pak_data_ptr+1	; code used at 8000
		LDA		byte_BB		; code used at 8000
		AND		#3		; code used at 8000
		TAY				; code used at 8000
		LDA		_enemy_roster_index_list,Y ; code used at 8000
		CMP		#$A7       ; code used at 8000
		BCC		loc_39AE0	; code used at 8000
		RTS
loc_39AE0:				; CODE XREF: sub_39AA9+34-j
		ASL		; code used at 8000
		ROL		_pak_data_ptr+1	; code used at 8000
		ASL		; code used at 8000
		ROL		_pak_data_ptr+1	; code used as ind data	at 8000
		CLC				; code used at 8000
		ADC		_enemy_roster_index_list,Y ; code used at 8000
		BCC		loc_39AEE	; code used at 8000
		INC		_pak_data_ptr+1	; code used at 8000
loc_39AEE:				; CODE XREF: sub_39AA9+41-j
		CLC				; code used at 8000
		ADC		_pak_data_lib_ofs ; code used at 8000
		STA		_pak_data_ptr	; code used at 8000
		LDA		_pak_data_lib_ofs+1 ; code used	as ind data at 8000
		ADC		_pak_data_ptr+1	; code used at 8000
		STA		_pak_data_ptr+1	; code used at 8000
		LDY		byte_BB		; code used at 8000
		LDX		#_pak_data_ptr	; code used at 8000
		JSR		_get_data_next_byte ; code used	at 8000
		STA		byte_4D7,Y	; code used at 8000
		JSR		_get_data_next_byte ; code used	at 8000
		STA		word_4D5,Y	; code used at 8000
		JSR		_get_data_next_byte ; code used	at 8000
		STA		word_4D5+1,Y	; code used as ind data	at 8000
		JSR		_get_data_next_byte ; code used	at 8000
		PHA				; code used at 8000
		JSR		_get_data_next_byte ; code used	at 8000
		STA		_pak_data_ptr+1	; code used at 8000
		PLA				; code used at 8000
		STA		_pak_data_ptr	; code used at 8000
		JSR		_get_data_next_byte ; code used	at 8000
		STA		byte_C0		; code used at 8000
		AND		#$F		; code used at 8000
		BEQ		loc_39B4C	; code used at 8000
		STA		byte_C1		; code used at 8000
		LDA		#$C		; code used at 8000
		STA		byte_C2		; code used at 8000
		JSR		sub_39B9D	; code used at 8000
		BCC		loc_39B32	; code used at 8000
		RTS
loc_39B32:				; CODE XREF: sub_39AA9+86-j
		LDX		byte_BB		; code used at 8000
		LDA		byte_C4		; code used at 8000
		STA		byte_4D3,X	; code used at 8000
		LDA		byte_C0		; code used at 8000
		AND		#$F		; code used at 8000
		STA		byte_C2		; code used at 8000
		ASL		; code used at 8000
		CLC				; code used at 8000
		ADC		byte_C2		; code used at 8000
		CLC				; code used at 8000
		ADC		_pak_data_ptr	; code used at 8000
		STA		_pak_data_ptr	; code used at 8000
		BCC		loc_39B4C	; code used at 8000
		INC		_pak_data_ptr+1
loc_39B4C:				; CODE XREF: sub_39AA9+7B-j
					; sub_39AA9+9F-j
		LDA		byte_C0		; code used at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		AND		#$F		; code used at 8000
		BEQ		loc_39B69	; code used at 8000
		STA		byte_C1		; code used at 8000
		LDA		#0		; code used at 8000
		STA		byte_C2		; code used at 8000
		JSR		sub_39B9D	; code used at 8000
		BCC		loc_39B62	; code used at 8000
		RTS				; code used at 8000
loc_39B62:				; CODE XREF: sub_39AA9+B6-j
		LDX		byte_BB		; code used at 8000
		LDA		byte_C4		; code used at 8000
		STA		byte_4D4,X	; code used at 8000
loc_39B69:				; CODE XREF: sub_39AA9+AB-j
		JSR		sub_39C5F	; code used at 8000
		BCC		loc_39B6F	; code used at 8000
		RTS
loc_39B6F:				; CODE XREF: sub_39AA9+C3-j
		LDX		byte_BB		; code used at 8000
		LDA		byte_BD		; code used at 8000
		STA		byte_4F5	; code used at 8000
		LDA		byte_BC		; code used at 8000
		STA		byte_4F6	; code used as ind data	at 8000
		LDA		byte_C4		; code used at 8000
		STA		byte_4CF,X	; code used at 8000
		LDA		byte_4F3	; code used at 8000
		STA		byte_4D1,X	; code used at 8000
		LDA		byte_4F4	; code used at 8000
		STA		byte_4D0,X	; code used at 8000
		LDA		byte_C3		; code used at 8000
		STA		byte_4D2,X	; code used at 8000
		LDA		byte_BE		; code used at 8000
		STA		byte_4F3	; code used at 8000
		LDA		byte_BF		; code used at 8000
		STA		byte_4F4	; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_39B9D:				; CODE XREF: sub_39AA9+83-p
					; sub_39AA9+B3-p
		LDA		#0		; code used at 8000
		STA		byte_C3		; code used at 8000
		STA		byte_C4		; code used at 8000
		LDA		byte_C2		; code used at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		AND		#1		; code used at 8000
		TAX				; code used at 8000
		LDA		byte_BC,X	; code used at 8000
		STA		byte_C5		; code used at 8000
		BEQ		loc_39C11	; code used at 8000
loc_39BB0:				; CODE XREF: sub_39B9D+B2-j
		LDX		byte_C2		; code used at 8000
		BNE		loc_39BDB	; code used at 8000
		LDY		_enemy_roster_index_list+3 ; code used at 8000
		INY				; code used at 8000
		BEQ		loc_39BDB	; code used at 8000
		LDY		#3		; code used at 8000
loc_39BBC:				; CODE XREF: sub_39B9D+28-j
		LDA		_ram_pal_buf,Y	; code used at 8000
		CMP		byte_6E0	; code used at 8000
		BNE		loc_39BDB	; code used at 8000
		DEY				; code used at 8000
		BNE		loc_39BBC	; code used at 8000
		LDA		byte_C3		; code used at 8000
		ASL		; code used at 8000
		CLC				; code used at 8000
		ADC		byte_C3		; code used at 8000
		TAY				; code used at 8000
		LDA		(_pak_data_ptr),Y ; code used at 8000
		CMP		byte_6E0	; code used at 8000
		BNE		loc_39BDB	; code used at 8000
		LDA		#0		; code used at 8000
		PHA				; code used at 8000
		JMP		loc_39C23	; code used at 8000
loc_39BDB:				; CODE XREF: sub_39B9D+15-j
					; sub_39B9D+1B-j sub_39B9D+25-j
					; sub_39B9D+36-j
		LDA		#0		; code used at 8000
		STA		byte_C6		; code used at 8000
		LDX		byte_C2		; code used at 8000
loc_39BE1:				; CODE XREF: sub_39B9D+6C-j
		LDA		byte_C3		; code used at 8000
		ASL		; code used at 8000
		CLC				; code used at 8000
		ADC		byte_C3		; code used at 8000
		TAY				; code used at 8000
		LDA		#3		; code used at 8000
		STA		byte_C7		; code used at 8000
loc_39BEC:				; CODE XREF: sub_39B9D+5A-j
		LDA		_ram_pal_buf+1,X ; code	used at	8000
		CMP		(_pak_data_ptr),Y ; code used at 8000
		BNE		loc_39BFE	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		DEC		byte_C7		; code used at 8000
		BNE		loc_39BEC	; code used at 8000
		LDA		byte_C6		; code used at 8000
		JMP		loc_39C38	; code used at 8000
loc_39BFE:				; CODE XREF: sub_39B9D+54-j
					; sub_39B9D+64-j
		INX				; code used at 8000
		DEC		byte_C7		; code used at 8000
		BNE		loc_39BFE	; code used as ind data	at 8000
		INC		byte_C6		; code used at 8000
		LDA		byte_C5		; code used at 8000
		CMP		byte_C6		; code used at 8000
		BNE		loc_39BE1	; code used at 8000
		CMP		#4		; code used at 8000
		BNE		loc_39C11	; code used at 8000
		SEC				; code used at 8000
		RTS				; code used at 8000
loc_39C11:				; CODE XREF: sub_39B9D+11-j
					; sub_39B9D+70-j
		PHA				; code used at 8000
		ASL		; code used at 8000
		CLC				; code used at 8000
		ADC		byte_C5		; code used at 8000
		CLC				; code used at 8000
		ADC		byte_C2		; code used at 8000
		TAX				; code used at 8000
		INC		byte_C5		; code used at 8000
		LDA		byte_C3		; code used at 8000
		ASL		; code used at 8000
		CLC				; code used at 8000
		ADC		byte_C3		; code used at 8000
		TAY				; code used at 8000
loc_39C23:				; CODE XREF: sub_39B9D+3B-j
		LDA		#3		; code used at 8000
		STA		byte_C7		; code used at 8000
		LDA		byte_6B8	; code used at 8000
		BNE		loc_39C37	; code used at 8000
loc_39C2C:				; CODE XREF: sub_39B9D+98-j
		LDA		(_pak_data_ptr),Y ; code used at 8000
		STA		_ram_pal_buf+1,X ; code	used at	8000
		INX				; code used at 8000
		INY				; code used as ind data	at 8000
		DEC		byte_C7		; code used as ind data	at 8000
		BNE		loc_39C2C	; code used as ind data	at 8000
loc_39C37:				; CODE XREF: sub_39B9D+8D-j
		PLA				; code used at 8000
loc_39C38:				; CODE XREF: sub_39B9D+5E-j
		LDX		byte_C3		; code used at 8000
		INX				; code used at 8000
		STX		byte_C3		; code used at 8000
loc_39C3D:				; CODE XREF: sub_39B9D+A5-j
		DEX				; code used at 8000
		BEQ		loc_39C45	; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		JMP		loc_39C3D	; code used at 8000
loc_39C45:				; CODE XREF: sub_39B9D+A1-j
		ORA		byte_C4		; code used at 8000
		STA		byte_C4		; code used at 8000
		LDA		byte_C3		; code used at 8000
		CMP		byte_C1		; code used at 8000
		BEQ		loc_39C52	; code used at 8000
		JMP		loc_39BB0	; code used at 8000
loc_39C52:				; CODE XREF: sub_39B9D+B0-j
		LDA		byte_C2		; code used at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		AND		#1		; code used at 8000
		TAX				; code used at 8000
		LDA		byte_C5		; code used at 8000
		STA		byte_BC,X	; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_39C5F:				; CODE XREF: sub_39AA9:loc_39B69-p
		LDX		byte_BB		; code used at 8000
		LDA		word_4D5,X	; code used at 8000
		STA		_pak_data_ptr	; code used at 8000
		LDA		word_4D5+1,X	; code used at 8000
		STA		_pak_data_ptr+1	; code used at 8000
		LDA		byte_4D7,X	; code used at 8000
		STA		byte_C0		; code used at 8000
		JSR		_get_pak_data_bank ; code used at 8000
		LDA		#0		; code used at 8000
		STA		byte_C3		; code used at 8000
		STA		byte_C4		; code used at 8000
loc_39C79:				; CODE XREF: sub_39C5F+12D-j
		LDA		_pak_data_ptr	; code used at 8000
		PHA				; code used as ind data	at 8000
		LDA		_pak_data_ptr+1	; code used as ind data	at 8000
		PHA				; code used at 8000
		LDA		#0		; code used as ind data	at 8000
		STA		byte_C5		; code used as ind data	at 8000
		LDA		#$FF		; code used as ind data	at 8000
		STA		byte_C6		; code used at 8000
		STA		byte_C7		; code used at 8000
loc_39C89:				; CODE XREF: sub_39C5F+39-j
		JSR		_get_far_pak_data_ptr_byte_safe	; code used at 8000
		TAX				; code used as ind data	at 8000
		AND		#$40       ; code used as ind data at 8000
		BNE		loc_39C94	; code used as ind data	at 8000
		JSR		_inc_pak_data_ptr ; code used at 8000
loc_39C94:				; CODE XREF: sub_39C5F+30-j
		JSR		_inc_pak_data_ptr ; code used as ind data at 8000
		TXA				; code used as ind data	at 8000
		BPL		loc_39C89	; code used at 8000
		LSR		; code used as ind data	at 8000
		AND		#4		; code used at 8000
		BEQ		loc_39CB0	; code used as ind data	at 8000
		BCC		loc_39CA6	; code used at 8000
		JSR		_get_far_pak_data_ptr_byte_safe	; code used at 8000
		STA		byte_C5		; code used at 8000
loc_39CA6:				; CODE XREF: sub_39C5F+40-j
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
		STA		byte_C6		; code used at 8000
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
		STA		byte_C7		; code used at 8000
loc_39CB0:				; CODE XREF: sub_39C5F+3E-j
		LDX		#0		; code used at 8000
loc_39CB2:				; CODE XREF: sub_39C5F+6D-j
		LDA		byte_C5		; code used as ind data	at 8000
		ASL		byte_C6		; code used as ind data	at 8000
		ROL		byte_C7		; code used as ind data	at 8000
		BCC		loc_39CBD	; code used as ind data	at 8000
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
loc_39CBD:				; CODE XREF: sub_39C5F+59-j
		STA		byte_400,X	; code used as ind data	at 8000
		LDY		#8		; code used as ind data	at 8000
loc_39CC2:				; CODE XREF: sub_39C5F+68-j
		ASL		; code used as ind data	at 8000
		ROR		byte_410,X	; code used as ind data	at 8000
		DEY				; code used as ind data	at 8000
		BNE		loc_39CC2	; code used as ind data	at 8000
		INX				; code used as ind data	at 8000
		CPX		#$10		; code used as ind data	at 8000
		BNE		loc_39CB2	; code used as ind data	at 8000
		LDX		#0		; code used at 8000
loc_39CD0:				; CODE XREF: sub_39C5F+84-j
		TXA				; code used as ind data	at 8000
		ORA		#7		; code used as ind data	at 8000
		TAY				; code used as ind data	at 8000
loc_39CD4:				; CODE XREF: sub_39C5F+80-j
		LDA		byte_400,X	; code used as ind data	at 8000
		STA		byte_420,Y	; code used as ind data	at 8000
		INX				; code used as ind data	at 8000
		DEY				; code used as ind data	at 8000
		TXA				; code used as ind data	at 8000
		AND		#7		; code used as ind data	at 8000
		BNE		loc_39CD4	; code used as ind data	at 8000
		CPX		#$20       ; code used as ind data at 8000
		BNE		loc_39CD0	; code used as ind data	at 8000
		PLA				; code used at 8000
		STA		_pak_data_ptr+1	; code used as ind data	at 8000
		PLA				; code used at 8000
		STA		_pak_data_ptr	; code used as ind data	at 8000
		LDA		#0		; code used at 8000
		STA		byte_C1		; code used as ind data	at 8000
loc_39CEF:				; CODE XREF: sub_39C5F+123-j
		JSR		_get_far_pak_data_ptr_byte_safe	; code used at 8000
		STA		byte_C2		; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		AND		#3		; code used as ind data	at 8000
		TAX				; code used as ind data	at 8000
		INX				; code used as ind data	at 8000
		LDA		byte_C2		; code used as ind data	at 8000
		AND		#$40       ; code used as ind data at 8000
		BNE		loc_39D0C	; code used at 8000
		INC		byte_C3		; code used at 8000
		JSR		_inc_pak_data_ptr ; code used at 8000
		JSR		_inc_pak_data_ptr ; code used at 8000
		LDX		#0		; code used at 8000
		JMP		loc_39D17	; code used at 8000
loc_39D0C:				; CODE XREF: sub_39C5F+9E-j
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
		AND		#$F		; code used as ind data	at 8000
		CMP		byte_C4		; code used as ind data	at 8000
		BCC		loc_39D17	; code used as ind data	at 8000
		STA		byte_C4		; code used at 8000
loc_39D17:				; CODE XREF: sub_39C5F+AA-j
					; sub_39C5F+B4-j
		TXA				; code used as ind data	at 8000
		TAY				; code used at 8000
		INY				; code used at 8000
		LDA		#$20       ; code used as ind data at 8000
loc_39D1C:				; CODE XREF: sub_39C5F+BF-j
		LSR		; code used as ind data	at 8000
		DEY				; code used as ind data	at 8000
		BNE		loc_39D1C	; code used as ind data	at 8000
		TAY				; code used at 8000
		AND		byte_C1		; code used as ind data	at 8000
		BNE		loc_39D7E	; code used as ind data	at 8000
		TYA				; code used as ind data	at 8000
		ORA		byte_C1		; code used as ind data	at 8000
		STA		byte_C1		; code used as ind data	at 8000
		LDY		#$10		; code used at 8000
		TXA				; code used at 8000
		BNE		loc_39D32	; code used at 8000
		LDY		#0		; code used at 8000
		INX				; code used at 8000
loc_39D32:				; CODE XREF: sub_39C5F+CE-j
		STY		byte_20		; code used as ind data	at 8000
		DEX				; code used at 8000
		TXA				; code used as ind data	at 8000
		ASL		; code used at 8000
		ASL		; code used as ind data	at 8000
		ASL		; code used at 8000
		ASL		; code used as ind data	at 8000
		CLC				; code used at 8000
		ADC		off_397AB	; code used as ind data	at 8000
		STA		_tmp21		; code used as ind data	at 8000
		LDA		#0		; code used as ind data	at 8000
		ADC		off_397AB+1	; code used as ind data	at 8000
		STA		_tmp21+1	; code used as ind data	at 8000
		LDA		#$10		; code used as ind data	at 8000
		CLC				; code used at 8000
		ADC		_tmp21		; code used at 8000
		STA		_tmp21+2	; code used as ind data	at 8000
		LDA		#0		; code used at 8000
		ADC		_tmp21+1	; code used at 8000
		STA		byte_24		; code used as ind data	at 8000
		LDA		#0		; code used as ind data	at 8000
		STA		byte_1F		; code used as ind data	at 8000
		LDA		byte_20		; code used at 8000
		LSR		; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		AND		#1		; code used as ind data	at 8000
		TAX				; code used as ind data	at 8000
		LDA		byte_BE,X	; code used as ind data	at 8000
		INC		byte_BE,X	; code used as ind data	at 8000
		BNE		loc_39D69	; code used as ind data	at 8000
		SEC
		RTS
loc_39D69:				; CODE XREF: sub_39C5F+106-j
		LDY		#4		; code used at 8000
loc_39D6B:				; CODE XREF: sub_39C5F+110-j
		LSR		; code used as ind data	at 8000
		ROR		byte_1F		; code used as ind data	at 8000
		DEY				; code used as ind data	at 8000
		BNE		loc_39D6B	; code used as ind data	at 8000
		ORA		byte_20		; code used as ind data	at 8000
		STA		byte_20		; code used as ind data	at 8000
		LDA		byte_32		; code used as ind data	at 8000
		CMP		#$FD       ; code used as ind data at 8000
		BNE		loc_39D7E	; code used at 8000
		JSR		sub_1741D7	; code used as ind data	at 8000
loc_39D7E:				; CODE XREF: sub_39C5F+C4-j
					; sub_39C5F+11A-j
		LDA		byte_C2		; code used at 8000
		BMI		loc_39D85	; code used as ind data	at 8000
		JMP		loc_39CEF	; code used as ind data	at 8000
loc_39D85:				; CODE XREF: sub_39C5F+121-j
		JSR		sub_398C7	; code used at 8000
		DEC		byte_C0		; code used as ind data	at 8000
		BEQ		loc_39D8F	; code used as ind data	at 8000
		JMP		loc_39C79	; code used at 8000
loc_39D8F:				; CODE XREF: sub_39C5F+12B-j
		INC		byte_C4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used as ind data	at 8000

; =============== S U B	R O U T	I N E =======================================
sub_39D93:				; CODE XREF: _b2_s1+3D-p
		LDX		byte_BB		; code used at 8000
		LDA		byte_4CF,X	; code used at 8000
		BNE		loc_39D9C	; code used at 8000
		SEC
		RTS
loc_39D9C:				; CODE XREF: sub_39D93+5-j
		STA		byte_C0		; code used at 8000
		LDA		byte_4C0	; code used at 8000
		BEQ		loc_39E08	; code used at 8000
		BPL		loc_39DA7	; code used at 8000
		CLC
		RTS
loc_39DA7:				; CODE XREF: sub_39D93+10-j _b2_sA+2A-j
		LDA		#$1D		; code used at 8000
		SEC				; code used at 8000
		SBC		byte_C0		; code used at 8000
		STA		byte_BC		; code used at 8000
		LDX		byte_C0		; code used at 8000
		DEX				; code used at 8000
		TXA				; code used at 8000
		LSR		; code used at 8000
		EOR		#$FF		; code used at 8000
		SEC				; code used at 8000
		ADC		#$F		; code used at 8000
		STA		byte_BD		; code used at 8000
		LDA		#0		; code used at 8000
		STA		byte_BE		; code used at 8000
loc_39DBE:				; CODE XREF: sub_39D93+65-j
		LDA		#0		; code used as ind data	at 8000
loc_39DC0:				; CODE XREF: sub_39D93+6F-j
		STA		byte_BF		; code used as ind data	at 8000
		TAX				; code used as ind data	at 8000
		LDA		byte_697,X	; code used as ind data	at 8000
		BPL		loc_39DFB	; code used at 8000
		LDA		byte_698,X	; code used at 8000
		CLC				; code used at 8000
		ADC		byte_699,X	; code used at 8000
		CMP		byte_BD		; code used at 8000
		BCC		loc_39DFB	; code used at 8000
		LDA		byte_698,X	; code used at 8000
		CLC				; code used as ind data	at 8000
		SBC		byte_C0		; code used at 8000
		CMP		#$20       ; code used at 8000
		BCS		loc_39DE1	; code used at 8000
		CMP		byte_BD		; code used as ind data	at 8000
		BCS		loc_39DFB	; code used at 8000
loc_39DE1:				; CODE XREF: sub_39D93+48-j
		INC		byte_BE		; code used as ind data	at 8000
		LDA		byte_BE		; code used as ind data	at 8000
		CMP		byte_BC		; code used at 8000
		BNE		loc_39DEB	; code used at 8000
		SEC				; code used at 8000
		RTS				; code used at 8000
loc_39DEB:				; CODE XREF: sub_39D93+54-j
		EOR		#1		; code used at 8000
		LSR		; code used at 8000
		LDA		byte_BE		; code used as ind data	at 8000
		BCC		loc_39DF4	; code used at 8000
		EOR		#$FF		; code used at 8000
loc_39DF4:				; CODE XREF: sub_39D93+5D-j
		ADC		byte_BD		; code used at 8000
		STA		byte_BD		; code used at 8000
		JMP		loc_39DBE	; code used at 8000
loc_39DFB:				; CODE XREF: sub_39D93+33-j
					; sub_39D93+3E-j sub_39D93+4C-j
		LDA		byte_BF		; code used at 8000
		CLC				; code used at 8000
		ADC		#4		; code used at 8000
		CMP		#$20       ; code used at 8000
		BNE		loc_39DC0	; code used at 8000
		LDA		byte_BD		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_39E08:				; CODE XREF: sub_39D93+E-j
		LDA		#2		; code used at 8000
		STA		byte_BD		; code used at 8000
		LDX		#0		; code used at 8000
loc_39E0E:				; CODE XREF: sub_39D93+93-j
		LDA		byte_697,X	; code used as ind data	at 8000
		BPL		loc_39E20	; code used as ind data	at 8000
		LDA		byte_698,X	; code used at 8000
		SEC				; code used at 8000
		ADC		byte_699,X	; code used at 8000
		CMP		byte_BD		; code used at 8000
		BCC		loc_39E20	; code used at 8000
		STA		byte_BD		; code used at 8000
loc_39E20:				; CODE XREF: sub_39D93+7E-j
					; sub_39D93+89-j
		INX				; code used as ind data	at 8000
		INX				; code used as ind data	at 8000
		INX				; code used as ind data	at 8000
		INX				; code used as ind data	at 8000
		CPX		#$20       ; code used as ind data at 8000
		BNE		loc_39E0E	; code used as ind data	at 8000
		LDA		byte_BD		; code used as ind data	at 8000
		LDX		byte_BA		; code used at 8000
		CLC				; code used at 8000
		ADC		byte_699,X	; code used at 8000
		CMP		#$1F		; code used at 8000
		BCC		loc_39E35	; code used at 8000
		RTS				; code used at 8000
loc_39E35:				; CODE XREF: sub_39D93+9F-j
		LDA		byte_BD		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_39E39:				; CODE XREF: sub_39E9E+6E-p
					; sub_3A056+3C-p
		LDA		byte_C1		; code used at 8000
		LSR		; code used at 8000
		ORA		#$50       ; code used at 8000
		STA		byte_470	; code used at 8000
		LDA		#0		; code used at 8000
		ROL		; code used at 8000
		SEC				; code used at 8000
		LDX		byte_BB		; code used at 8000
		ADC		byte_4CF,X	; code used at 8000
		LSR		; code used at 8000
		ORA		#$40       ; code used at 8000
		STA		byte_471	; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_39E51:				; CODE XREF: sub_39E9E+1A7-p
					; sub_3A056+71-p
		LDA		byte_471	; code used at 8000
		AND		#$F		; code used at 8000
		PHA				; code used at 8000
		ORA		#$20       ; code used at 8000
		STA		byte_471	; code used at 8000
		JSR		sub_17474C	; code used at 8000
		PLA				; code used at 8000
		ASL		; code used at 8000
		PHA				; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		STA		_tmp21		; code used at 8000
		TAX				; code used at 8000
		LDY		#0		; code used at 8000
loc_39E69:				; CODE XREF: sub_39E51+22-j
		LDA		byte_400,X	; code used at 8000
		STA		byte_400,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		CPY		_tmp21		; code used at 8000
		BCC		loc_39E69	; code used at 8000
		PLA				; code used at 8000
		STA		_tmp21		; code used at 8000
		TAX				; code used at 8000
		LDY		#0		; code used at 8000
loc_39E7B:				; CODE XREF: sub_39E51+3D-j
		CPX		#$C		; code used at 8000
		BCC		loc_39E84	; code used at 8000
loc_39E7F:				; code used at 8000
		LDA		byte_4B7,X
		BCS		loc_39E87	; code used at 8000
loc_39E84:				; CODE XREF: sub_39E51+2C-j
		LDA		byte_460,X	; code used at 8000
loc_39E87:				; CODE XREF: sub_39E51+31-j
		STA		byte_460,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		CPY		_tmp21		; code used at 8000
		BCC		loc_39E7B	; code used at 8000
		LDA		byte_470	; code used at 8000
		CLC				; code used at 8000
		ADC		#$20       ; code used at 8000
		STA		byte_470	; code used at 8000
		JSR		sub_17474C	; code used at 8000
loc_39E9C:				; CODE XREF: sub_39E9E+2C-j
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_39E9E:				; CODE XREF: _b2_s5+14-p _b2_s3+12-p
					; _b2_s2+C-p
		LDY		byte_BA		; code used as ind data	at 8000
		LDA		byte_697,Y	; code used at 8000
		AND		#3		; code used at 8000
		STA		byte_BB		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		CLC				; code used at 8000
		ADC		byte_BB		; code used at 8000
		STA		byte_BB		; code used at 8000
		TAX				; code used as ind data	at 8000
		LDA		byte_4C1	; code used as ind data	at 8000
		STA		byte_C5		; code used as ind data	at 8000
		LDA		word_4D5,X	; code used as ind data	at 8000
		STA		_pak_data_ptr	; code used at 8000
		LDA		word_4D5+1,X	; code used as ind data	at 8000
		STA		_pak_data_ptr+1	; code used as ind data	at 8000
		LDA		byte_4D7,X	; code used at 8000
		STA		byte_C0		; code used as ind data	at 8000
		JSR		_get_pak_data_bank ; code used at 8000
		LDA		byte_4C0	; code used as ind data	at 8000
		BMI		loc_39E9C	; code used at 8000
		BNE		loc_39EF9	; code used at 8000
loc_39ECE:				; CODE XREF: sub_39E9E+4C-j
					; sub_39E9E+53-j
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
		PHA				; code used as ind data	at 8000
		JSR		_inc_pak_data_ptr ; code used as ind data at 8000
		AND		#$40       ; code used as ind data at 8000
		BNE		loc_39EE9	; code used as ind data	at 8000
		LDA		byte_C5		; code used as ind data	at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		TAX				; code used at 8000
		JSR		_get_far_pak_data_ptr_byte_safe	; code used at 8000
loc_39EE1:				; code used at 8000
		CLC
		ADC		#$4F       ; code used at 8000
		STA		_spr_ram,X	; code used at 8000
		INC		byte_C5		; code used as ind data	at 8000
loc_39EE9:				; CODE XREF: sub_39E9E+39-j
		PLA				; code used as ind data	at 8000
		BPL		loc_39ECE	; code used as ind data	at 8000
loc_39EEC:				; code used as ind data	at 8000
		JSR		sub_398C7
		DEC		byte_C0		; code used as ind data	at 8000
		BNE		loc_39ECE	; code used as ind data	at 8000
		LDA		byte_C5		; code used at 8000
		STA		byte_4C1	; code used as ind data	at 8000
		RTS				; code used as ind data	at 8000
loc_39EF9:				; CODE XREF: sub_39E9E+2E-j
		LDA		byte_698,Y	; code used at 8000
		STA		byte_C1		; code used at 8000
		LDA		byte_4D0,X	; code used at 8000
		STA		byte_C7		; code used at 8000
		DEC		byte_C7		; code used at 8000
		LDA		byte_4D1,X	; code used at 8000
		STA		byte_C6		; code used at 8000
		DEC		byte_C6		; code used at 8000
		JSR		sub_39E39	; code used at 8000
		JSR		sub_398B3	; code used at 8000
		JSR		_vblank		; code used at 8000
loc_39F15:				; CODE XREF: sub_39E9E+1A1-j
		LDA		#0		; code used as ind data	at 8000
		STA		byte_C2		; code used as ind data	at 8000
loc_39F19:				; CODE XREF: sub_39E9E+197-j
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
		STA		byte_C3		; code used as ind data	at 8000
		AND		#$40       ; code used as ind data at 8000
		BNE		loc_39F7F	; code used as ind data	at 8000
		LDA		byte_C5		; code used as ind data	at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		TAX				; code used at 8000
		LDA		byte_C2		; code used at 8000
		AND		#$10		; code used at 8000
		BNE		loc_39F35	; code used as ind data	at 8000
		INC		byte_C6		; code used at 8000
		LDA		byte_C2		; code used as ind data	at 8000
		ORA		#$10		; code used as ind data	at 8000
		STA		byte_C2		; code used at 8000
loc_39F35:				; CODE XREF: sub_39E9E+8D-j
		LDA		byte_C6		; code used at 8000
		STA		_spr_ram+1,X	; code used at 8000
		LDA		byte_C3		; code used at 8000
		ROR		; code used as ind data	at 8000
		ROR		; code used as ind data	at 8000
		ROR		; code used at 8000
		ROR		; code used at 8000
		PHA				; code used at 8000
		AND		#3		; code used as ind data	at 8000
		STA		byte_C4		; code used as ind data	at 8000
		LDY		byte_BB		; code used at 8000
		LDA		byte_4D3,Y	; code used at 8000
		LDY		byte_C4		; code used at 8000
		INY				; code used at 8000
loc_39F4D:				; CODE XREF: sub_39E9E+B4-j
		DEY				; code used as ind data	at 8000
		BEQ		loc_39F55	; code used at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		JMP		loc_39F4D	; code used at 8000
loc_39F55:				; CODE XREF: sub_39E9E+B0-j
		AND		#3		; code used as ind data	at 8000
		STA		byte_C4		; code used as ind data	at 8000
		PLA				; code used at 8000
		AND		#$C0       ; code used as ind data at 8000
		ORA		byte_C4		; code used as ind data	at 8000
		STA		_spr_ram+2,X	; code used as ind data	at 8000
		LDA		byte_C1		; code used as ind data	at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		STA		byte_C4		; code used at 8000
		JSR		_get_far_pak_data_ptr_byte_safe	; code used at 8000
		CLC				; code used at 8000
		ADC		byte_C4		; code used at 8000
		STA		_spr_ram+3,X	; code used at 8000
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
		CLC				; code used at 8000
		ADC		#$4F       ; code used at 8000
		STA		_spr_ram,X	; code used at 8000
		INC		byte_C5		; code used as ind data	at 8000
		JMP		loc_3A031	; code used as ind data	at 8000
loc_39F7F:				; CODE XREF: sub_39E9E+82-j
		LDA		byte_C3		; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		AND		#3		; code used as ind data	at 8000
		TAY				; code used as ind data	at 8000
		LDX		byte_BB		; code used as ind data	at 8000
		LDA		byte_4D4,X	; code used as ind data	at 8000
		INY				; code used as ind data	at 8000
loc_39F8E:				; CODE XREF: sub_39E9E+F5-j
		DEY				; code used as ind data	at 8000
		BEQ		loc_39F96	; code used as ind data	at 8000
		LSR		; code used at 8000
		LSR		; code used at 8000
		JMP		loc_39F8E	; code used at 8000
loc_39F96:				; CODE XREF: sub_39E9E+F1-j
		AND		#3		; code used as ind data	at 8000
		STA		byte_1E		; code used as ind data	at 8000
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at 8000
		PHA				; code used as ind data	at 8000
		AND		#$F		; code used as ind data	at 8000
		STA		word_4		; code used as ind data	at 8000
		LDA		byte_471	; code used as ind data	at 8000
		AND		#$F		; code used as ind data	at 8000
		STA		word_4+1	; code used as ind data	at 8000
		PLA				; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		AND		#7		; code used as ind data	at 8000
		TAX				; code used as ind data	at 8000
		BEQ		loc_39FC1	; code used as ind data	at 8000
		LDA		#0		; code used as ind data	at 8000
loc_39FB5:				; CODE XREF: sub_39E9E+11B-j
		CLC				; code used as ind data	at 8000
		ADC		word_4+1	; code used as ind data	at 8000
		DEX				; code used as ind data	at 8000
		BNE		loc_39FB5	; code used as ind data	at 8000
		ASL		; code used as ind data	at 8000
		CLC				; code used as ind data	at 8000
		ADC		word_4		; code used as ind data	at 8000
		STA		word_4		; code used as ind data	at 8000
loc_39FC1:				; CODE XREF: sub_39E9E+113-j
		LDA		byte_C1		; code used as ind data	at 8000
		AND		#1		; code used as ind data	at 8000
		CLC				; code used as ind data	at 8000
		ADC		word_4		; code used as ind data	at 8000
		STA		byte_4C2	; code used as ind data	at 8000
		LDA		word_4+1	; code used as ind data	at 8000
		ASL		; code used as ind data	at 8000
		ASL		; code used as ind data	at 8000
		STA		word_6		; code used as ind data	at 8000
		LDA		byte_4C2	; code used as ind data	at 8000
		LDX		#0		; code used as ind data	at 8000
loc_39FD6:				; CODE XREF: sub_39E9E+13E-j
		STA		word_6+1	; code used as ind data	at 8000
		INX				; code used as ind data	at 8000
		SEC				; code used as ind data	at 8000
		SBC		word_6		; code used as ind data	at 8000
		BCS		loc_39FD6	; code used as ind data	at 8000
		DEX				; code used as ind data	at 8000
		LDA		#0		; code used as ind data	at 8000
loc_39FE1:				; CODE XREF: sub_39E9E+147-j
		CLC				; code used as ind data	at 8000
		ADC		word_4+1	; code used as ind data	at 8000
		DEX				; code used as ind data	at 8000
		BNE		loc_39FE1	; code used as ind data	at 8000
		STA		word_6		; code used as ind data	at 8000
		ASL		word_4+1	; code used as ind data	at 8000
		LDA		word_6+1	; code used as ind data	at 8000
		SEC				; code used as ind data	at 8000
		SBC		word_4+1	; code used as ind data	at 8000
		BCC		loc_39FF4	; code used as ind data	at 8000
		STA		word_6+1	; code used as ind data	at 8000
loc_39FF4:				; CODE XREF: sub_39E9E+152-j
		LDA		word_6+1	; code used as ind data	at 8000
		LSR		; code used as ind data	at 8000
		CLC				; code used as ind data	at 8000
		ADC		word_6		; code used as ind data	at 8000
		TAX				; code used as ind data	at 8000
		LDA		byte_1E		; code used as ind data	at 8000
		CPX		#$C		; code used as ind data	at 8000
		BCS		loc_3A006	; code used as data at 8000
		STA		byte_460,X	; code used as ind data	at a000
		BCC		loc_3A009	; code used as ind data	at a000
loc_3A006:				; CODE XREF: sub_39E9E+161-j
		STA		byte_4B7,X	; code used as ind data	at a000
loc_3A009:				; CODE XREF: sub_39E9E+166-j
		LDA		byte_C3		; code used as ind data	at a000
		LSR		; code used as ind data	at a000
		AND		#3		; code used as ind data	at a000
		TAX				; code used as ind data	at a000
		TAY				; code used as ind data	at a000
		INY				; code used as ind data	at a000
		LDA		#$10		; code used as ind data	at a000
loc_3A013:				; CODE XREF: sub_39E9E+177-j
		LSR		; code used as ind data	at a000
		DEY				; code used as ind data	at a000
		BNE		loc_3A013	; code used as ind data	at a000
		STA		byte_C4		; code used as ind data	at a000
		AND		byte_C2		; code used as ind data	at a000
		BNE		loc_3A029	; code used as ind data	at a000
		LDA		byte_C2		; code used as ind data	at a000
		ORA		byte_C4		; code used as ind data	at a000
		STA		byte_C2		; code used as ind data	at a000
		INC		byte_C7		; code used as ind data	at a000
		LDA		byte_C7		; code used as ind data	at a000
		STA		byte_BC,X	; code used as ind data	at a000
loc_3A029:				; CODE XREF: sub_39E9E+17D-j
		LDA		byte_BC,X	; code used as ind data	at a000
		LDX		byte_4C2	; code used as ind data	at a000
		STA		byte_400,X	; code used as ind data	at a000
loc_3A031:				; CODE XREF: sub_39E9E+DE-j
		LDA		byte_C3		; code used as ind data	at a000
		BMI		loc_3A038	; code used as ind data	at a000
		JMP		loc_39F19	; code used as ind data	at a000
loc_3A038:				; CODE XREF: sub_39E9E+195-j
		JSR		sub_398C7	; code used as ind data	at a000
		DEC		byte_C0		; code used as ind data	at a000
		BEQ		loc_3A042	; code used as ind data	at a000
		JMP		loc_39F15	; code used as ind data	at a000
loc_3A042:				; CODE XREF: sub_39E9E+19F-j
		JSR		_vblank		; code used as ind data	at a000
		JSR		sub_39E51	; code used at a000
		LDX		byte_BA		; code used at a000
		LDA		byte_4C1	; code used at a000
		STA		byte_69A,X	; code used at a000
		LDA		byte_C5		; code used at a000
		STA		byte_4C1	; code used at a000
locret_3A055:				; CODE XREF: sub_3A056+3-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_3A056:				; CODE XREF: _b2_s5+11-p _b2_s4+D-p
		LDA		byte_6B8	; code used at a000
		BNE		locret_3A055	; code used at a000
		LDA		byte_4C0	; code used at a000
		BNE		loc_3A062	; code used at a000
loc_3A060:				; CODE XREF: sub_3A056+11-j
		SEC
		RTS
loc_3A062:				; CODE XREF: sub_3A056+8-j
		LDY		byte_BA		; code used at a000
		LDA		byte_697,Y	; code used at a000
		BPL		loc_3A060	; code used at a000
		AND		#3		; code used at a000
		STA		byte_BB		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		CLC				; code used at a000
		ADC		byte_BB		; code used at a000
		STA		byte_BB		; code used at a000
		TAX				; code used at a000
		LDA		byte_698,Y	; code used at a000
		STA		byte_C1		; code used at a000
		LDA		byte_69A,Y	; code used at a000
		STA		byte_C2		; code used at a000
		LDA		word_4D5,X	; code used at a000
		STA		_pak_data_ptr	; code used at a000
		LDA		word_4D5+1,X	; code used at a000
		STA		_pak_data_ptr+1	; code used at a000
		LDA		byte_4D7,X	; code used at a000
		STA		byte_C0		; code used at a000
		JSR		_get_pak_data_bank ; code used at a000
		JSR		sub_39E39	; code used at a000
loc_3A095:				; CODE XREF: sub_3A056+5E-j
					; sub_3A056+68-j
		JSR		_get_far_pak_data_ptr_byte_safe	; code used as ind data	at a000
		STA		byte_BF		; code used as ind data	at a000
		AND		#$40       ; code used as ind data at a000
		BNE		loc_3A0AD	; code used as ind data	at a000
		LDA		byte_C2		; code used as ind data	at a000
		ASL		; code used as ind data	at a000
		ASL		; code used as ind data	at a000
		TAX				; code used as ind data	at a000
		LDA		#$F8       ; code used as ind data at a000
		STA		_spr_ram,X	; code used as ind data	at a000
		INC		byte_C2		; code used as ind data	at a000
		JSR		_inc_pak_data_ptr ; code used as ind data at a000
loc_3A0AD:				; CODE XREF: sub_3A056+46-j
		JSR		_inc_pak_data_ptr ; code used as ind data at a000
		LDA		byte_BF		; code used as ind data	at a000
		BMI		loc_3A0B7	; code used as ind data	at a000
		JMP		loc_3A095	; code used at a000
loc_3A0B7:				; CODE XREF: sub_3A056+5C-j
		JSR		sub_398C7	; code used as ind data	at a000
		DEC		byte_C0		; code used as ind data	at a000
		BEQ		loc_3A0C1	; code used as ind data	at a000
		JMP		loc_3A095	; code used as ind data	at a000
loc_3A0C1:				; CODE XREF: sub_3A056+66-j
		JSR		sub_398B3	; code used as ind data	at a000
		JSR		_vblank		; code used as ind data	at a000
		JSR		sub_39E51	; code used at a000
		LDY		byte_BA		; code used at a000
		LDX		byte_BB		; code used at a000
		LDA		byte_4D2,X	; code used at a000
		BEQ		loc_3A138	; code used at a000
		STA		byte_BD		; code used at a000
		LDA		byte_69A,Y	; code used at a000
		STA		byte_BC		; code used at a000
		LDA		byte_4C1	; code used at a000
		SEC				; code used at a000
		SBC		byte_BD		; code used at a000
		STA		byte_4C1	; code used at a000
		SEC				; code used at a000
		SBC		byte_BC		; code used at a000
		BEQ		loc_3A105	; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		STA		byte_BE		; code used at a000
		LDA		byte_BC		; code used at a000
		CLC				; code used at a000
		ADC		byte_BD		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		TAY				; code used at a000
		LDA		byte_BC		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
loc_3A0F9:				; CODE XREF: sub_3A056+AD-j
		LDA		_spr_ram,Y	; code used at a000
		STA		_spr_ram,X	; code used at a000
		INX				; code used at a000
		INY				; code used at a000
		DEC		byte_BE		; code used at a000
		BNE		loc_3A0F9	; code used at a000
loc_3A105:				; CODE XREF: sub_3A056+90-j
		LDA		byte_BD		; code used at a000
		STA		byte_BE		; code used at a000
loc_3A109:				; code used at a000
		LDA		byte_4C1
		ASL		; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDA		#$F8       ; code used at a000
loc_3A111:				; CODE XREF: sub_3A056+C4-j
		STA		_spr_ram,X	; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		DEC		byte_BE		; code used at a000
		BNE		loc_3A111	; code used at a000
		LDX		#0		; code used at a000
loc_3A11E:				; CODE XREF: sub_3A056+E0-j
		LDA		byte_697,X	; code used at a000
		BPL		loc_3A130	; code used at a000
		LDA		byte_69A,X	; code used at a000
		CMP		byte_BC		; code used at a000
		BCC		loc_3A130	; code used at a000
		SEC				; code used at a000
		SBC		byte_BD		; code used at a000
		STA		byte_69A,X	; code used at a000
loc_3A130:				; CODE XREF: sub_3A056+CB-j
					; sub_3A056+D2-j
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		INX				; code used at a000
		CPX		#$20       ; code used at a000
		BNE		loc_3A11E	; code used at a000
loc_3A138:				; CODE XREF: sub_3A056+7B-j
		CLC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b2_s0:					; CODE XREF: sub_8683:loc_86F5-P
					; DATA XREF: BANK2:8000-o
		LDY		byte_62		; code used at a000
		INY				; code used at a000
		BEQ		loc_3A142	; code used at a000
		JSR		sub_3A267	; code used at a000
loc_3A142:				; CODE XREF: _b2_s0+3-j
		JSR		_vblank_and_render_off_flag10_set ; code used at a000
		LDA		#$FD       ; code used at a000
		STA		byte_32		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6B8	; code used at a000
		JSR		sub_39876	; code used at a000
		JSR		sub_3A157	; code used at a000
		JMP		_clear_nmi_flag_10 ; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_3A157:				; CODE XREF: _b2_s0+17-p _b2_s9+17-p
		LDA		#0		; code used at a000
		STA		byte_4C0	; code used at a000
		STA		byte_6B7	; code used at a000
		LDX		#0		; code used at a000
loc_3A161:				; CODE XREF: sub_3A157+82-j
		STX		word_B7+1	; code used at a000
		LDA		#0		; code used as ind data	at a000
		STA		byte_B9		; code used at a000
		LDA		_enemy_roster_index_list,X ; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_3A1D6	; code used as ind data	at a000
		LDA		byte_571,X	; code used at a000
		BNE		loc_3A1A8	; code used at a000
		LDA		#$80       ; code used at a000
		STA		byte_4C0	; code used at a000
		JSR		_b2_s1		; code used at a000
		BCS		loc_3A188	; code used at a000
		JSR		_b2_s4		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_697,X	; code used at a000
		JMP		loc_3A194	; code used at a000
loc_3A188:				; CODE XREF: sub_3A157+24-j
		LDX		word_B7+1
		LDA		#$FF
		STA		_enemy_roster_index_list,X
		LDA		#0
		STA		byte_571,X
loc_3A194:				; CODE XREF: sub_3A157+2E-j
		LDA		#0		; code used at a000
		STA		byte_4C0	; code used at a000
		LDA		byte_6B8	; code used at a000
		BEQ		loc_3A1A3	; code used at a000
		LDA		#$80 
		STA		byte_4C0
loc_3A1A3:				; CODE XREF: sub_3A157+45-j
		LDX		word_B7+1	; code used at a000
		JMP		loc_3A1D6	; code used at a000
loc_3A1A8:				; CODE XREF: sub_3A157+1A-j
					; sub_3A157+5F-j
		JSR		_b2_s3		; code used at a000
		LDX		word_B7+1	; code used at a000
		BCS		loc_3A1BA	; code used at a000
		INC		byte_B9		; code used at a000
		LDA		byte_B9		; code used at a000
		CMP		byte_571,X	; code used at a000
		BCC		loc_3A1A8	; code used at a000
		BCS		loc_3A1D6	; code used at a000
loc_3A1BA:				; CODE XREF: sub_3A157+56-j
		LDA		#$FF		; code used at a000
		STA		byte_6B7	; code used at a000
		LDA		byte_B9		; code used at a000
		STA		byte_571,X	; code used at a000
		BNE		loc_3A1D6	; code used at a000
loc_3A1C6:				; CODE XREF: sub_3A157+7C-j
		LDA		#$FF		; code used at a000
		STA		_enemy_roster_index_list,X ; code used at a000
		LDA		#0		; code used at a000
		STA		byte_571,X	; code used at a000
		INX				; code used at a000
		CPX		#4		; code used at a000
		BNE		loc_3A1C6	; code used at a000
		DEX				; code used at a000
loc_3A1D6:				; CODE XREF: sub_3A157+15-j
					; sub_3A157+4E-j sub_3A157+61-j
					; sub_3A157+6D-j
		INX				; code used at a000
		CPX		#4		; code used as ind data	at a000
		BNE		loc_3A161	; code used at a000
		LDX		#1		; code used at a000
		STX		byte_4C1	; code used at a000
		LDA		byte_6B8	; code used at a000
		BNE		loc_3A25E	; code used at a000
		LDA		#$F0       ; code used at a000
		DEX				; code used at a000
loc_3A1E8:				; CODE XREF: sub_3A157+98-j
		STA		_spr_ram,X	; code used as ind data	at a000
		INX				; code used as ind data	at a000
		INX				; code used as ind data	at a000
		INX				; code used as ind data	at a000
		INX				; code used as ind data	at a000
		BNE		loc_3A1E8	; code used as ind data	at a000
		TXA				; code used at a000
		LDX		#$40       ; code used at a000
loc_3A1F4:				; CODE XREF: sub_3A157+A1-j
		STA		_ram_pal_buf+$18,X ; code used as ind data at a000
		DEX				; code used as ind data	at a000
		BNE		loc_3A1F4	; code used as ind data	at a000
		STX		byte_BA		; code used at a000
loc_3A1FC:				; CODE XREF: sub_3A157+D9-j
		LDA		byte_697,X	; code used as ind data	at a000
		BPL		loc_3A22A	; code used at a000
		STA		byte_BB		; code used at a000
		AND		#$7F       ; code used at a000
loc_3A205:				; code used at a000
		STA		byte_697,X
		AND		#3		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		STA		byte_BC		; code used at a000
		LDA		byte_BB		; code used as ind data	at a000
		LSR		; code used at a000
		LSR		; code used as ind data	at a000
		AND		#7		; code used at a000
		ORA		byte_BC		; code used at a000
		TAY				; code used as ind data	at a000
		LDA		byte_699,X	; code used at a000
		SEC				; code used at a000
		ADC		byte_BA		; code used at a000
		CMP		#$1E		; code used at a000
		BCS		loc_3A22A	; code used at a000
		STA		byte_BA		; code used at a000
		TXA				; code used at a000
		ORA		#$80       ; code used at a000
		STA		byte_400,Y	; code used at a000
loc_3A22A:				; CODE XREF: sub_3A157+A8-j
					; sub_3A157+C9-j
		INX				; code used at a000
		INX				; code used as ind data	at a000
		INX				; code used as ind data	at a000
		INX				; code used as ind data	at a000
		CPX		#$20       ; code used at a000
		BNE		loc_3A1FC	; code used at a000
		DEC		byte_BA		; code used at a000
		LDA		#$20       ; code used at a000
		SEC				; code used at a000
		SBC		byte_BA		; code used at a000
		LSR		; code used at a000
		STA		byte_BA		; code used at a000
		LDY		#0		; code used at a000
loc_3A23E:				; CODE XREF: sub_3A157+105-j
		LDA		byte_400,Y	; code used as ind data	at a000
		BPL		loc_3A259	; code used as ind data	at a000
		AND		#$1F		; code used at a000
		TAX				; code used at a000
		LDA		byte_697,X	; code used at a000
		ORA		#$80       ; code used at a000
		STA		byte_697,X	; code used at a000
		LDA		byte_BA		; code used at a000
		STA		byte_698,X	; code used at a000
		SEC				; code used at a000
		ADC		byte_699,X	; code used at a000
		STA		byte_BA		; code used at a000
loc_3A259:				; CODE XREF: sub_3A157+EA-j
		INY				; code used as ind data	at a000
		CPY		#$20       ; code used as ind data at a000
		BNE		loc_3A23E	; code used as ind data	at a000
loc_3A25E:				; CODE XREF: sub_3A157+8C-j
		LDA		#1		; code used at a000
		STA		byte_4C0	; code used at a000
		LSR		byte_6B7	; code used at a000
		RTS				; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_3A267:				; CODE XREF: _b2_s0+5-p
		LDX		#0		; code used at a000
loc_3A269:				; CODE XREF: sub_3A267+C-j
		LDA		_enemy_roster_index_list,X ; code used at a000
		CMP		#$FF		; code used at a000
		BNE		loc_3A276	; code used at a000
		INX
		CPX		#3
		BNE		loc_3A269
		RTS
loc_3A276:				; CODE XREF: sub_3A267+7-j
		STX		byte_8		; code used at a000
		INX				; code used at a000
		STX		byte_9		; code used at a000
loc_3A27B:				; CODE XREF: sub_3A267+4C-j
		LDA		#$17		; code used at a000
		STA		word_4		; code used at a000
		LDA		#0		; code used at a000
		STA		word_4+1	; code used at a000
		LDX		byte_8		; code used at a000
		LDA		_enemy_roster_index_list,X ; code used at a000
		LDX		#word_4		; code used at a000
		JSR		_mul16_to_8	; code used at a000
		LDA		#$6A       ; code used at a000
		LDX		#word_6		; code used at a000
		JSR		_get_syscall0_bank_ptr_no_prg_change ; code used at a000
		LDA		word_6		; code used at a000
		LDY		word_6+1	; code used at a000
		LDX		#word_4		; code used at a000
		JSR		_add_16_to_16	; code used at a000
		LDY		#$A		; code used at a000
loc_3A29F:				; CODE XREF: sub_3A267+48-j
		LDA		#0		; code used at a000
		LDX		#word_4		; code used at a000
		JSR		_get_far_ptr_byte_safe ; code used at a000
		AND		#$3F       ; code used at a000
		CMP		#$3B       ; code used at a000
		BCS		loc_3A2B6	; code used at a000
		INY				; code used at a000
		CPY		#$12		; code used at a000
		BNE		loc_3A29F	; code used at a000
		DEC		byte_8		; code used at a000
		BPL		loc_3A27B	; code used at a000
		RTS				; code used at a000
loc_3A2B6:				; CODE XREF: sub_3A267+43-j
		SBC		#$3B       ; code used at a000
		TAX				; code used at a000
		LDA		byte_3A2DC,X	; code used at a000
		TAY				; code used at a000
		LDX		#2		; code used at a000
loc_3A2BF:				; CODE XREF: sub_3A267+67-j
		LDA		_enemy_roster_index_list,X ; code used at a000
		STA		_enemy_roster_index_list+1,X ; code used at a000
loc_3A2C5:				; code used at a000
		LDA		byte_571,X
		STA		byte_572,X	; code used at a000
		DEX				; code used at a000
		CPX		byte_9		; code used at a000
		BCS		loc_3A2BF	; code used at a000
		LDX		byte_9		; code used at a000
		TYA				; code used at a000
		STA		_enemy_roster_index_list,X ; code used at a000
		LDA		#0		; code used at a000
		STA		byte_571,X	; code used at a000
		RTS				; code used at a000
byte_3A2DC:
		.BYTE	9,$75,$47,$56,$59 ; DATA XREF: sub_3A267+52-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_3A2E1:				; CODE XREF: sub_397FE+7-p
		LDX		#$19		; code used at a000
loc_3A2E3:				; CODE XREF: sub_3A2E1+9-j
		LDA		byte_3E6,X	; code used at a000
		STA		_ram_pal_buf+$18,X ; code used at a000
		DEX				; code used at a000
		BNE		loc_3A2E3	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_3A2ED:				; CODE XREF: sub_397FE+1C-p
		LDX		#$19		; code used at a000
loc_3A2EF:				; CODE XREF: sub_3A2ED+9-j
		LDA		_ram_pal_buf+$18,X ; code used at a000
		STA		byte_3E6,X	; code used at a000
		DEX				; code used at a000
		BNE		loc_3A2EF	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b2_sA:					; CODE XREF: sub_68576+D-P sub_6858A+F-P
					; sub_68C64+1A-P sub_69370+33-P
					; DATA XREF: BANK2:8014-o
		CMP		#$FF		; code used at a000
		BEQ		loc_3A30C	; code used at a000
		LDX		#0		; code used at a000
loc_3A2FF:				; CODE XREF: _b2_sA+E-j
		CMP		_enemy_roster_index_list,X ; code used at a000
		BEQ		loc_3A30A	; code used at a000
		INX				; code used at a000
		CPX		#4		; code used at a000
		BCC		loc_3A2FF	; code used at a000
		RTS				; code used at a000
loc_3A30A:				; CODE XREF: _b2_sA+9-j
		STX		word_B7+1	; code used at a000
loc_3A30C:				; CODE XREF: _b2_sA+2-j
		LDX		word_B7+1	; code used at a000
		TXA				; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ADC		word_B7+1	; code used at a000
		PHA				; code used at a000
		TAY				; code used at a000
		JSR		sub_39A1E	; code used at a000
		PLA				; code used at a000
		BCC		loc_3A31D	; code used at a000
		RTS				; code used at a000
loc_3A31D:				; CODE XREF: _b2_sA+21-j
		TAY				; code used at a000
		LDA		byte_4CF,Y	; code used at a000
		STA		byte_C0		; code used at a000
		JMP		loc_39DA7	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b2_s9:					; CODE XREF: sub_80D4+35-P
					; DATA XREF: BANK2:8012-o
		LDA		#0
		STA		byte_32
		JSR		sub_39876
		LDX		#$C
loc_3A32F:				; CODE XREF: _b2_s9+10-j
		LDA		_ram_pal_buf+$C,X
		STA		byte_60A8,X
		DEX
		BNE		loc_3A32F
		LDA		#$FF
		STA		byte_6B8
		JSR		sub_3A157
		LDX		#$C
loc_3A342:				; CODE XREF: _b2_s9+23-j
		LDA		byte_60A8,X
		STA		_ram_pal_buf+$C,X
		DEX
		BNE		loc_3A342
		BRK
		.BYTE 0, $6F		; ofs 0x0021c000, -> dst _b16_s0
		RTS

; =============== S U B	R O U T	I N E =======================================
_b2_sB:					; CODE XREF: _b4_s0+2D-P
					; DATA XREF: BANK2:8016-o
		LDA		byte_6A63	; code used as ind data	at a000
		BEQ		loc_3A355	; code used as ind data	at a000
		RTS				; code used at a000
loc_3A355:				; CODE XREF: _b2_sB+3-j
		BRK
		.BYTE $71, 7		; ofs 0x0006800c, -> dst _b4_s6
		LDA		byte_566	; code used at a000
		AND		#$C4       ; code used at a000
		BEQ		loc_3A360	; code used at a000
		RTS				; code used at a000
loc_3A360:				; CODE XREF: _b2_sB+E-j
		LDX		#0		; code used at a000
		STX		byte_52		; code used at a000
loc_3A364:				; CODE XREF: _b2_sB+51-j
		STX		byte_51		; code used at a000
		LDA		byte_6A9B,X	; code used at a000
		AND		#8		; code used at a000
		BNE		loc_3A39B	; code used at a000
		TXA				; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDA		byte_73C,X	; code used at a000
		AND		byte_73D,X	; code used at a000
		BPL		loc_3A39B	; code used at a000
		LDA		byte_73D,X	; code used at a000
		AND		#$40       ; code used at a000
		BNE		loc_3A39B	; code used at a000
		LDA		byte_73C,X	; code used at a000
		AND		#$40       ; code used at a000
		BNE		loc_3A3AC	; code used at a000
		LDA		byte_567	; code used at a000
		AND		#$C		; code used at a000
		BEQ		loc_3A396	; code used at a000
		LDA		byte_567
		AND		#3
		CMP		byte_51
		BNE		loc_3A39B
loc_3A396:				; CODE XREF: _b2_sB+3C-j
		JSR		loc_3A3CF	; code used at a000
		INC		byte_52		; code used at a000
loc_3A39B:				; CODE XREF: _b2_sB+1C-j _b2_sB+27-j
					; _b2_sB+2E-j _b2_sB+45-j _b2_sB+6B-j
					; _b2_sB+7E-j
		LDX		byte_51		; code used at a000
		INX				; code used at a000
		CPX		#4		; code used at a000
		BNE		loc_3A364	; code used at a000
		JSR		sub_1743B8	; code used at a000
		AND		#$F		; code used at a000
		STA		byte_6A68	; code used at a000
		TXA				; code used at a000
		RTS				; code used at a000
loc_3A3AC:				; CODE XREF: _b2_sB+35-j
		JSR		sub_1743B8
		LDX		byte_51
		CMP		#0
		BNE		loc_3A3BC
		LDA		#$80 
		STA		byte_54C,X
		BNE		loc_3A39B
loc_3A3BC:				; CODE XREF: _b2_sB+64-j
		JSR		sub_1743B8
		AND		#1
		CLC
		ADC		#4
		ASL
		ASL
		ASL
		ASL
		ORA		#$80 
		STA		byte_54C,X
		BNE		loc_3A39B
loc_3A3CF:				; CODE XREF: _b2_sB:loc_3A396-p
					; _b2_sB:loc_3A454-j _b2_sB+156-j
					; _b2_sB+183-j _b2_sB+217-j _b2_sB+277-j
					; _b2_sB+283-j
		BRK
		.BYTE $77, 7		; ofs 0x00068018, -> dst _b4_sC
		LDA		#$3F       ; code used at a000
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		LDX		byte_51		; code used at a000
		JSR		sub_3A6FD	; code used at a000
		LDA		byte_54		; code used at a000
		CLC				; code used at a000
		ADC		#$18		; code used at a000
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		CMP		#$FF		; code used at a000
		BNE		loc_3A417	; code used at a000
		LDA		byte_52		; code used at a000
		BEQ		loc_3A412	; code used at a000
		DEC		byte_52		; code used at a000
loc_3A3EE:				; CODE XREF: _b2_sB+A8-j _b2_sB+B3-j
					; _b2_sB+BA-j _b2_sB+C1-j
		DEC		byte_51		; code used at a000
		LDX		byte_51		; code used at a000
		LDA		byte_6A9B,X	; code used at a000
		AND		#8		; code used at a000
		BNE		loc_3A3EE	; code used at a000
		TXA				; code used at a000
		ASL		; code used at a000
		TAX				; code used at a000
		LDA		byte_73C,X	; code used at a000
		AND		byte_73D,X	; code used at a000
		BPL		loc_3A3EE	; code used at a000
		LDA		byte_73D,X	; code used at a000
		AND		#$40       ; code used at a000
		BNE		loc_3A3EE	; code used at a000
		LDA		byte_73C,X	; code used at a000
		AND		#$40       ; code used at a000
		BNE		loc_3A3EE	; code used at a000
loc_3A412:				; CODE XREF: _b2_sB+9B-j
		DEC		byte_52		; code used at a000
		DEC		byte_51		; code used at a000
		RTS				; code used at a000
loc_3A417:				; CODE XREF: _b2_sB+97-j
		STA		word_4		; code used at a000
		LDA		byte_54		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		TAX				; code used at a000
		LDA		byte_3A733,X	; code used at a000
		STA		byte_53		; code used at a000
		CMP		#0		; code used at a000
		BEQ		loc_3A44A	; code used at a000
		CMP		#1		; code used at a000
		BEQ		loc_3A473	; code used at a000
		CMP		#3		; code used at a000
		BNE		loc_3A435	; code used at a000
		JMP		loc_3A5A8	; code used at a000
loc_3A435:				; CODE XREF: _b2_sB+E1-j
		CMP		#7		; code used at a000
		BNE		loc_3A43C	; code used at a000
		JMP		loc_3A689	; code used at a000
loc_3A43C:				; CODE XREF: _b2_sB+E8-j
		LDX		byte_51		; code used at a000
		LDA		byte_6A9B,X	; code used at a000
		ORA		#$20       ; code used at a000
		STA		byte_6A9B,X	; code used at a000
		JSR		loc_3A675	; code used at a000
		RTS				; code used at a000
loc_3A44A:				; CODE XREF: _b2_sB+D9-j
		JSR		loc_3A457	; code used at a000
		CPX		#$FF		; code used at a000
		BEQ		loc_3A454	; code used at a000
		JMP		loc_3A677	; code used at a000
loc_3A454:				; CODE XREF: _b2_sB+100-j
		JMP		loc_3A3CF	; code used at a000
loc_3A457:				; CODE XREF: _b2_sB:loc_3A44A-p
					; _b2_sB:loc_3A635-p
		LDA		#$39       ; code used at a000
loc_3A459:				; CODE XREF: _b2_sB+319-p
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		CMP		#$FF		; code used at a000
		BEQ		loc_3A46F	; code used at a000
		CMP		#$80       ; code used at a000
		BCC		loc_3A46F	; code used at a000
		AND		#$7F       ; code used at a000
		STA		byte_59		; code used at a000
		BRK
		.BYTE $6E, 7		; ofs 0x00068006, -> dst _b4_s3
		LDA		byte_5A		; code used at a000
		ORA		#$80       ; code used at a000
loc_3A46F:				; CODE XREF: _b2_sB+10F-j _b2_sB+113-j
		TAX				; code used at a000
		LDA		byte_53		; code used at a000
		RTS				; code used at a000
loc_3A473:				; CODE XREF: _b2_sB+DD-j _b2_sB+253-j
		LDA		#1		; code used at a000
		STA		byte_D0		; code used at a000
		LDX		byte_51		; code used at a000
		LDA		byte_6A9B,X	; code used at a000
		AND		#3		; code used at a000
		STA		byte_CE		; code used at a000
		JSR		_sram_bank0_sub39 ; code used at a000
		LDY		#0		; code used at a000
		LDA		byte_8		; code used at a000
		BEQ		loc_3A48A	; code used at a000
		INY				; code used at a000
loc_3A48A:				; CODE XREF: _b2_sB+138-j
		INC		byte_D0		; code used at a000
		TYA				; code used at a000
		PHA				; code used at a000
		JSR		_sram_bank0_sub39 ; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		LDA		byte_8		; code used at a000
		BEQ		loc_3A498	; code used at a000
		INY				; code used at a000
loc_3A498:				; CODE XREF: _b2_sB+146-j
		CPY		#2		; code used at a000
		BNE		loc_3A4B0	; code used at a000
		LDA		#$22 
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		CMP		#$FF
		BNE		loc_3A4A8
		JMP		loc_3A3CF
loc_3A4A8:				; CODE XREF: _b2_sB+154-j
		CLC
		ADC		#1
		STA		byte_D0
		JMP		loc_3A4BD
loc_3A4B0:				; CODE XREF: _b2_sB+14B-j
		LDA		#1		; code used at a000
		STA		byte_D0		; code used at a000
		JSR		_sram_bank0_sub39 ; code used at a000
		LDA		byte_8		; code used at a000
		BNE		loc_3A4BD	; code used at a000
		INC		byte_D0		; code used at a000
loc_3A4BD:				; CODE XREF: _b2_sB+15E-j _b2_sB+16A-j
		LDX		byte_51		; code used at a000
		LDA		byte_6A4B,X	; code used at a000
		LDX		byte_D0		; code used at a000
		DEX				; code used at a000
		BEQ		loc_3A4C9	; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
loc_3A4C9:				; CODE XREF: _b2_sB+176-j
		AND		#3		; code used at a000
		BRK
		.BYTE $14, $17		; ofs 0x00020028, -> dst _b1_s14
		CMP		#$FF		; code used at a000
		BNE		loc_3A4D5	; code used at a000
		JMP		loc_3A3CF
loc_3A4D5:				; CODE XREF: _b2_sB+181-j
		PHA				; code used at a000
		LDA		byte_7E		; code used at a000
		LDX		byte_D0		; code used at a000
		DEX				; code used at a000
		BEQ		loc_3A4F1	; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		LDX		byte_51		; code used at a000
		PHA				; code used at a000
		LDA		byte_6A4B,X	; code used at a000
		AND		#3		; code used at a000
		STA		byte_6A4B,X	; code used at a000
		PLA				; code used at a000
		ORA		byte_6A4B,X	; code used at a000
		JMP		loc_3A500	; code used at a000
loc_3A4F1:				; CODE XREF: _b2_sB+18C-j
		LDX		byte_51		; code used at a000
		PHA				; code used at a000
		LDA		byte_6A4B,X	; code used at a000
		AND		#$C		; code used at a000
		STA		byte_6A4B,X	; code used at a000
		PLA				; code used at a000
		ORA		byte_6A4B,X	; code used at a000
loc_3A500:				; CODE XREF: _b2_sB+19F-j
		STA		byte_6A4B,X	; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		LDA		#$78       ; code used at a000
		JSR		_get_syscall0_data_byte_Y ; code used at a000
		AND		#$3F       ; code used at a000
		STA		byte_CF		; code used at a000
		LDA		byte_D0		; code used at a000
		PHA				; code used at a000
		LDA		byte_CF		; code used at a000
		PHA				; code used at a000
		LDA		#$41       ; code used at a000
		STA		byte_CF		; code used at a000
		TYA				; code used at a000
		PHA				; code used at a000
		BRK
		.BYTE $9C, 7		; ofs 0x0000808a, -> dst _b0_s45
		PLA				; code used at a000
		TAY				; code used at a000
		PLA				; code used at a000
		STA		byte_CF		; code used at a000
		LDA		word_4		; code used at a000
		CMP		#$C1       ; code used at a000
		BNE		loc_3A536	; code used at a000
		LDA		byte_CF
		ASL
		ADC		byte_CF
		LSR
		LSR
		BNE		loc_3A534
		CLC
		ADC		#1
loc_3A534:				; CODE XREF: _b2_sB+1E0-j
		STA		byte_CF
loc_3A536:				; CODE XREF: _b2_sB+1D7-j
		LDA		#0		; code used at a000
		STA		byte_D0		; code used at a000
		TYA				; code used at a000
		PHA				; code used at a000
		LDA		byte_CE		; code used at a000
		PHA				; code used at a000
		LDA		byte_51		; code used at a000
		STA		byte_CE		; code used at a000
		JSR		_sram_bank0_subB ; code	used at	a000
		PLA				; code used at a000
		STA		byte_CE		; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		PLA				; code used at a000
		STA		byte_66		; code used at a000
		BCS		loc_3A569	; code used at a000
		LDA		#$3D 
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		LDA		#$20 
		BRK
		.BYTE $74, 7		; ofs 0x00068012, -> dst _b4_s9
		BRK
		.BYTE $70, 7		; ofs 0x0006800a, -> dst _b4_s5
		BRK
		.BYTE $70, 7		; ofs 0x0006800a, -> dst _b4_s5
		BRK
		.BYTE $70, 7		; ofs 0x0006800a, -> dst _b4_s5
		BRK
		.BYTE $70, 7		; ofs 0x0006800a, -> dst _b4_s5
		JMP		loc_3A3CF
loc_3A569:				; CODE XREF: _b2_sB+1FF-j
		LDA		#$78       ; code used at a000
		JSR		_get_syscall0_data_byte_Y ; code used at a000
		BMI		loc_3A57B	; code used at a000
		LDX		#0
		AND		#$40 
		BEQ		loc_3A578
		LDX		#$80 
loc_3A578:				; CODE XREF: _b2_sB+225-j
		JMP		loc_3A675
loc_3A57B:				; CODE XREF: _b2_sB+21F-j
		LDX		#$39       ; code used at a000
		AND		#$40       ; code used at a000
		BNE		loc_3A582	; code used at a000
		DEX				; code used at a000
loc_3A582:				; CODE XREF: _b2_sB+230-j
		TYA				; code used at a000
		PHA				; code used at a000
		TXA				; code used at a000
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		CMP		#$FF		; code used at a000
		BEQ		loc_3A59B	; code used at a000
		CMP		#$80       ; code used at a000
		BCC		loc_3A59B	; code used at a000
		AND		#$7F       ; code used at a000
		STA		byte_59		; code used at a000
		BRK
		.BYTE $6E, 7		; ofs 0x00068006, -> dst _b4_s3
		LDA		byte_5A		; code used at a000
		ORA		#$80       ; code used at a000
loc_3A59B:				; CODE XREF: _b2_sB+23B-j _b2_sB+23F-j
		TAX				; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		CPX		#$FF		; code used at a000
		BNE		loc_3A5A5	; code used at a000
		JMP		loc_3A473
loc_3A5A5:				; CODE XREF: _b2_sB+251-j
		JMP		loc_3A675	; code used at a000
loc_3A5A8:				; CODE XREF: _b2_sB+E3-j _b2_sB+2CB-j
					; _b2_sB:loc_3A62E-j
		LDA		byte_51		; code used at a000
		STA		byte_CE		; code used at a000
		JSR		_sram_bank0_sub28 ; code used at a000
		LDA		word_4		; code used at a000
		BNE		loc_3A5C9	; code used at a000
		LDA		#$3D 
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		LDA		byte_CE
		STA		byte_D2
		LDA		#$D1 
		BRK
		.BYTE $74, 7		; ofs 0x00068012, -> dst _b4_s9
		LDX		#$1E
		JSR		_vblank_count
		JMP		loc_3A3CF
loc_3A5C9:				; CODE XREF: _b2_sB+262-j
		LDA		#$3B       ; code used at a000
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		CMP		#$FF		; code used at a000
		BNE		loc_3A5D5	; code used at a000
		JMP		loc_3A3CF
loc_3A5D5:				; CODE XREF: _b2_sB+281-j
		STA		byte_CF		; code used at a000
		LDA		#0		; code used at a000
		STA		byte_46		; code used at a000
		JSR		_sram_bank0_sub28 ; code used at a000
		LDA		word_4+1	; code used at a000
		AND		#$7F       ; code used at a000
		STA		byte_CF		; code used at a000
		STA		byte_45		; code used at a000
		STA		byte_D3		; code used at a000
		BRK
		.BYTE $A, $17		; ofs 0x000080c0, -> dst _b0_s60
		BNE		loc_3A5F4	; code used at a000
		BRK
		.BYTE 8, $17		; ofs 0x000080bc, -> dst _b0_s5E
		BCC		loc_3A5F4	; code used at a000
		INC		byte_46		; code used at a000
loc_3A5F4:				; CODE XREF: _b2_sB+29C-j _b2_sB+2A1-j
		BRK
		.BYTE 9, $17		; ofs 0x000080be, -> dst _b0_s5F
		BCC		loc_3A5FD	; code used at a000
		INC		byte_46		; code used at a000
		INC		byte_46		; code used at a000
loc_3A5FD:				; CODE XREF: _b2_sB+2A8-j
		LDA		byte_46		; code used at a000
		BNE		loc_3A61D	; code used at a000
		LDA		#$3D 
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		BRK
		.BYTE 2, 7		; ofs 0x00158004, -> dst _bE_s2
		BRK
		.BYTE 5, 7		; ofs 0x0015800a, -> dst _bE_s5
		LDA		byte_51
		STA		byte_D2
		LDA		#$BF 
		BRK
		.BYTE $74, 7		; ofs 0x00068012, -> dst _b4_s9
		LDX		#$3C 
		JSR		_vblank_count
		JMP		loc_3A5A8
loc_3A61D:				; CODE XREF: _b2_sB+2B0-j
		CMP		#1		; code used at a000
		BEQ		loc_3A635	; code used at a000
		CMP		#2		; code used at a000
		BEQ		loc_3A642	; code used at a000
		LDA		#$21       ; code used at a000
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		CMP		#$FF		; code used at a000
		BNE		loc_3A631	; code used at a000
loc_3A62E:				; CODE XREF: _b2_sB+2EB-j _b2_sB+31E-j
		JMP		loc_3A5A8
loc_3A631:				; CODE XREF: _b2_sB+2DD-j
		CMP		#0		; code used at a000
		BEQ		loc_3A642	; code used at a000
loc_3A635:				; CODE XREF: _b2_sB+2D0-j
		JSR		loc_3A457	; code used at a000
		CPX		#$FF		; code used at a000
		BEQ		loc_3A62E	; code used at a000
		LDY		byte_45		; code used at a000
		LDA		#6		; code used at a000
		BNE		loc_3A677	; code used at a000
loc_3A642:				; CODE XREF: _b2_sB+2D4-j _b2_sB+2E4-j
		LDX		byte_45		; code used at a000
		LDA		#$90       ; code used at a000
		JSR		_get_syscall0_data_byte_X ; code used at a000
		STA		byte_46		; code used at a000
		BIT		byte_46		; code used at a000
		BVS		loc_3A660	; code used at a000
		LDX		#$80       ; code used at a000
		AND		#$20       ; code used at a000
		BNE		loc_3A66F	; code used at a000
		LDX		byte_51		; code used at a000
		LDA		byte_540,X	; code used at a000
		AND		#3		; code used at a000
		TAX				; code used at a000
		JMP		loc_3A66F	; code used at a000
loc_3A660:				; CODE XREF: _b2_sB+2FE-j
		LDY		#$38       ; code used at a000
		AND		#$20       ; code used at a000
		BEQ		loc_3A667	; code used at a000
		INY				; code used at a000
loc_3A667:				; CODE XREF: _b2_sB+315-j
		TYA				; code used at a000
		JSR		loc_3A459	; code used at a000
		CPX		#$FF		; code used at a000
		BEQ		loc_3A62E	; code used at a000
loc_3A66F:				; CODE XREF: _b2_sB+304-j _b2_sB+30E-j
		LDY		byte_45		; code used at a000
		LDA		#3		; code used at a000
		BNE		loc_3A677	; code used at a000
loc_3A675:				; CODE XREF: _b2_sB+F7-p
					; _b2_sB:loc_3A578-j _b2_sB:loc_3A5A5-j
		LDA		byte_53		; code used at a000
loc_3A677:				; CODE XREF: _b2_sB+102-j _b2_sB+2F1-j
					; _b2_sB+324-j
		STX		word_4		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
loc_3A67B:				; code used at a000
		ASL
		ASL		; code used at a000
		ORA		word_4		; code used at a000
		LDX		byte_51		; code used at a000
		STA		byte_54C,X	; code used at a000
		TYA				; code used at a000
		STA		byte_558,X	; code used at a000
		RTS				; code used at a000
loc_3A689:				; CODE XREF: _b2_sB+EA-j
		LDA		#$3D       ; code used at a000
		BRK
		.BYTE $72, 7		; ofs 0x0006800e, -> dst _b4_s7
		BRK
		.BYTE $75, 7		; ofs 0x00068014, -> dst _b4_sA
		LDA		#$83       ; code used at a000
		BRK
		.BYTE $A0, 7		; ofs 0x00020006, -> dst _b1_s3_far_apu_load
		BRK
		.BYTE $2D, $17		; ofs 0x0014004c, -> dst _bD_s26
		LDA		word_4		; code used at a000
		STA		byte_D2		; code used at a000
		LDX		#$50       ; code used at a000
		BRK
		.BYTE $D7, 7		; ofs 0x0006803a, -> dst _b4_s1D
		CMP		#$50       ; code used at a000
		BEQ		loc_3A6A8	; code used at a000
		LDA		#8		; code used at a000
loc_3A6A8:				; CODE XREF: _b2_sB+355-j
		BRK
		.BYTE $73, 7		; ofs 0x00068010, -> dst _b4_s8
		LDA		byte_6A6B	; code used at a000
		BNE		loc_3A6D7	; code used at a000
		LDA		byte_566	; code used at a000
		AND		#8		; code used at a000
		BNE		loc_3A6CC	; code used at a000
		LDA		byte_6A6A	; code used at a000
		CMP		#$A		; code used at a000
		BCS		loc_3A6CC	; code used at a000
		LDA		byte_566	; code used at a000
		AND		#3		; code used at a000
		TAX				; code used at a000
		JSR		sub_1743B8	; code used at a000
		CMP		byte_3A6F9,X	; code used at a000
		BCC		loc_3A6D7	; code used at a000
loc_3A6CC:				; CODE XREF: _b2_sB+366-j _b2_sB+36D-j
		BRK
		.BYTE $AA, 7		; ofs 0x0000808e, -> dst _b0_s47
		BRK
		.BYTE $70, 7		; ofs 0x0006800a, -> dst _b4_s5
		PLA				; code used at a000
		PLA				; code used at a000
		LDA		#$FD       ; code used at a000
		RTS				; code used at a000
loc_3A6D7:				; CODE XREF: _b2_sB+35F-j _b2_sB+37B-j
		LDA		#$17
		BRK
		.BYTE $73, 7		; ofs 0x00068010, -> dst _b4_s8
		LDA		byte_566
		CLC
		ADC		#1
		AND		#3
		PHA
		LDA		byte_566
		AND		#$FC 
		STA		byte_566
		PLA
		ORA		byte_566
		ORA		#4
		STA		byte_566
		PLA
		PLA
		RTS
byte_3A6F9:
		.BYTE $80,$80,$40,  0	; DATA XREF: _b2_sB+378-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_3A6FD:				; CODE XREF: _b2_sB+8A-p
		TXA				; code used at a000
		PHA				; code used at a000
		LDA		byte_6A9B,X	; code used at a000
		AND		#3		; code used at a000
		STA		byte_CE		; code used at a000
		JSR		_sram_b0_s2C	; code used at a000
		CMP		#7		; code used at a000
		BEQ		loc_3A721	; code used at a000
		LDA		#1		; code used at a000
		STA		byte_D0		; code used at a000
		JSR		_sram_bank0_sub39 ; code used at a000
		LDA		byte_8		; code used at a000
		PHA				; code used at a000
		INC		byte_D0		; code used at a000
		JSR		_sram_bank0_sub39 ; code used at a000
		PLA				; code used at a000
		ORA		byte_8		; code used at a000
		BNE		loc_3A725	; code used at a000
loc_3A721:				; CODE XREF: sub_3A6FD+E-j
		LDY		#2		; code used at a000
		BNE		loc_3A727	; code used at a000
loc_3A725:				; CODE XREF: sub_3A6FD+22-j
		LDY		#0		; code used at a000
loc_3A727:				; CODE XREF: sub_3A6FD+26-j
		PLA				; code used at a000
		TAX				; code used at a000
		LDA		byte_52		; code used at a000
		BEQ		loc_3A72E	; code used at a000
		INY				; code used at a000
loc_3A72E:				; CODE XREF: sub_3A6FD+2E-j
		STY		byte_54		; code used at a000
		STX		byte_CE		; code used at a000
		RTS				; code used at a000
byte_3A733:
		.ROM	$0A743, 15
					; DATA XREF: _b2_sB+D2-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
_b2_sD:					; CODE XREF: sub_694DA:loc_69536-P
					; DATA XREF: BANK2:801A-o
		JSR		_sram_b0_s2C	; code used at a000
		CMP		#7		; code used at a000
		BNE		loc_3A750	; code used at a000
		JSR		sub_1743B8
		CMP		#$41 
		BCC		loc_3A752
loc_3A750:				; CODE XREF: _b2_sD+5-j	_b2_sD+20-j
		CLC				; code used at a000
		RTS				; code used at a000
loc_3A752:				; CODE XREF: _b2_sD+C-j
		BRK
		.BYTE	$09,$CF		; _antic_pick_ptr (bank $1C)
		LDA		off_3A946
		STA		word_3E
		LDA		off_3A946+1
		STA		word_3E+1
		BRK
		.BYTE $97, $17		; ofs 0x000f8016, -> dst _bA_sB
		BCC		loc_3A750
		TAX
		LDA		#$B2 
		JSR		_get_syscall0_data_byte_X
		TAX
		STA		byte_47
		CMP		#$F
		BCC		sub_3A7E9
		CMP		#$15
		BCC		loc_3A79E
		CMP		#$1E
		BCC		loc_3A7A1
		CMP		#$1E
		BEQ		loc_3A7A4
		CMP		#$1F
		BEQ		loc_3A7A7
		CMP		#$24 
		BCC		loc_3A787
		CLC
		RTS
loc_3A787:				; CODE XREF: _b2_sD+41-j
		JSR		sub_3A7E9
		LDA		byte_47
		SEC
		SBC		#$20 
		ASL
		TAX
		LDA		off_3A985,X
		STA		word_3C
		LDA		off_3A985+1,X
		STA		word_3C+1
		JMP		(word_3C)
loc_3A79E:				; CODE XREF: _b2_sD+31-j
		JMP		loc_3A7F9
loc_3A7A1:				; CODE XREF: _b2_sD+35-j
		JMP		loc_3A810
loc_3A7A4:				; CODE XREF: _b2_sD+39-j
		JMP		sub_3A85E
loc_3A7A7:				; CODE XREF: _b2_sD+3D-j
		JMP		sub_3A876

; =============== S U B	R O U T	I N E =======================================
sub_3A7AA:				; DATA XREF: BANK2:off_3A985-o
		LDX		byte_CE
		LDA		byte_6A9B,X
		ORA		#$20 
		STA		byte_6A9B,X
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_3A7B6:				; DATA XREF: BANK2:A987-o
		LDA		byte_CE
		ASL
		TAX
		LDA		byte_73D,X
		ORA		#$40 
		STA		byte_73D,X
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_3A7C4:				; DATA XREF: BANK2:A989-o
		LDX		byte_CE
		LDA		byte_6A9B,X
		ORA		#8
		STA		byte_6A9B,X
		TXA
		ASL
		TAX
		LDA		byte_73C,X
		ORA		#3
		STA		byte_73C,X
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_3A7DB:				; DATA XREF: BANK2:A98B-o
		LDA		byte_CE
		ASL
		TAX
		LDA		byte_73D,X
		ORA		#$10
		STA		byte_73D,X
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_3A7E9:				; CODE XREF: _b2_sD+2D-j
					; _b2_sD:loc_3A787-p
					; sub_3A7E9:loc_3A805-p	sub_3A7E9+4D-p
					; sub_3A85E-p sub_3A876+9-p
		LDA		byte_CE
		STA		byte_D2
		LDX		byte_47
		CPX		#$D
		BEQ		loc_3A854
		LDA		byte_3A950,X
		JMP		sub_3A93C
loc_3A7F9:				; CODE XREF: _b2_sD:loc_3A79E-j
		CMP		#$10
		BNE		loc_3A805
		LDA		#$8E 
		BRK
		.BYTE $A0, 7		; ofs 0x00020006, -> dst _b1_s3_far_apu_load
		BRK
		.BYTE $66, 7		; ofs 0x0003800e, -> dst _b2_s7_screen_spell_blink
loc_3A805:				; CODE XREF: sub_3A7E9+12-j
		JSR		sub_3A7E9
		LDX		byte_47
		LDA		byte_3A965,X
		JMP		sub_3A93C
loc_3A810:				; CODE XREF: _b2_sD:loc_3A7A1-j
		CMP		#$1D
		BNE		loc_3A81D
		LDX		byte_CE
		LDA		byte_718,X
		AND		#8
		BEQ		loc_3A852
loc_3A81D:				; CODE XREF: sub_3A7E9+29-j
		LDA		byte_CE
		STA		byte_D3
		LDA		byte_47
		CMP		#$17
		BEQ		loc_3A831
		JSR		sub_3A88D
		BCC		loc_3A852
		BRK
		.BYTE $B1, 7		; ofs 0x00068024, -> dst _b4_s12
		STA		byte_D3
loc_3A831:				; CODE XREF: sub_3A7E9+3C-j
		LDX		byte_47
		LDA		byte_3A950,X
		JSR		sub_3A7E9
		BRK
		.BYTE $B1, 7		; ofs 0x00068024, -> dst _b4_s12
		STA		byte_D2
		LDX		byte_47
		LDA		byte_3A965,X
		JSR		sub_3A93C
		LDA		byte_47
		CMP		#$1D
		SEC
		BNE		locret_3A853
		LDA		#$FC 
		JMP		sub_3A93C
loc_3A852:				; CODE XREF: sub_3A7E9+32-j
					; sub_3A7E9+41-j sub_3A7E9+6E-j
		CLC
locret_3A853:				; CODE XREF: sub_3A7E9+62-j
		RTS
loc_3A854:				; CODE XREF: sub_3A7E9+8-j
		JSR		sub_3A8A4
		BCC		loc_3A852
		LDA		#$E2 
		JMP		sub_3A93C

; =============== S U B	R O U T	I N E =======================================
sub_3A85E:				; CODE XREF: _b2_sD:loc_3A7A4-j
		JSR		sub_3A7E9
		JSR		sub_3A8BA
		BCC		loc_3A86F
		LDA		word_4
		BNE		loc_3A874
		LDA		#$EC 
		JMP		sub_3A93C
loc_3A86F:				; CODE XREF: sub_3A85E+6-j
		LDA		#$EB 
		JMP		sub_3A93C
loc_3A874:				; CODE XREF: sub_3A85E+A-j
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_3A876:				; CODE XREF: _b2_sD:loc_3A7A7-j
		JSR		sub_3A901
		BCC		loc_3A88B
		LDA		word_4
		STA		byte_D3
		JSR		sub_3A7E9
		LDA		byte_D3
		STA		byte_D2
		LDA		#$F1 
		JMP		sub_3A93C
loc_3A88B:				; CODE XREF: sub_3A876+3-j
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_3A88D:				; CODE XREF: sub_3A7E9+3E-p
		LDX		#0
loc_3A88F:				; CODE XREF: sub_3A88D+10-j
		TXA
		ASL
		TAY
		LDA		byte_530,Y
		AND		byte_531,Y
		BMI		loc_3A8A0
		INX
		CPX		#8
		BNE		loc_3A88F
		DEX
loc_3A8A0:				; CODE XREF: sub_3A88D+B-j
		STX		byte_64
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_3A8A4:				; CODE XREF: sub_3A7E9:loc_3A854-p
		LDX		#7
loc_3A8A6:				; CODE XREF: sub_3A8A4+10-j
		TXA
		ASL
		TAY
		LDA		byte_530,Y
		BPL		loc_3A8B3
		LDA		byte_531,Y
		BPL		loc_3A8B8
loc_3A8B3:				; CODE XREF: sub_3A8A4+8-j
		DEX
		BPL		loc_3A8A6
		CLC
		RTS
loc_3A8B8:				; CODE XREF: sub_3A8A4+D-j
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_3A8BA:				; CODE XREF: sub_3A85E+3-p sub_3A901-p
		LDX		byte_4C
		DEX
		BNE		loc_3A8C1
		CLC
		RTS
loc_3A8C1:				; CODE XREF: sub_3A8BA+3-j
		LDX		#0
		STX		word_4+1
loc_3A8C5:				; CODE XREF: sub_3A8BA+2F-j
		TXA
		ASL
		TAY
		LDA		byte_73C,Y
		AND		byte_73D,Y
		BPL		loc_3A8E4
		CPX		byte_CE
		BEQ		loc_3A8E4
		LDA		byte_6A9B,X
		AND		#8
		STA		word_4
		LDA		byte_73D,Y
		AND		#$40 
		ORA		word_4
		BEQ		loc_3A8E6
loc_3A8E4:				; CODE XREF: sub_3A8BA+14-j
					; sub_3A8BA+18-j
		INC		word_4+1
loc_3A8E6:				; CODE XREF: sub_3A8BA+28-j
		INX
		CPX		#4
		BNE		loc_3A8C5
		LDA		word_4+1
		PHA
		JSR		_sram_bank0_sub33
		DEC		word_4
		PLA
		SEC
		SBC		word_4
		BNE		loc_3A8FD
loc_3A8F9:				; CODE XREF: sub_3A8BA+45-j
		STA		word_4
		SEC
		RTS
loc_3A8FD:				; CODE XREF: sub_3A8BA+3D-j
		LDA		#1
		BNE		loc_3A8F9

; =============== S U B	R O U T	I N E =======================================
sub_3A901:				; CODE XREF: sub_3A876-p
		JSR		sub_3A8BA
		BCS		loc_3A907
		RTS
loc_3A907:				; CODE XREF: sub_3A901+3-j
		LDX		#3
loc_3A909:				; CODE XREF: sub_3A901+1F-j
		TXA
		ASL
		TAY
		LDA		byte_73C,Y
		AND		byte_73D,Y
		BPL		loc_3A91F
		CPX		byte_CE
		BEQ		loc_3A91F
		LDA		byte_718,X
		AND		#8
		BNE		loc_3A924
loc_3A91F:				; CODE XREF: sub_3A901+11-j
					; sub_3A901+15-j
		DEX
		BPL		loc_3A909
		CLC
		RTS
loc_3A924:				; CODE XREF: sub_3A901+1C-j
		STX		word_4
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
_b2_sE:					; CODE XREF: _b2_sD:loc_3A752-p
					; _bA_sA+20-P
					; DATA XREF: BANK2:801C-o
		LDA		off_3A944
		STA		word_3C
		LDA		off_3A944+1
		STA		word_3C+1
		LDA		byte_CE
		ASL
		ASL
		ASL
		LDX		#word_3C
		JMP		_add8_to_16	; A = value

; =============== S U B	R O U T	I N E =======================================
sub_3A93C:				; CODE XREF: sub_3A7E9+D-j
					; sub_3A7E9+24-j sub_3A7E9+5A-p
					; sub_3A7E9+66-j sub_3A7E9+72-j
					; sub_3A85E+E-j	sub_3A85E+13-j
					; sub_3A876+12-j
		BRK
		.BYTE $73, 7		; ofs 0x00068010, -> dst _b4_s8
		BRK
		.BYTE $D0, 7		; ofs 0x0006802c, -> dst _b4_s16
		SEC
		RTS
off_3A944:
		.WORD byte_79C		; DATA XREF: _b2_sE-r _b2_sE+5-r
off_3A946:
		.WORD byte_3A948	; DATA XREF: _b2_sD+13-r _b2_sD+18-r
byte_3A948:
		;	DATA XREF: BANK2:off_3A946-o
		.ROM	$0A958, 8
byte_3A950:
					; DATA XREF: sub_3A7E9+A-r
					; sub_3A7E9+4A-r
		.ROM	$0A960, 21
byte_3A965:
					; DATA XREF: sub_3A7E9+21-r
					; sub_3A7E9+57-r
		.ROM	$0A975, 32
off_3A985:
		.WORD sub_3A7AA		; DATA XREF: _b2_sD+4F-r _b2_sD+54-r
		.WORD sub_3A7B6
		.WORD sub_3A7C4
		.WORD sub_3A7DB

; =============== S U B	R O U T	I N E =======================================
_b2_sC:					; CODE XREF: sub_20707+2-P sub_F9099-P
					; sub_158AA6+2F-P sub_158B9D-P
					; DATA XREF: BANK2:8018-o
		CPX		#5		; code used as ind data	at a000
		BNE		loc_3A994	; code used as ind data	at a000
		JSR		sub_3A9E8	; code used at a000
loc_3A994:				; CODE XREF: _b2_sC+2-j
		TAY				; code used as ind data	at a000
		PHA				; code used as ind data	at a000
		TXA				; code used as ind data	at a000
		CMP		#4		; code used as ind data	at a000
		BCS		loc_3A9A7	; code used as ind data	at a000
		CPY		#$40       ; code used as ind data at a000
		BCC		loc_3A9A7	; code used as ind data	at a000
		PLA				; code used at a000
		SBC		#$40       ; code used at a000
		PHA				; code used as ind data	at a000
		TXA				; code used at a000
		CLC				; code used at a000
		ADC		#8		; code used at a000
loc_3A9A7:				; CODE XREF: _b2_sC+C-j	_b2_sC+10-j
		ASL		; code used as ind data	at a000
		TAX				; code used as ind data	at a000
		LDA		_str_libs_list,X ; code	used as	ind data at a000
		STA		word_6E		; code used as ind data	at a000
		LDA		_str_libs_list+1,X ; code used as ind data at a000
		STA		word_6E+1	; code used as ind data	at a000
		LDY		#0		; code used as ind data	at a000
		PLA				; code used as ind data	at a000
		BEQ		loc_3A9CC	; code used as ind data	at a000
		TAX				; code used as ind data	at a000
loc_3A9B9:				; CODE XREF: _b2_sC+34-j _b2_sC+38-j
		LDA		(word_6E),Y	; code used as ind data	at a000
		CMP		#$FF		; code used as ind data	at a000
		BEQ		loc_3A9C8	; code used as ind data	at a000
loc_3A9BF:				; CODE XREF: _b2_sC+3C-j
		INC		word_6E		; code used as ind data	at a000
		BNE		loc_3A9B9	; code used as ind data	at a000
		INC		word_6E+1	; code used as ind data	at a000
		JMP		loc_3A9B9	; code used as ind data	at a000
loc_3A9C8:				; CODE XREF: _b2_sC+30-j
		DEX				; code used as ind data	at a000
		BNE		loc_3A9BF	; code used as ind data	at a000
		INY				; code used as ind data	at a000
loc_3A9CC:				; CODE XREF: _b2_sC+29-j
		LDX		#$F		; code used as ind data	at a000
		LDA		#0		; code used as ind data	at a000
loc_3A9D0:				; CODE XREF: _b2_sC+46-j
		STA		word_4,X	; code used as ind data	at a000
		DEX				; code used as ind data	at a000
		BPL		loc_3A9D0	; code used as ind data	at a000
loc_3A9D5:				; CODE XREF: _b2_sC+54-j sub_3A9E8+1F-j
		LDA		(word_6E),Y	; code used as ind data	at a000
		CMP		#$FF		; code used as ind data	at a000
		BEQ		loc_3A9E3	; code used as ind data	at a000
		STA		word_4+1,X	; code used as ind data	at a000
		INY				; code used as ind data	at a000
		INX				; code used as ind data	at a000
		CPX		#$F		; code used as ind data	at a000
		BCC		loc_3A9D5	; code used as ind data	at a000
loc_3A9E3:				; CODE XREF: _b2_sC+4C-j
		LDA		#$60       ; code used as ind data at a000
		STA		word_4+1,X	; code used at a000
		RTS				; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_3A9E8:				; CODE XREF: _b2_sC+4-p
		TAY				; code used at a000
		PHA				; code used at a000
		TXA				; code used at a000
		PHA				; code used at a000
		TYA				; code used at a000
		BNE		loc_3AA0A	; code used at a000
		LDA		byte_60B7	; code used at a000
		LSR		; code used at a000
		BCC		loc_3AA0A	; code used at a000
		LDA		_str_lib_erdrick_ofs
		STA		word_6E
		LDA		_str_lib_erdrick_ofs+1
		STA		word_6E+1
		LDX		#$FF
		LDY		#0
		PLA
		PLA
		PLA
		PLA
		JMP		loc_3A9D5
loc_3AA0A:				; CODE XREF: sub_3A9E8+5-j sub_3A9E8+B-j
		PLA				; code used at a000
		TAX				; code used at a000
		PLA				; code used at a000
		RTS				; code used at a000
_str_libs_list:
		.WORD _str_lib0_items_low0 ; DATA XREF:	_b2_sC+1C-r _b2_sC+21-r
					; data used at a000
		.WORD _str_lib1_items_low1 ; data used at a000
		.WORD _str_lib2_enemy_low0 ; data used at a000
		.WORD _str_lib3_enemy_low1 ; data used at a000
		.WORD _str_lib4_spells	; data used at a000
		.WORD _str_lib5_classes	; data used at a000
		.WORD _str_lib6_sex	; data used at a000
		.WORD _str_lib7_locations ; data used at a000
		.WORD _str_lib8_items_hi0 ; data used at a000
		.WORD _str_lib9_items_hi1 ; data used at a000
		.WORD _str_libA_enemy_hi0 ; data used at a000
		.WORD _str_libB_enemy_hi1 ; data used at a000
_str_lib_erdrick_ofs:
		.WORD _str_lib_erdrick ; DATA XREF: sub_3A9E8+D-r
					; sub_3A9E8+12-r
_str_lib5_classes:
		; DATA XREF: BANK2:AA18-o
					; ind data used	at a000
		; ind	data used at a000
; [00000008 BYTES: BEGIN OF AREA BANK2:AA41. PRESS KEYPAD "-" TO COLLAPSE]
; [00000008 BYTES: END OF AREA BANK2:AA41. PRESS KEYPAD	"-" TO COLLAPSE]
		; ind	data used at a000
		;	ind data used at a000
		.BYTE	$2C,$0F,$1C,$19,$FF,$31,$0B,$11,$0F,$FF,$34,$1C,$13,$0F,$1D,$1E
		.BYTE	$FF,$37,$0B,$11,$0F,$FF,$3B,$0B,$1C,$1C,$13,$19
		.ROM	$0AA57, 19
		.BYTE	$2E,$19,$15,$0F,$1C,$FF
_str_lib_erdrick:
		.ROM	$0AA73, 8
					; DATA XREF: BANK2:_str_lib_erdrick_ofs-o
_str_lib6_sex:
		.ROM	$0AA7B, 12
					; DATA XREF: BANK2:AA1A-o
					; ind data used	at a000
_str_lib7_locations:
		; DATA XREF: BANK2:AA1C-o
					; ind data used	at a000
		;	ind data used at a000
		; ind	data used at a000
		;	ind data used at a000
		; ind	data used at a000
		;	ind data used at a000
; [00000008 BYTES: BEGIN OF AREA BANK2:AAA9. PRESS KEYPAD "-" TO COLLAPSE]
		;	ind data used at a000
; [00000008 BYTES: END OF AREA BANK2:AAA9. PRESS KEYPAD	"-" TO COLLAPSE]
		; ind	data used at a000
		; ind	data used at a000
		;	ind data used at a000
		;	ind data used at a000
		;	ind data used at a000
		; ind	data used at a000
		; ind	data used at a000
		;	ind data used at a000
		; ind	data used at a000
		;	ind data used at a000
		;	ind data used at a000
		;	ind data used at a000
		; ind	data used at a000
		.ROM	$0AA87, 170
_str_lib4_spells:
		; DATA XREF: BANK2:AA16-o
					; ind data used	at a000
		;	ind data used at a000
		;	ind data used at a000
		;	ind data used at a000
		; ind	data used at a000
		; ind	data used at a000
		; ind	data used at a000
		; ind	data used at a000
		; ind	data used at a000
		;	ind data used at a000
		;	ind data used at a000
		;	ind data used at a000
		;	ind data used at a000
		; ind	data used at a000
		;	ind data used at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind	data used at a000
		; ind	data used at a000
		;	ind data used at a000
		;	ind data used at a000
		;	ind data used at a000
		.ROM	$0AB31, 186
byte_3ABDB:
		; ind	data used at a000
		.ROM	$0ABEB, 9
byte_3ABE4:
		; ind	data used at a000
		;	ind data used at a000
		; ind	data used at a000
		.ROM	$0ABF4, 18
byte_3ABF6:
		; ind	data used at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		;	ind data used at a000
		; ind	data used at a000
		; ind	data used at a000
		;	ind data used at a000
		;	ind data used at a000
		;	ind data used at a000
		; ind	data used at a000
		; ind	data used at a000
		;	ind data used at a000
		;	ind data used at a000
		; ind	data used at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		;	ind data used at a000
		; ind	data used at a000
		; ind	data used at a000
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
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$0AC06, 267
_str_lib0_items_low0:
		; DATA XREF: BANK2:_str_libs_list-o
					; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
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
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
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
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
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
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$0AD11, 506
_str_lib8_items_hi0:
		; DATA XREF: BANK2:AA1E-o
					; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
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
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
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
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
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
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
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
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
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
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$0AF0B, 469
_str_lib1_items_low1:
		; DATA XREF: BANK2:AA10-o
					; ind data used	at a000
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
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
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
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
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
		; ind	data used at a000
		; ind data used	at a000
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
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$0B0E0, 411
_str_lib9_items_hi1:
		; DATA XREF: BANK2:AA20-o
					; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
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
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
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
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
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
		; ind data used	at a000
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
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$0B27B, 337
_str_lib2_enemy_low0:
		; DATA XREF:	BANK2:AA12-o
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
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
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
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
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
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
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
		; ind	data used at a000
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
		; ind	data used at a000
		; ind data used	at a000
		.ROM	$0B3CC, 610
_str_libA_enemy_hi0:
					; DATA XREF: BANK2:AA22-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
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
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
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
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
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
		; ind	data used at a000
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
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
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
		; ind	data used at a000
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
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$0B62E, 673
_str_lib3_enemy_low1:
		; DATA XREF: BANK2:AA14-o
					; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$0B8CF, 187
_str_libB_enemy_hi1:
		; DATA XREF: BANK2:AA24-o
					; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		;	ind data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind	data used at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		; ind data used	at a000
		.ROM	$0B98A, 286

		ECHO "bank 02 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
