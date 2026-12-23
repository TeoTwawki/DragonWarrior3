
		ORG $8000

; =============== S U B	R O U T	I N E =======================================
_apu_play:				; CODE XREF: NMI+24-P
		JMP		__apu_play	; code used at 8000
		.BYTE 0

		.WORD _b1E_s2		; data used at 8000
		.WORD _b1E_s3_apu_load	; data used at 8000
		.WORD _b1E_s4		; data used at 8000
		.WORD _b1E_s5		; data used at 8000
		.WORD _b1E_s6		; data used at 8000
		.WORD _b1E_s7		; data used at 8000

_apu_music_lib0:
		.WORD _chnl_empty,_chnl_stop,_chnl_stop,_chnl_stop
					; DATA XREF: _b1E_s3_apu_load+24-r
					; _b1E_s3_apu_load+1E-r
					; data used at 8000
		.WORD byte_2DCE17,byte_2DCE28,_chnl_stop,_chnl_stop ; data used	at 8000
		.WORD byte_2DC63E,byte_2DC719,_chnl_stop,_chnl_stop ; data used	at 8000
		.WORD byte_2DC7D3,byte_2DC89E,byte_2DC96B,_chnl_stop ; data used at 8000
		.WORD byte_2DC9F9,byte_2DCABC,byte_2DCB3A,_chnl_stop ; data used at 8000
		.WORD byte_2DCB8B,byte_2DCBC3,byte_2DCBFD,_chnl_stop ; data used at 8000
		.WORD byte_2DCCAA,byte_2DCD3A,byte_2DCDD2,_chnl_stop
		.WORD byte_2DD409,byte_2DD49C,byte_2DD531,_chnl_stop ; data used at 8000
		.WORD byte_2DD5E1,byte_2DD677,byte_2DD6DF,_chnl_stop ; data used at 8000
		.WORD byte_2DD73E,byte_2DD7D8,byte_2DD800,_chnl_stop ; data used at 8000
		.WORD byte_2DD824,byte_2DD84A,byte_2DD871,_chnl_stop ; data used at 8000
		.WORD byte_2DD8D1,byte_2DD9B5,byte_2DDA6D,_chnl_stop
		.WORD byte_2DD8B5,byte_2DD99C,byte_2DDA5C,_chnl_stop
		.WORD byte_2DE832,byte_2DE8E7,byte_2DE97D,_chnl_stop ; data used at 8000
		.WORD byte_2DEA64,byte_2DEAE7,byte_2DEA13,_chnl_stop
		.WORD byte_2DEB6B,byte_2DEC28,byte_2DEC9E,_chnl_stop ; data used at 8000
		.WORD byte_2DED16,byte_2DEDC7,byte_2DEEA1,byte_2DEF20 ;	data used at 8000
		.WORD byte_2DEF63,byte_2DEFCE,byte_2DF019,byte_2DF051
		.WORD byte_2DF065,byte_2DF221,byte_2DF11A,_chnl_stop ; data used at 8000
		.WORD byte_2DF2CE,byte_2DF2F9,byte_2DF321,_chnl_stop ; data used at 8000
		.WORD byte_2DCE33,byte_2DCE43,_chnl_stop,_chnl_stop ; data used	at 8000
		.WORD byte_2DCE4E,byte_2DCE65,byte_2DCE71,_chnl_stop ; data used at 8000
		.WORD byte_2DCE83,byte_2DCE7B,_chnl_stop,_chnl_stop ; data used	at 8000
		.WORD byte_2DCE9D,_chnl_stop,_chnl_stop,_chnl_stop ; data used at 8000
		.WORD byte_2DCC35,byte_2DCC71,byte_2DCCA0,_chnl_stop ; data used at 8000
		.WORD byte_2DDB7F,byte_2DDF19,byte_2DE2C1,byte_2DE576 ;	data used at 8000
		.WORD byte_2DCEB2,byte_2DCEE0,_chnl_stop,_chnl_stop ; data used	at 8000
		.WORD byte_2DCEFC,byte_2DCEFF,_chnl_stop,_chnl_stop
		.WORD _chnl_empty,_chnl_stop,byte_2DCF54,_chnl_stop
		.WORD byte_2DCF8E,byte_2DCFB4,byte_2DCF7E,_chnl_stop
		.WORD byte_2DCFC4,byte_2DCFD0,byte_2DCFDB,_chnl_stop
		.WORD byte_2DC690,byte_2DC73E,byte_2DC785,_chnl_stop ; data used at 8000
_apu_music_lib1:
		.WORD _chnl_empty,_chnl_stop,_chnl_stop,byte_2DCFE4
					; DATA XREF: _b1E_s3_apu_load+33-r
					; _b1E_s3_apu_load:loc_2DF931-r
		.WORD _chnl_empty,_chnl_stop,_chnl_stop,byte_2DCFEC ; data used	at 8000
		.WORD _chnl_empty,_chnl_stop,_chnl_stop,byte_2DCFF1 ; data used	at 8000
		.WORD _chnl_empty,_chnl_stop,_chnl_stop,byte_2DCFFE
		.WORD _chnl_empty,_chnl_stop,_chnl_stop,byte_2DD044
		.WORD _chnl_empty,_chnl_stop,_chnl_stop,byte_2DD055
		.WORD byte_2DDB19,byte_2DDB41,byte_2DDB71,_chnl_stop
		.WORD byte_2DFA59,byte_2DFABF,byte_2DFB25,_chnl_stop ; data used at 8000
		.WORD byte_2DE5FF,byte_2DE65B,byte_2DE6B6,_chnl_stop ; data used at 8000
		.WORD byte_2DE70F,byte_2DE78A,byte_2DE7F1,_chnl_stop ; data used at 8000
		.WORD byte_2DDB7F,byte_2DDF19,byte_2DE2C1,byte_2DE576
_chnl_empty:
		.BYTE $FF		; DATA XREF: BANK1E:_apu_music_lib0-o
					; BANK1E:80F0-o	BANK1E:_apu_music_lib1-o
					; BANK1E:8118-o	BANK1E:8120-o
					; BANK1E:8128-o	BANK1E:8130-o
					; BANK1E:8138-o
					; ind data used	at 8000
_chnl_stop:
		.WORD $94		; DATA XREF: BANK1E:_apu_music_lib0-o
					; BANK1E:8018-o	BANK1E:8020-o
					; BANK1E:8028-o	BANK1E:8030-o
					; BANK1E:8038-o	BANK1E:8040-o
					; BANK1E:8048-o	BANK1E:8050-o
					; BANK1E:8058-o	BANK1E:8060-o
					; BANK1E:8068-o	BANK1E:8070-o
					; BANK1E:8078-o	BANK1E:8080-o
					; BANK1E:8088-o	BANK1E:80A0-o
					; BANK1E:80A8-o	BANK1E:80B0-o
					; BANK1E:80B8-o	BANK1E:80C0-o
					; BANK1E:80C8-o	BANK1E:80D0-o
					; BANK1E:80E0-o	BANK1E:80E8-o
					; BANK1E:80F0-o	BANK1E:80F8-o
					; BANK1E:8100-o	BANK1E:8108-o
					; BANK1E:_apu_music_lib1-o BANK1E:8118-o
					; BANK1E:8120-o	BANK1E:8128-o
					; BANK1E:8130-o	BANK1E:8138-o
					; BANK1E:8140-o	BANK1E:8148-o
					; BANK1E:8150-o	BANK1E:8158-o
					; ind data used	at 8000
off_2DC16B:
		.WORD byte_2DC308	; DATA XREF: sub_2DF449+33-r
					; sub_2DF449:loc_2DF481-r
					; ind data used	at 8000
		.WORD byte_2DC306	; data used at 8000
		.WORD byte_2DC302	; data used at 8000
		.WORD byte_2DC319	; data used at 8000
		.WORD byte_2DC32B	; data used at 8000
		.WORD byte_2DC33E	; data used at 8000
		.WORD byte_2DC35B	; data used at 8000
		.WORD byte_2DC341	; data used at 8000
		.WORD byte_2DC367	; data used at 8000
		.WORD byte_2DC37A	; data used at 8000
		.WORD byte_2DC385	; data used at 8000
		.WORD byte_2DC39B	; data used at 8000
		.WORD byte_2DC3AD	; data used at 8000
		.WORD byte_2DC3D4
		.WORD byte_2DC3C6	; data used at 8000
		.WORD byte_2DC3BE
		.WORD byte_2DC3EA	; data used at 8000
		.WORD byte_2DC410	; data used at 8000
		.WORD byte_2DC3FD	; data used at 8000
		.WORD byte_2DC41B	; data used at 8000
		.WORD byte_2DC429	; data used at 8000
		.WORD byte_2DC437
		.WORD byte_2DC437
		.WORD byte_2DC44D
		.WORD byte_2DC461	; data used at 8000
		.WORD byte_2DC48E	; data used at 8000
		.WORD byte_2DC464	; data used at 8000
		.WORD byte_2DC499	; data used at 8000
		.WORD byte_2DC49A	; data used at 8000
		.WORD byte_2DC4A0	; data used at 8000
		.WORD byte_2DC4B8
		.WORD byte_2DC4C1	; data used at 8000
		.WORD byte_2DC4D9	; data used at 8000
		.WORD byte_2DC4E9	; data used at 8000
		.WORD byte_2DC44D	; data used at 8000
		.WORD byte_2DC516	; data used at 8000
		.WORD byte_2DC495	; data used at 8000
		.WORD byte_2DC4F7	; data used at 8000
		.WORD byte_2DC4F7	; data used at 8000
		.WORD byte_2DC504	; data used at 8000
		.WORD byte_2DC504	; data used at 8000
		.WORD byte_2DC527	; data used at 8000
		.WORD byte_2DC39B	; data used at 8000
		.WORD byte_2DC380	; data used at 8000
		.WORD byte_2DC549	; data used at 8000
		.WORD byte_2DC54D	; data used at 8000
		.WORD byte_2DC55C	; data used at 8000
		.WORD byte_2DC56B	; data used at 8000
		.WORD byte_2DC575	; data used at 8000
		.WORD byte_2DC58B	; data used at 8000
		.WORD byte_2DC59E	; data used at 8000
		.WORD byte_2DC5B0	; data used at 8000
		.WORD byte_2DC5B0	; data used at 8000
		.WORD byte_2DC5CA	; data used at 8000
		.WORD byte_2DC5BD	; data used at 8000
		.WORD byte_2DC59E	; data used at 8000
		.WORD byte_2DC5B0	; data used at 8000
		.WORD byte_2DC5A6	; data used at 8000
		.WORD byte_2DC5D4	; data used at 8000
		.WORD byte_2DC5F8	; data used at 8000
		.WORD byte_2DC529	; data used at 8000
		.WORD byte_2DC52B	; data used at 8000
		.WORD byte_2DC52D	; data used at 8000
		.WORD byte_2DC52F	; data used at 8000
		.WORD byte_2DC532	; data used at 8000
		.WORD byte_2DC535	; data used at 8000
		.WORD byte_2DC538
		.WORD byte_2DC53B	; data used at 8000
		.WORD byte_2DC53E	; data used at 8000
		.WORD byte_2DC541	; data used at 8000
		.WORD byte_2DC544	; data used at 8000
		.WORD byte_2DC547	; data used at 8000
		.WORD byte_2DC4AD
		.WORD byte_2DC2EA	; data used at 8000
		.WORD byte_2DC2AA	; data used at 8000
		.WORD byte_2DC2D1	; data used at 8000
		.WORD byte_2DC292	; data used at 8000
		.WORD byte_2DC295	; data used at 8000
		.WORD byte_2DC26E	; data used at 8000
		.WORD byte_2DC23A	; data used at 8000
		.WORD byte_2DC477	; data used at 8000
		.WORD byte_2DC211	; data used at 8000
		.WORD byte_2DC231	; data used at 8000
byte_2DC211:
					; DATA XREF: BANK1E:820D-o
		;	ind data used at 8000
		.ROM	$78221, 32
byte_2DC231:
		; DATA XREF: BANK1E:820F-o
		.ROM	$78241, 9
					; ind data used	at 8000
byte_2DC23A:
					; DATA XREF: BANK1E:8209-o
		;	ind data used at 8000
		.ROM	$7824A, 52
byte_2DC26E:
					; DATA XREF: BANK1E:8207-o
		;	ind data used at 8000
		.ROM	$7827E, 36
byte_2DC292:
		.BYTE $3E,$37,	0	; DATA XREF: BANK1E:8203-o
					; ind data used	at 8000
byte_2DC295:
					; DATA XREF: BANK1E:8205-o
		; ind	data used at 8000
		.ROM	$782A5, 21
byte_2DC2AA:
					; DATA XREF: BANK1E:81FF-o
		;	ind data used at 8000
		.ROM	$782BA, 39
byte_2DC2D1:
					; DATA XREF: BANK1E:8201-o
		; ind	data used at 8000
		.ROM	$782E1, 25
byte_2DC2EA:
					; DATA XREF: BANK1E:81FD-o
		;	ind data used at 8000
		.ROM	$782FA, 24
byte_2DC302:
		.BYTE $3F,$7E,$BE,  0	; DATA XREF: BANK1E:816F-o
					; ind data used	at 8000
byte_2DC306:
		.BYTE $7D,  2		; DATA XREF: BANK1E:816D-o
					; ind data used	at 8000
byte_2DC308:
					; DATA XREF: BANK1E:off_2DC16B-o
		; ind data used	at 8000
		.ROM	$78318, 17
byte_2DC319:
					; DATA XREF: BANK1E:8171-o
		; ind data used	at 8000
		.ROM	$78329, 18
byte_2DC32B:
					; DATA XREF: BANK1E:8173-o
		; ind data used	at 8000
		.ROM	$7833B, 19
byte_2DC33E:
		.BYTE $BA,$BF,	5	; DATA XREF: BANK1E:8175-o
					; ind data used	at 8000
byte_2DC341:
					; DATA XREF: BANK1E:8179-o
		;	ind data used at 8000
		.ROM	$78351, 26
byte_2DC35B:
		.ROM	$7836B, 12
					; DATA XREF: BANK1E:8177-o
					; ind data used	at 8000
byte_2DC367:
					; DATA XREF: BANK1E:817B-o
		; ind data used	at 8000
		.ROM	$78377, 19
byte_2DC37A:
		.BYTE $B6,$B6,$B5,$B5,$B4,  4 ;	DATA XREF: BANK1E:817D-o
					; ind data used	at 8000
byte_2DC380:
		.BYTE $BA,$BC,$BD,$B0,	3 ; DATA XREF: BANK1E:81C1-o
					; ind data used	at 8000
byte_2DC385:
					; DATA XREF: BANK1E:817F-o
		;	ind data used at 8000
		.ROM	$78395, 22
byte_2DC39B:
					; DATA XREF: BANK1E:8181-o BANK1E:81BF-o
		; ind data used	at 8000
		.ROM	$783AB, 18
byte_2DC3AD:
					; DATA XREF: BANK1E:8183-o
		; ind data used	at 8000
		.ROM	$783BD, 17
byte_2DC3BE:
		;	DATA XREF: BANK1E:8189-o
		.ROM	$783CE, 8
byte_2DC3C6:
		.ROM	$783D6, 14
					; DATA XREF: BANK1E:8187-o
					; ind data used	at 8000
byte_2DC3D4:
					; DATA XREF: BANK1E:8185-o
		.ROM	$783E4, 22
byte_2DC3EA:
					; DATA XREF: BANK1E:818B-o
		; ind data used	at 8000
		.ROM	$783FA, 19
byte_2DC3FD:
					; DATA XREF: BANK1E:818F-o
		; ind data used	at 8000
		.ROM	$7840D, 19
byte_2DC410:
		; DATA XREF: BANK1E:818D-o
		.ROM	$78420, 11
					; ind data used	at 8000
byte_2DC41B:
		.ROM	$7842B, 14
					; DATA XREF: BANK1E:8191-o
					; ind data used	at 8000
byte_2DC429:
		.ROM	$78439, 14
					; DATA XREF: BANK1E:8193-o
					; ind data used	at 8000
byte_2DC437:
					; DATA XREF: BANK1E:8195-o BANK1E:8197-o
		.ROM	$78447, 22
byte_2DC44D:
					; DATA XREF: BANK1E:8199-o BANK1E:81AF-o
		; ind data used	at 8000
		.ROM	$7845D, 20
byte_2DC461:
		.BYTE $B6,$B8,$BA	; DATA XREF: BANK1E:819B-o
					; ind data used	at 8000
byte_2DC464:
					; DATA XREF: BANK1E:819F-o
		; ind data used	at 8000
		.ROM	$78474, 19
byte_2DC477:
					; DATA XREF: BANK1E:820B-o
		; ind	data used at 8000
		.ROM	$78487, 23
byte_2DC48E:
		.BYTE $B5,$B7,$B9,$BA,$B9,$B8,	3 ; DATA XREF: BANK1E:819D-o
					; ind data used	at 8000
byte_2DC495:
		.BYTE $3F,$37,$30,  2	; DATA XREF: BANK1E:81B3-o
					; ind data used	at 8000
byte_2DC499:
		.BYTE $3F		; DATA XREF: BANK1E:81A1-o
					; ind data used	at 8000
byte_2DC49A:
		.BYTE $3B,$37,$33,$30,$30,  4 ;	DATA XREF: BANK1E:81A3-o
					; ind data used	at 8000
byte_2DC4A0:
		.ROM	$784B0, 13
					; DATA XREF: BANK1E:81A5-o
					; ind data used	at 8000
byte_2DC4AD:
		; DATA XREF: BANK1E:81FB-o
		.ROM	$784BD, 11
byte_2DC4B8:
		; DATA XREF: BANK1E:81A7-o
		.ROM	$784C8, 9
byte_2DC4C1:
					; DATA XREF: BANK1E:81A9-o
		;	ind data used at 8000
		.ROM	$784D1, 24
byte_2DC4D9:
		.ROM	$784E9, 16
					; DATA XREF: BANK1E:81AB-o
					; ind data used	at 8000
byte_2DC4E9:
		.ROM	$784F9, 14
					; DATA XREF: BANK1E:81AD-o
					; ind data used	at 8000
byte_2DC4F7:
		.ROM	$78507, 13
					; DATA XREF: BANK1E:81B5-o BANK1E:81B7-o
					; ind data used	at 8000
byte_2DC504:
					; DATA XREF: BANK1E:81B9-o BANK1E:81BB-o
		; ind data used	at 8000
		.ROM	$78514, 18
byte_2DC516:
					; DATA XREF: BANK1E:81B1-o
		; ind data used	at 8000
		.ROM	$78526, 17
byte_2DC527:
		.BYTE $3F,  0		; DATA XREF: BANK1E:81BD-o
					; ind data used	at 8000
byte_2DC529:
		.BYTE $B1,  0		; DATA XREF: BANK1E:81E3-o
					; ind data used	at 8000
byte_2DC52B:
		.BYTE $B2,  0		; DATA XREF: BANK1E:81E5-o
					; ind data used	at 8000
byte_2DC52D:
		.BYTE $B3,  0		; DATA XREF: BANK1E:81E7-o
					; ind data used	at 8000
byte_2DC52F:
		.BYTE $B4,$73,	0	; DATA XREF: BANK1E:81E9-o
					; ind data used	at 8000
byte_2DC532:
		.BYTE $B5,$74,	0	; DATA XREF: BANK1E:81EB-o
					; ind data used	at 8000
byte_2DC535:
		.BYTE $B6,$75,	0	; DATA XREF: BANK1E:81ED-o
					; ind data used	at 8000
byte_2DC538:
		.BYTE $B7,$75,	0	; DATA XREF: BANK1E:81EF-o
byte_2DC53B:
		.BYTE $B8,$35,	0	; DATA XREF: BANK1E:81F1-o
					; ind data used	at 8000
byte_2DC53E:
		.BYTE $BA,$35,	0	; DATA XREF: BANK1E:81F3-o
					; ind data used	at 8000
byte_2DC541:
		.BYTE $7C,$35,	0	; DATA XREF: BANK1E:81F5-o
					; ind data used	at 8000
byte_2DC544:
		.BYTE $7E,$35,	0	; DATA XREF: BANK1E:81F7-o
					; ind data used	at 8000
byte_2DC547:
		.BYTE $BF,  0		; DATA XREF: BANK1E:81F9-o
					; ind data used	at 8000
byte_2DC549:
		.BYTE $3F,$3F,$7F,  2	; DATA XREF: BANK1E:81C3-o
					; ind data used	at 8000
byte_2DC54D:
		.ROM	$7855D, 15
					; DATA XREF: BANK1E:81C5-o
					; ind data used	at 8000
byte_2DC55C:
		.ROM	$7856C, 15
					; DATA XREF: BANK1E:81C7-o
					; ind data used	at 8000
byte_2DC56B:
		;	DATA XREF: BANK1E:81C9-o
		.ROM	$7857B, 10
					; ind data used	at 8000
byte_2DC575:
					; DATA XREF: BANK1E:81CB-o
		;	ind data used at 8000
		.ROM	$78585, 22
byte_2DC58B:
					; DATA XREF: BANK1E:81CD-o
		; ind data used	at 8000
		.ROM	$7859B, 19
byte_2DC59E:
		;	DATA XREF: BANK1E:81CF-o
		.ROM	$785AE, 8
					; BANK1E:81D9-o
					; ind data used	at 8000
byte_2DC5A6:
		;	DATA XREF: BANK1E:81DD-o
		.ROM	$785B6, 10
					; ind data used	at 8000
byte_2DC5B0:
		.ROM	$785C0, 13
					; DATA XREF: BANK1E:81D1-o BANK1E:81D3-o
					; BANK1E:81DB-o
					; ind data used	at 8000
byte_2DC5BD:
		.ROM	$785CD, 13
					; DATA XREF: BANK1E:81D7-o
					; ind data used	at 8000
byte_2DC5CA:
		;	DATA XREF: BANK1E:81D5-o
		.ROM	$785DA, 10
					; ind data used	at 8000
byte_2DC5D4:
					; DATA XREF: BANK1E:81DF-o
		;	ind data used at 8000
		.ROM	$785E4, 36
byte_2DC5F8:
					; DATA XREF: BANK1E:81E1-o
		; ind	data used at 8000
		.ROM	$78608, 21
off_2DC60D:
		.WORD byte_2DC611	; DATA XREF: sub_2DF77A+7-r
					; sub_2DF77A+C-r
		.WORD byte_2DC62C	; data used at 8000
byte_2DC611:
					; DATA XREF: BANK1E:off_2DC60D-o
		.ROM	$78621, 27
byte_2DC62C:
					; DATA XREF: BANK1E:860F-o
		; ind data used	at 8000
		.ROM	$7863C, 18
byte_2DC63E:
					; DATA XREF: BANK1E:8020-o
		;	ind data used at 8000
		.ROM	$7864E, 82
byte_2DC690:
		;	DATA XREF: BANK1E:8108-o
		.ROM	$786A0, 10
					; ind data used	at 8000
byte_2DC69A:
					; DATA XREF: BANK1E:8717-o
		;	ind data used at 8000
		.ROM	$786AA, 125
		.WORD byte_2DC69A	; ind data used	at 8000
byte_2DC719:
					; DATA XREF: BANK1E:8020-o
		;	ind data used at 8000
		.ROM	$78729, 37
byte_2DC73E:
		.BYTE $E1,  8,$F7	; DATA XREF: BANK1E:8108-o
					; ind data used	at 8000
byte_2DC741:
					; DATA XREF: BANK1E:8783-o
		;	ind data used at 8000
		.ROM	$78751, 66
		.WORD byte_2DC741	; ind data used	at 8000
byte_2DC785:
		.BYTE $94,$18		; DATA XREF: BANK1E:8108-o
					; ind data used	at 8000
byte_2DC787:
					; DATA XREF: BANK1E:87D1-o
		;	ind data used at 8000
		.ROM	$78797, 74
		.WORD byte_2DC787	; ind data used	at 8000
byte_2DC7D3:
		.BYTE $5D,$E1,$14	; DATA XREF: BANK1E:8028-o
					; ind data used	at 8000
byte_2DC7D6:
					; DATA XREF: BANK1E:889C-o
		;	ind data used at 8000
		.ROM	$787E6, 198
		.WORD byte_2DC7D6	; ind data used	at 8000
byte_2DC89E:
					; DATA XREF: BANK1E:8028-o BANK1E:8969-o
		;	ind data used at 8000
		.ROM	$788AE, 203
		.WORD byte_2DC89E	; ind data used	at 8000
byte_2DC96B:
					; DATA XREF: BANK1E:8028-o BANK1E:89F7-o
		;	ind data used at 8000
		.ROM	$7897B, 140
		.WORD byte_2DC96B	; ind data used	at 8000
byte_2DC9F9:
		.BYTE $78,$E1, $C	; DATA XREF: BANK1E:8030-o
					; ind data used	at 8000
byte_2DC9FC:
					; DATA XREF: BANK1E:8ABA-o
		;	ind data used at 8000
		.ROM	$78A0C, 190
		.WORD byte_2DC9FC	; ind data used	at 8000
byte_2DCABC:
		.BYTE $E1, $C		; DATA XREF: BANK1E:8030-o
					; ind data used	at 8000
byte_2DCABE:
					; DATA XREF: BANK1E:8B38-o
		;	ind data used at 8000
		.ROM	$78ACE, 122
		.WORD byte_2DCABE	; ind data used	at 8000
byte_2DCB3A:
					; DATA XREF: BANK1E:8030-o BANK1E:8B89-o
		;	ind data used at 8000
		.ROM	$78B4A, 79
		.WORD byte_2DCB3A	; ind data used	at 8000
byte_2DCB8B:
		.BYTE $69,$E1,$16	; DATA XREF: BANK1E:8038-o
					; ind data used	at 8000
byte_2DCB8E:
					; DATA XREF: BANK1E:8BC1-o BANK1E:8C6F-o
		;	ind data used at 8000
		.ROM	$78B9E, 51
		.WORD byte_2DCB8E	; ind data used	at 8000
byte_2DCBC3:
		.BYTE $E1,$16		; DATA XREF: BANK1E:8038-o
					; ind data used	at 8000
byte_2DCBC5:
					; DATA XREF: BANK1E:8BFB-o BANK1E:8C9E-o
		;	ind data used at 8000
		.ROM	$78BD5, 54
		.WORD byte_2DCBC5	; ind data used	at 8000
byte_2DCBFD:
					; DATA XREF: BANK1E:8038-o BANK1E:8C33-o
					; BANK1E:8CA8-o
		;	ind data used at 8000
		.ROM	$78C0D, 54
		.WORD byte_2DCBFD	; ind data used	at 8000
byte_2DCC35:
					; DATA XREF: BANK1E:80D0-o
		;	ind data used at 8000
		.ROM	$78C45, 58
		.WORD byte_2DCB8E	; ind data used	at 8000
byte_2DCC71:
					; DATA XREF: BANK1E:80D0-o
		;	ind data used at 8000
		.ROM	$78C81, 45
		.WORD byte_2DCBC5	; ind data used	at 8000
byte_2DCCA0:
		;	DATA XREF: BANK1E:80D0-o
		.ROM	$78CB0, 8
					; ind data used	at 8000
		.WORD byte_2DCBFD	; ind data used	at 8000
byte_2DCCAA:
		.BYTE $5F,$E1,$1E	; DATA XREF: BANK1E:8040-o
byte_2DCCAD:
					; DATA XREF: BANK1E:8D38-o
		.ROM	$78CBD, 139
		.WORD byte_2DCCAD
byte_2DCD3A:
		.BYTE $94, $C,$E1,$1A	; DATA XREF: BANK1E:8040-o
byte_2DCD3E:
					; DATA XREF: BANK1E:8DD0-o
		.ROM	$78D4E, 146
		.WORD byte_2DCD3E
byte_2DCDD2:
		.BYTE $94,$8C,	6	; DATA XREF: BANK1E:8040-o
byte_2DCDD5:
					; DATA XREF: BANK1E:8E15-o
		.ROM	$78DE5, 64
		.WORD byte_2DCDD5
byte_2DCE17:
					; DATA XREF: BANK1E:8018-o
		; ind data used	at 8000
		.ROM	$78E27, 17
byte_2DCE28:
		; DATA XREF: BANK1E:8018-o
		.ROM	$78E38, 11
					; ind data used	at 8000
byte_2DCE33:
		.ROM	$78E43, 16
					; DATA XREF: BANK1E:80B0-o
					; ind data used	at 8000
byte_2DCE43:
		; DATA XREF: BANK1E:80B0-o
		.ROM	$78E53, 11
					; ind data used	at 8000
byte_2DCE4E:
					; DATA XREF: BANK1E:80B8-o
		; ind	data used at 8000
		.ROM	$78E5E, 23
byte_2DCE65:
		.ROM	$78E75, 12
					; DATA XREF: BANK1E:80B8-o
					; ind data used	at 8000
byte_2DCE71:
		;	DATA XREF: BANK1E:80B8-o
		.ROM	$78E81, 10
					; ind data used	at 8000
byte_2DCE7B:
		.BYTE $E1, $A,$94,$81,	2,$FE ;	DATA XREF: BANK1E:80C0-o
					; ind data used	at 8000
		.WORD byte_2DCE86	; ind data used	at 8000
byte_2DCE83:
		.BYTE $78,$E1, $A	; DATA XREF: BANK1E:80C0-o
					; ind data used	at 8000
byte_2DCE86:
					; DATA XREF: BANK1E:8E81-o
		; ind	data used at 8000
		.ROM	$78E96, 23
byte_2DCE9D:
					; DATA XREF: BANK1E:80C8-o
		; ind	data used at 8000
		.ROM	$78EAD, 21
byte_2DCEB2:
					; DATA XREF: BANK1E:80E0-o
		;	ind data used at 8000
		.ROM	$78EC2, 46
byte_2DCEE0:
					; DATA XREF: BANK1E:80E0-o
		;	ind data used at 8000
		.ROM	$78EF0, 28
byte_2DCEFC:
		.BYTE $32,$94,	3	; DATA XREF: BANK1E:80E8-o
					; ind data used	at 8000
byte_2DCEFF:
					; DATA XREF: BANK1E:80E8-o
		.ROM	$78F0F, 85
byte_2DCF54:
					; DATA XREF: BANK1E:80F0-o
		.ROM	$78F64, 42
byte_2DCF7E:
		.ROM	$78F8E, 16
					; DATA XREF: BANK1E:80F8-o
byte_2DCF8E:
					; DATA XREF: BANK1E:80F8-o
		.ROM	$78F9E, 38
byte_2DCFB4:
		.ROM	$78FC4, 16
					; DATA XREF: BANK1E:80F8-o
byte_2DCFC4:
		.ROM	$78FD4, 12
					; DATA XREF: BANK1E:8100-o
byte_2DCFD0:
		; DATA XREF: BANK1E:8100-o
		.ROM	$78FE0, 11
byte_2DCFDB:
		; DATA XREF: BANK1E:8100-o
		.ROM	$78FEB, 9
byte_2DCFE4:
		.BYTE $E1,$7E		; DATA XREF: BANK1E:_apu_music_lib1-o
byte_2DCFE6:
		.BYTE $FE		; DATA XREF: BANK1E:8FEA-o BANK1E:8FEF-o
					; BANK1E:8FF4-o
					; ind data used	at 8000
		.WORD byte_2DCFF6	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DCFE6	; ind data used	at 8000
byte_2DCFEC:
		.BYTE $E1,$86,$FE	; DATA XREF: BANK1E:8118-o
					; ind data used	at 8000
		.WORD byte_2DCFE6	; ind data used	at 8000
byte_2DCFF1:
		.BYTE $E1,$8A,$FE	; DATA XREF: BANK1E:8120-o
					; ind data used	at 8000
		.WORD byte_2DCFE6	; ind data used	at 8000
byte_2DCFF6:
		;	DATA XREF: BANK1E:8FE7-o
		.ROM	$79006, 8
					; ind data used	at 8000
byte_2DCFFE:
		.BYTE $E1,$8A,$FE	; DATA XREF: BANK1E:8128-o
		.WORD byte_2DD03B
		.BYTE $FE
		.WORD byte_2DD03B
		.BYTE $FE
		.WORD byte_2DD03B
		.BYTE $FE
		.WORD byte_2DD03B
		.BYTE $E1,$88,$FE
		.WORD byte_2DD03B
		.BYTE $FE
		.WORD byte_2DD03B
		.BYTE $FE
		.WORD byte_2DD03B
		.BYTE $FE
		.WORD byte_2DD03B
		.BYTE $E1,$86,$FE
		.WORD byte_2DD03B
		.BYTE $FE
		.WORD byte_2DD03B
		.BYTE $FE
		.WORD byte_2DD03B
		.BYTE $E1,$82,$FE
		.WORD byte_2DD03B
		.BYTE $FE
		.WORD byte_2DD03B
		.BYTE $E1,$7E,$FE
		.WORD byte_2DD03B
		.BYTE $E1,$7A,$FE
		.WORD byte_2DD03B
		.BYTE $94,$18,$94,  0
byte_2DD03B:
		; DATA XREF: BANK1E:9001-o
		.ROM	$7904B, 9
					; BANK1E:9004-o	BANK1E:9007-o
					; BANK1E:900A-o	BANK1E:900F-o
					; BANK1E:9012-o	BANK1E:9015-o
					; BANK1E:9018-o	BANK1E:901D-o
					; BANK1E:9020-o	BANK1E:9023-o
					; BANK1E:9028-o	BANK1E:902B-o
					; BANK1E:9030-o	BANK1E:9035-o
byte_2DD044:
		.ROM	$79054, 15
					; DATA XREF: BANK1E:8130-o BANK1E:9053-o
		.WORD byte_2DD044
byte_2DD055:
					; DATA XREF: BANK1E:8138-o
		.ROM	$79065, 17
off_2DD066:
		.WORD byte_2DD1CE-$8000	; DATA XREF: _b1E_s3_apu_load+8A-r
					; _b1E_s3_apu_load+9B-r
					; data used at 8000
		.WORD byte_2DD1E5-$8000	; data used at 8000
		.WORD byte_2DD1F5-$8000	; data used at 8000
		.WORD byte_2DD207-$8000	; data used at 8000
		.WORD byte_2DD20E	; data used at 8000
		.WORD byte_2DD214	; data used at 8000
		.WORD byte_2DD21D-$8000	; data used at 8000
		.WORD byte_2DD228-$8000	; data used at 8000
		.WORD byte_2DD237	; data used at 8000
		.WORD byte_2DD241-$8000	; data used at 8000
		.WORD byte_2DD24C	; data used at 8000
		.WORD byte_2DD256	; data used at 8000
		.WORD byte_2DD25E	; data used at 8000
		.WORD byte_2DD266	; data used at 8000
		.WORD byte_2DD272	; data used at 8000
		.WORD byte_2DD27B	; data used at 8000
		.WORD byte_2DD1BC-$8000	; data used at 8000
		.WORD byte_2DD1A2	; data used at 8000
		.WORD byte_2DD28C	; data used at 8000
		.WORD byte_2DD2AB	; data used at 8000
		.WORD byte_2DD294-$8000	; data used at 8000
		.WORD byte_2DD2A5	; data used at 8000
		.WORD byte_2DD326-$8000	; data used at 8000
		.WORD byte_2DD351-$8000
		.WORD byte_2DD35D-$8000	; data used at 8000
		.WORD byte_2DD365
		.WORD byte_2DD380-$8000	; data used at 8000
		.WORD byte_2DD38C-$8000	; data used at 8000
		.WORD byte_2DD3D1-$8000	; data used at 8000
		.WORD byte_2DD3B7-$8000
		.WORD byte_2DD3A0
		.WORD byte_2DD3C4
		.WORD byte_2DD3E2	; data used at 8000
		.WORD byte_2DD3EE	; data used at 8000
		.WORD byte_2DD3F7-$8000
		.WORD byte_2DD0CD-$8000	; data used at 8000
		.WORD byte_2DD0D3-$8000	; data used at 8000
		.WORD byte_2DD12E-$8000	; data used at 8000
		.WORD byte_2DD0F4-$8000	; data used at 8000
		.WORD byte_2DD0E1-$8000	; data used at 8000
		.WORD byte_2DD0D9-$8000	; data used at 8000
		.WORD byte_2DD0BE
		.WORD byte_2DD1C4-$8000	; data used at 8000
		.WORD byte_2DD0BE-$8000	; data used at 8000
byte_2DD0BE:
		.ROM	$790CE, 15
					; DATA XREF: BANK1E:90B8-o BANK1E:90BC-o
					; ind data used	at 8000
byte_2DD0CD:
		.BYTE $E1,$96,$57,$18,$94,  0 ;	DATA XREF: BANK1E:90AC-o
					; ind data used	at 8000
byte_2DD0D3:
		.BYTE $E1,$94,$58,$30,$94,  0 ;	DATA XREF: BANK1E:90AE-o
					; ind data used	at 8000
byte_2DD0D9:
		;	DATA XREF: BANK1E:90B6-o
		.ROM	$790E9, 8
					; ind data used	at 8000
byte_2DD0E1:
					; DATA XREF: BANK1E:90B4-o
		; ind data used	at 8000
		.ROM	$790F1, 19
byte_2DD0F4:
					; DATA XREF: BANK1E:90B2-o
		;	ind data used at 8000
		.ROM	$79104, 58
byte_2DD12E:
					; DATA XREF: BANK1E:90B0-o
		;	ind data used at 8000
		.ROM	$7913E, 116
byte_2DD1A2:
					; DATA XREF: BANK1E:9088-o
		;	ind data used at 8000
		.ROM	$791B2, 26
byte_2DD1BC:
		;	DATA XREF: BANK1E:9086-o
		.ROM	$791CC, 8
					; ind data used	at 8000
byte_2DD1C4:
		;	DATA XREF: BANK1E:90BA-o
		.ROM	$791D4, 10
					; ind data used	at 8000
byte_2DD1CE:
		; DATA XREF: BANK1E:off_2DD066-o
					; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$791DE, 23
byte_2DD1E5:
		; DATA XREF: BANK1E:9068-o
					; ind data used	at 8000
		; ind	data used at 8000
		.ROM	$791F5, 16
byte_2DD1F5:
		; DATA XREF: BANK1E:906A-o
					; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79205, 18
byte_2DD207:
		.BYTE $E1		; DATA XREF: BANK1E:906C-o
					; ind data used	at 8000
		.BYTE  $C,$5A,	6, $D,$94,  0 ;	ind data used at 8000
byte_2DD20E:
		.BYTE $E1, $E,$90,  4,$94,  0 ;	DATA XREF: BANK1E:906E-o
					; ind data used	at 8000
byte_2DD214:
		; DATA XREF: BANK1E:9070-o
		.ROM	$79224, 9
					; ind data used	at 8000
byte_2DD21D:
		; DATA XREF: BANK1E:9072-o
					; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$7922D, 11
byte_2DD228:
		.ROM	$79238, 15
					; DATA XREF: BANK1E:9074-o
					; ind data used	at 8000
byte_2DD237:
		;	DATA XREF: BANK1E:9076-o
		.ROM	$79247, 10
					; ind data used	at 8000
byte_2DD241:
		; DATA XREF: BANK1E:9078-o
		.ROM	$79251, 11
					; ind data used	at 8000
byte_2DD24C:
		;	DATA XREF: BANK1E:907A-o
		.ROM	$7925C, 10
					; ind data used	at 8000
byte_2DD256:
		;	DATA XREF: BANK1E:907C-o
		.ROM	$79266, 8
					; ind data used	at 8000
byte_2DD25E:
		;	DATA XREF: BANK1E:907E-o
		.ROM	$7926E, 8
					; ind data used	at 8000
byte_2DD266:
		.ROM	$79276, 12
					; DATA XREF: BANK1E:9080-o
					; ind data used	at 8000
byte_2DD272:
		; DATA XREF: BANK1E:9082-o
		.ROM	$79282, 9
					; ind data used	at 8000
byte_2DD27B:
					; DATA XREF: BANK1E:9084-o
		; ind data used	at 8000
		.ROM	$7928B, 17
byte_2DD28C:
		;	DATA XREF: BANK1E:908A-o
		.ROM	$7929C, 8
					; ind data used	at 8000
byte_2DD294:
					; DATA XREF: BANK1E:908E-o
		; ind data used	at 8000
		.ROM	$792A4, 17
byte_2DD2A5:
		.BYTE $E1,$56,$78,  2,$94,  0 ;	DATA XREF: BANK1E:9090-o
					; ind data used	at 8000
byte_2DD2AB:
					; DATA XREF: BANK1E:908C-o
		;	ind data used at 8000
		.ROM	$792BB, 123
byte_2DD326:
					; DATA XREF: BANK1E:9092-o
		;	ind data used at 8000
		.ROM	$79336, 43
byte_2DD351:
		.ROM	$79361, 12
					; DATA XREF: BANK1E:9094-o
byte_2DD35D:
		;	DATA XREF: BANK1E:9096-o
		.ROM	$7936D, 8
					; ind data used	at 8000
byte_2DD365:
					; DATA XREF: BANK1E:9098-o
		.ROM	$79375, 27
byte_2DD380:
		.ROM	$79390, 12
					; DATA XREF: BANK1E:909A-o
					; ind data used	at 8000
byte_2DD38C:
					; DATA XREF: BANK1E:909C-o
		; ind data used	at 8000
		.ROM	$7939C, 20
byte_2DD3A0:
					; DATA XREF: BANK1E:90A2-o
		.ROM	$793B0, 23
byte_2DD3B7:
		.ROM	$793C7, 13
					; DATA XREF: BANK1E:90A0-o
byte_2DD3C4:
		.ROM	$793D4, 13
					; DATA XREF: BANK1E:90A4-o
byte_2DD3D1:
					; DATA XREF: BANK1E:909E-o
		; ind data used	at 8000
		.ROM	$793E1, 17
byte_2DD3E2:
		.ROM	$793F2, 12
					; DATA XREF: BANK1E:90A6-o
					; ind data used	at 8000
byte_2DD3EE:
		; DATA XREF: BANK1E:90A8-o
		.ROM	$793FE, 9
					; ind data used	at 8000
byte_2DD3F7:
					; DATA XREF: BANK1E:90AA-o
		.ROM	$79407, 18
byte_2DD409:
					; DATA XREF: BANK1E:8048-o
		; ind	data used at 8000
		.ROM	$79419, 21
byte_2DD41E:
					; DATA XREF: BANK1E:948E-o
		;	ind data used at 8000
		.ROM	$7942E, 79
		.WORD byte_2DD490	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$7947F, 8
		.WORD byte_2DD490	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79489, 21
		.WORD byte_2DD41E	; ind data used	at 8000
byte_2DD490:
		.ROM	$794A0, 12
					; DATA XREF: BANK1E:946D-o BANK1E:9477-o
					; ind data used	at 8000
byte_2DD49C:
					; DATA XREF: BANK1E:8048-o
		; ind data used	at 8000
		.ROM	$794AC, 20
byte_2DD4B0:
					; DATA XREF: BANK1E:950E-o
		;	ind data used at 8000
		.ROM	$794C0, 59
		.WORD byte_2DD510	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DD510	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DD527	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79503, 8
		.WORD byte_2DD527	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$7950D, 17
		.WORD byte_2DD4B0	; ind data used	at 8000
byte_2DD510:
					; DATA XREF: BANK1E:94EB-o BANK1E:94EE-o
		; ind	data used at 8000
		.ROM	$79520, 23
byte_2DD527:
		;	DATA XREF: BANK1E:94F1-o
		.ROM	$79537, 10
					; BANK1E:94FB-o
					; ind data used	at 8000
byte_2DD531:
		.BYTE $94,$30		; DATA XREF: BANK1E:8048-o
					; ind data used	at 8000
byte_2DD533:
		.BYTE $FE		; DATA XREF: BANK1E:95C2-o
					; ind data used	at 8000
		.WORD byte_2DD5C4	; ind data used	at 8000
		.BYTE $65,$86,	4,$1A,$14,$FE ;	ind data used at 8000
		.WORD byte_2DD5D7	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DD5C4	; ind data used	at 8000
		.BYTE $65,$86,	4,$1A,$15,$FE ;	ind data used at 8000
		.WORD byte_2DD5D7	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DD5C4	; ind data used	at 8000
		.BYTE $65,$86,	4,$1A,$17,$FE ;	ind data used at 8000
		.WORD byte_2DD5D7	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79564, 24
		.WORD byte_2DD5D7	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$7957E, 84
		.WORD byte_2DD533	; ind data used	at 8000
byte_2DD5C4:
					; DATA XREF: BANK1E:9534-o BANK1E:953F-o
					; BANK1E:954A-o
		; ind data used	at 8000
		.ROM	$795D4, 19
byte_2DD5D7:
		;	DATA XREF: BANK1E:953C-o
		.ROM	$795E7, 10
					; BANK1E:9547-o	BANK1E:9552-o
					; BANK1E:956C-o
					; ind data used	at 8000
byte_2DD5E1:
		.BYTE $6E,$FB,	2,$E1,$24 ; DATA XREF: BANK1E:8050-o
					; ind data used	at 8000
byte_2DD5E6:
					; DATA XREF: BANK1E:9675-o
		;	ind data used at 8000
		.ROM	$795F6, 143
		.WORD byte_2DD5E6	; ind data used	at 8000
byte_2DD677:
		.BYTE $E1,$24		; DATA XREF: BANK1E:8050-o
					; ind data used	at 8000
byte_2DD679:
					; DATA XREF: BANK1E:96DD-o
		;	ind data used at 8000
		.ROM	$79689, 100
		.WORD byte_2DD679	; ind data used	at 8000
byte_2DD6DF:
					; DATA XREF: BANK1E:8050-o BANK1E:973C-o
		;	ind data used at 8000
		.ROM	$796EF, 93
		.WORD byte_2DD6DF	; ind data used	at 8000
byte_2DD73E:
		.BYTE $73,$E1,$26	; DATA XREF: BANK1E:8058-o
					; ind data used	at 8000
byte_2DD741:
					; DATA XREF: BANK1E:97D6-o
		;	ind data used at 8000
		.ROM	$79751, 149
		.WORD byte_2DD741	; ind data used	at 8000
byte_2DD7D8:
		.BYTE $E1,$1C		; DATA XREF: BANK1E:8058-o
					; ind data used	at 8000
byte_2DD7DA:
					; DATA XREF: BANK1E:97FE-o
		;	ind data used at 8000
		.ROM	$797EA, 36
		.WORD byte_2DD7DA	; ind data used	at 8000
byte_2DD800:
					; DATA XREF: BANK1E:8058-o BANK1E:9822-o
		;	ind data used at 8000
		.ROM	$79810, 34
		.WORD byte_2DD800	; ind data used	at 8000
byte_2DD824:
		.BYTE $5A,$E1,$28	; DATA XREF: BANK1E:8060-o
					; ind data used	at 8000
byte_2DD827:
					; DATA XREF: BANK1E:9848-o
		;	ind data used at 8000
		.ROM	$79837, 33
		.WORD byte_2DD827	; ind data used	at 8000
byte_2DD84A:
		.BYTE $E1,$28		; DATA XREF: BANK1E:8060-o
					; ind data used	at 8000
byte_2DD84C:
					; DATA XREF: BANK1E:986F-o
		;	ind data used at 8000
		.ROM	$7985C, 35
		.WORD byte_2DD84C	; ind data used	at 8000
byte_2DD871:
		.BYTE $F0,  2		; DATA XREF: BANK1E:8060-o
					; ind data used	at 8000
byte_2DD873:
					; DATA XREF: BANK1E:98B3-o
		;	ind data used at 8000
		.ROM	$79883, 64
		.WORD byte_2DD873	; ind data used	at 8000
byte_2DD8B5:
					; DATA XREF: BANK1E:8070-o
		.ROM	$798C5, 28
byte_2DD8D1:
		.BYTE $8A,$E1,$2A	; DATA XREF: BANK1E:8068-o
byte_2DD8D4:
		.BYTE $FE		; DATA XREF: BANK1E:9B3F-o
		.WORD byte_2DD8E2
		.ROM	$798E7, 11
byte_2DD8E2:
					; DATA XREF: BANK1E:98D5-o BANK1E:999A-o
		.ROM	$798F2, 73
		.WORD byte_2DD942
		.ROM	$7993D, 21
byte_2DD942:
					; DATA XREF: BANK1E:992B-o
		.ROM	$79952, 88
		.WORD byte_2DD8E2
byte_2DD99C:
		.BYTE $E1, $A,$94,$98,$60,$FE ;	DATA XREF: BANK1E:8070-o
		.WORD byte_2DDA51
		.BYTE $1D,$15,$1C,$15,$1A,$15,$FE
		.WORD byte_2DDA51
		.ROM	$799BD, 8
byte_2DD9B5:
		.BYTE $E1,$2C		; DATA XREF: BANK1E:8068-o BANK1E:9B6F-o
byte_2DD9B7:
					; DATA XREF: BANK1E:9A16-o
		.ROM	$799C7, 23
		.WORD byte_2DDA18
		.ROM	$799E0, 24
		.WORD byte_2DDA18
		.ROM	$799FA, 32
		.WORD byte_2DDA33
		.BYTE $12,$11,$17,$FE
		.WORD byte_2DDA33
		.BYTE $13, $E,$18,$FE
		.WORD byte_2DD9B7
byte_2DDA18:
					; DATA XREF: BANK1E:99CE-o BANK1E:99E8-o
		.ROM	$79A28, 27
byte_2DDA33:
					; DATA XREF: BANK1E:9A0A-o BANK1E:9A10-o
		.ROM	$79A43, 30
byte_2DDA51:
		; DATA XREF: BANK1E:99A2-o
		.ROM	$79A61, 11
					; BANK1E:99AB-o
byte_2DDA5C:
		.BYTE $F7,$49,$FE	; DATA XREF: BANK1E:8070-o
		.WORD byte_2DDB12
		.BYTE $65,$48,$FE
		.WORD byte_2DDB12
		.BYTE $18,$1B,$FA,  4,$FB,$18,$F8
byte_2DDA6D:
		.BYTE $FE		; DATA XREF: BANK1E:8068-o BANK1E:9AAD-o
					; BANK1E:9B7D-o
		.WORD byte_2DDAAF
		.ROM	$79A80, 13
		.WORD byte_2DDAAF
		.ROM	$79A8F, 30
		.WORD byte_2DDADD
		.BYTE $1B,$1A,$13,$FE
		.WORD byte_2DDADD
		.ROM	$79AB5, 8
		.WORD byte_2DDA6D
byte_2DDAAF:
					; DATA XREF: BANK1E:9A6E-o BANK1E:9A7D-o
		.ROM	$79ABF, 46
byte_2DDADD:
					; DATA XREF: BANK1E:9A9D-o BANK1E:9AA3-o
		.ROM	$79AED, 53
byte_2DDB12:
		.BYTE $21,$20,$21,$20,$21,$21,$FD ; DATA XREF: BANK1E:9A5F-o
					; BANK1E:9A64-o
byte_2DDB19:
					; DATA XREF: BANK1E:8140-o
		.ROM	$79B29, 38
		.WORD byte_2DD8D4
byte_2DDB41:
					; DATA XREF: BANK1E:8140-o
		.ROM	$79B51, 46
		.WORD byte_2DD9B5
byte_2DDB71:
		.ROM	$79B81, 12
					; DATA XREF: BANK1E:8140-o
		.WORD byte_2DDA6D
byte_2DDB7F:
		.BYTE $69,$FE		; DATA XREF: BANK1E:80D8-o BANK1E:8160-o
					; ind data used	at 8000
		.WORD byte_2DDDD2	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DDEDE	; ind data used	at 8000
		.BYTE $E1,$5A,$95,$E0,$60,$FE ;	ind data used at 8000
		.WORD byte_2DDDFD	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79B9E, 10
		.WORD byte_2DDE5C	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79BAA, 19
		.WORD byte_2DDE5C	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79BBF, 25
		.WORD byte_2DDDFD	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79BDA, 16
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,$FD,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,  0,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,  4,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,  0,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,$FD,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,  0,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79C0A, 22
		.WORD byte_2DDDD2	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DDEDE	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79C25, 18
		.WORD byte_2DEAFE	; ind data used	at 8000
		.BYTE $9E,$FE		; ind data used	at 8000
		.WORD byte_2DDEC5	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DDEAA	; ind data used	at 8000
		.BYTE $FB,  0,$FE	; ind data used	at 8000
		.WORD byte_2DDDFD	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79B9E, 10
		.WORD byte_2DDE5C	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79BAA, 19
		.WORD byte_2DDE5C	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79BBF, 25
		.WORD byte_2DDDFD	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79BDA, 16
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,$FD,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,  0,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,  4,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,  0,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,$FD,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		.BYTE $FB,  0,$FE	; ind data used	at 8000
		.WORD byte_2DDE8F	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79C0A, 22
		.WORD byte_2DDDD2	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79CC9, 148
		.WORD byte_2DDEA0	; ind data used	at 8000
		.BYTE $FB,  1,$FE	; ind data used	at 8000
		.WORD byte_2DDEA0	; ind data used	at 8000
		.BYTE $FB,  2,$FE	; ind data used	at 8000
		.WORD byte_2DDEA0	; ind data used	at 8000
		.BYTE $FB,  3,$FE	; ind data used	at 8000
		.WORD byte_2DDEA0	; ind data used	at 8000
		.BYTE $FB,  4,$FE	; ind data used	at 8000
		.WORD byte_2DDEA0	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DDEA0	; ind data used	at 8000
		.BYTE $FB,  5,$FE	; ind data used	at 8000
		.WORD byte_2DDEA0	; ind data used	at 8000
		.BYTE $FB,  0,$FE	; ind data used	at 8000
		.WORD byte_2DDDD2	; ind data used	at 8000
		.BYTE $76,$98,$30,$78,$2A,$FE ;	ind data used at 8000
		.WORD byte_2DDF0B	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79D88, 10
		.WORD byte_2DDF12	; ind data used	at 8000
		.BYTE $80,$12,$FE	; ind data used	at 8000
		.WORD byte_2DDF0B	; ind data used	at 8000
		.BYTE $80,$12,$FE	; ind data used	at 8000
		.WORD byte_2DDF0B	; ind data used	at 8000
		.BYTE $82,$3C,$FE	; ind data used	at 8000
		.WORD byte_2DDF12	; ind data used	at 8000
		.BYTE $80,  6,$FE	; ind data used	at 8000
		.WORD byte_2DDF0B	; ind data used	at 8000
		.BYTE $80,  6,$FE	; ind data used	at 8000
		.WORD byte_2DDF0B	; ind data used	at 8000
		.BYTE $82,$3C,$FE	; ind data used	at 8000
		.WORD byte_2DDF12	; ind data used	at 8000
		.BYTE $6D,  6,$FE	; ind data used	at 8000
		.WORD byte_2DDF0B	; ind data used	at 8000
		.BYTE $6D,  6,$FE	; ind data used	at 8000
		.WORD byte_2DDF0B	; ind data used	at 8000
		.BYTE $6F,$E0,$80,$95,$A4,$60,$FE ; ind	data used at 8000
		.WORD byte_2DDF12	; ind data used	at 8000
		.BYTE $6D,$12,$FE	; ind data used	at 8000
		.WORD byte_2DDF0B	; ind data used	at 8000
		.BYTE $6D,$12,$FE	; ind data used	at 8000
		.WORD byte_2DDF0B	; ind data used	at 8000
		.BYTE $6F,$E0,$80,$95,$8C,$60,$FE ; ind	data used at 8000
		.WORD byte_2DDF12	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79DD8, 10
byte_2DDDD2:
					; DATA XREF: BANK1E:9B81-o BANK1E:9C10-o
					; BANK1E:9CB7-o	BANK1E:9D6E-o
		;	ind data used at 8000
		.ROM	$79DE2, 43
byte_2DDDFD:
					; DATA XREF: BANK1E:9B8C-o BANK1E:9BC8-o
					; BANK1E:9C33-o	BANK1E:9C6F-o
		;	ind data used at 8000
		.ROM	$79E0D, 95
byte_2DDE5C:
					; DATA XREF: BANK1E:9B98-o BANK1E:9BAD-o
					; BANK1E:9C3F-o	BANK1E:9C54-o
		;	ind data used at 8000
		.ROM	$79E6C, 51
byte_2DDE8F:
					; DATA XREF: BANK1E:9BDA-o BANK1E:9BDF-o
					; BANK1E:9BE4-o	BANK1E:9BE9-o
					; BANK1E:9BEE-o	BANK1E:9BF3-o
					; BANK1E:9BF8-o	BANK1E:9C81-o
					; BANK1E:9C86-o	BANK1E:9C8B-o
					; BANK1E:9C90-o	BANK1E:9C95-o
					; BANK1E:9C9A-o	BANK1E:9C9F-o
		; ind data used	at 8000
		.ROM	$79E9F, 17
byte_2DDEA0:
		;	DATA XREF: BANK1E:9D4D-o
		.ROM	$79EB0, 10
					; BANK1E:9D52-o	BANK1E:9D57-o
					; BANK1E:9D5C-o	BANK1E:9D61-o
					; BANK1E:9D64-o	BANK1E:9D69-o
					; ind data used	at 8000
byte_2DDEAA:
					; DATA XREF: BANK1E:9C2E-o
		; ind	data used at 8000
		.ROM	$79EBA, 27
byte_2DDEC5:
					; DATA XREF: BANK1E:9C2B-o
		; ind	data used at 8000
		.ROM	$79ED5, 25
byte_2DDEDE:
					; DATA XREF: BANK1E:9B84-o BANK1E:9C13-o
		;	ind data used at 8000
		.ROM	$79EEE, 45
byte_2DDF0B:
		.BYTE $E1,$5A,$95,  6,$E1,$58,$FD ; DATA XREF: BANK1E:9D76-o
					; BANK1E:9D87-o	BANK1E:9D8C-o
					; BANK1E:9D96-o	BANK1E:9D9B-o
					; BANK1E:9DA5-o	BANK1E:9DAA-o
					; BANK1E:9DB8-o	BANK1E:9DBD-o
					; ind data used	at 8000
byte_2DDF12:
		.BYTE $E1,$5A,$95, $C,$E1,$58,$FD ; DATA XREF: BANK1E:9D82-o
					; BANK1E:9D91-o	BANK1E:9DA0-o
					; BANK1E:9DB3-o	BANK1E:9DC6-o
					; ind data used	at 8000
byte_2DDF19:
		.BYTE $94,$18,$FE	; DATA XREF: BANK1E:80D8-o BANK1E:8160-o
					; ind data used	at 8000
		.WORD byte_2DE10B	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DE27B	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79F31, 53
		.WORD byte_2DE131	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79F68, 17
		.WORD byte_2DE16E	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DE131	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79F7E, 8
		.WORD byte_2DE16E	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DE131	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79F8B, 22
		.WORD byte_2DE10B	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DE27B	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79FA6, 17
		.WORD byte_2DE23F	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DE25F	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DE23F	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79FBF, 50
		.WORD byte_2DE131	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79F68, 17
		.WORD byte_2DE16E	; ind data used	at 8000
		.BYTE $FE		; ind data used	at 8000
		.WORD byte_2DE131	; ind data used	at 8000
		;	ind data used at 8000
		.ROM	$79F7E, 8
		.WORD byte_2DE16E	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE131	; ind data used	at a000
		;	ind data used at a000
		.ROM	$79F8B, 22
		.WORD byte_2DE10B	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A02E, 144
		.WORD byte_2DE10B	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A0C0, 91
byte_2DE10B:
					; DATA XREF: BANK1E:9F1C-o BANK1E:9F91-o
					; BANK1E:A01C-o	BANK1E:A0AE-o
		;	ind data used at a000
		.ROM	$7A11B, 38
byte_2DE131:
					; DATA XREF: BANK1E:9F56-o BANK1E:9F6C-o
					; BANK1E:9F79-o	BANK1E:9FE1-o
					; BANK1E:9FF7-o	BANK1E:A004-o
		;	ind data used at a000
		.ROM	$7A141, 61
byte_2DE16E:
					; DATA XREF: BANK1E:9F69-o BANK1E:9F76-o
					; BANK1E:9FF4-o	BANK1E:A001-o
		;	ind data used at a000
		.ROM	$7A17E, 209
byte_2DE23F:
					; DATA XREF: BANK1E:9FA7-o BANK1E:9FAD-o
		;	ind data used at a000
		.ROM	$7A24F, 32
byte_2DE25F:
					; DATA XREF: BANK1E:9FAA-o
		;	ind data used at a000
		.ROM	$7A26F, 28
byte_2DE27B:
					; DATA XREF: BANK1E:9F1F-o BANK1E:9F94-o
		;	ind data used at a000
		.ROM	$7A28B, 70
byte_2DE2C1:
		.BYTE $94,$18,$FE	; DATA XREF: BANK1E:80D8-o BANK1E:8160-o
					; ind data used	at a000
		.WORD byte_2DE40D	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE533	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A2D9, 27
		.WORD byte_2DE427	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A2F6, 17
		.WORD byte_2DE45D	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE427	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE4F1	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE45D	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE427	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE4F1	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A318, 21
		.WORD byte_2DE40D	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE533	; ind data used	at a000
		.BYTE $94,$60,$FE	; ind data used	at a000
		.WORD byte_2DE4FC	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE51A	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE4FC	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A2DF, 21
		.WORD byte_2DE427	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A2F6, 17
		.WORD byte_2DE45D	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE427	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE4F1	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE45D	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE427	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE4F1	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A318, 21
		.WORD byte_2DE40D	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A38D, 64
		.WORD byte_2DE40D	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A3CF, 78
byte_2DE40D:
					; DATA XREF: BANK1E:A2C4-o BANK1E:A31D-o
					; BANK1E:A37B-o	BANK1E:A3BD-o
		;	ind data used at a000
		.ROM	$7A41D, 26
byte_2DE427:
					; DATA XREF: BANK1E:A2E4-o BANK1E:A2FA-o
					; BANK1E:A303-o	BANK1E:A342-o
					; BANK1E:A358-o	BANK1E:A361-o
		;	ind data used at a000
		.ROM	$7A437, 54
byte_2DE45D:
					; DATA XREF: BANK1E:A2F7-o BANK1E:A300-o
					; BANK1E:A355-o	BANK1E:A35E-o
		;	ind data used at a000
		.ROM	$7A46D, 148
byte_2DE4F1:
		; DATA XREF: BANK1E:A2FD-o
		.ROM	$7A462, 11
					; BANK1E:A306-o	BANK1E:A35B-o
					; BANK1E:A364-o
					; ind data used	at a000
byte_2DE4FC:
					; DATA XREF: BANK1E:A325-o BANK1E:A32B-o
		;	ind data used at a000
		.ROM	$7A50C, 30
byte_2DE51A:
					; DATA XREF: BANK1E:A328-o
		; ind	data used at a000
		.ROM	$7A52A, 25
byte_2DE533:
					; DATA XREF: BANK1E:A2C7-o BANK1E:A320-o
		;	ind data used at a000
		.ROM	$7A543, 67
byte_2DE576:
		.BYTE $E1,$74,$94,$98,$60,$FE ;	DATA XREF: BANK1E:80D8-o
					; BANK1E:8160-o
					; ind data used	at a000
		.WORD byte_2DE5E0	; ind data used	at a000
		.BYTE $94,$60,$49,$FE	; ind data used	at a000
		.WORD byte_2DE5F8	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A594, 18
		.WORD byte_2DE5E0	; ind data used	at a000
		.BYTE $94,$60,$49,$FE	; ind data used	at a000
		.WORD byte_2DE5F8	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A5AE, 18
		.WORD byte_2DE5E0	; ind data used	at a000
		.BYTE $94,$60,$FA, $C,$FB,$FE ;	ind data used at a000
		.WORD byte_2DE5E0	; ind data used	at a000
		.BYTE $94,$60,$49,$FE	; ind data used	at a000
		.WORD byte_2DE5F8	; ind data used	at a000
		.BYTE $94,$B0,$60,$FE	; ind data used	at a000
		.WORD byte_2DE5F8	; ind data used	at a000
		.BYTE $94,$B0,$60,$FE	; ind data used	at a000
		.WORD byte_2DE5F8	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A5DC, 16
		.WORD byte_2DE5F8	; ind data used	at a000
		.BYTE $94,  0		; ind data used	at a000
byte_2DE5E0:
					; DATA XREF: BANK1E:A57C-o BANK1E:A596-o
					; BANK1E:A5B0-o	BANK1E:A5B8-o
		;	ind data used at a000
		.ROM	$7A5F0, 24
byte_2DE5F8:
		.BYTE $50,$86,$80,  4,$4E,$24,$FD ; DATA XREF: BANK1E:A582-o
					; BANK1E:A59C-o	BANK1E:A5BE-o
					; BANK1E:A5C4-o	BANK1E:A5CA-o
					; BANK1E:A5DC-o
					; ind data used	at a000
byte_2DE5FF:
		.BYTE $91,$E1,$9C	; DATA XREF: BANK1E:8150-o
					; ind data used	at a000
byte_2DE602:
		.BYTE $FE		; DATA XREF: BANK1E:A635-o
					; ind data used	at a000
		.WORD byte_2DE637	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE64A	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE637	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A61B, 17
		.WORD byte_2DE637	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE64A	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE637	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A634, 17
		.WORD byte_2DE602	; ind data used	at a000
byte_2DE637:
					; DATA XREF: BANK1E:A603-o BANK1E:A609-o
					; BANK1E:A61C-o	BANK1E:A622-o
		; ind data used	at a000
		.ROM	$7A647, 19
byte_2DE64A:
					; DATA XREF: BANK1E:A606-o BANK1E:A61F-o
		; ind data used	at a000
		.ROM	$7A65A, 17
byte_2DE65B:
		.BYTE $E1,$9C		; DATA XREF: BANK1E:8150-o
					; ind data used	at a000
byte_2DE65D:
		.BYTE $FE		; DATA XREF: BANK1E:A690-o
					; ind data used	at a000
		.WORD byte_2DE692	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE6A5	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE692	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A676, 17
		.WORD byte_2DE692	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE6A5	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE692	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A68F, 17
		.WORD byte_2DE65D	; ind data used	at a000
byte_2DE692:
					; DATA XREF: BANK1E:A65E-o BANK1E:A664-o
					; BANK1E:A677-o	BANK1E:A67D-o
		; ind data used	at a000
		.ROM	$7A6A2, 19
byte_2DE6A5:
					; DATA XREF: BANK1E:A661-o BANK1E:A67A-o
		; ind data used	at a000
		.ROM	$7A6B5, 17
byte_2DE6B6:
		.BYTE $FE		; DATA XREF: BANK1E:8150-o BANK1E:A6E9-o
					; ind data used	at a000
		.WORD byte_2DE6EB	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE6FE	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE6EB	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A6CF, 17
		.WORD byte_2DE6EB	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE6FE	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DE6EB	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A6E8, 17
		.WORD byte_2DE6B6	; ind data used	at a000
byte_2DE6EB:
					; DATA XREF: BANK1E:A6B7-o BANK1E:A6BD-o
					; BANK1E:A6D0-o	BANK1E:A6D6-o
		; ind data used	at a000
		.ROM	$7A6FB, 19
byte_2DE6FE:
					; DATA XREF: BANK1E:A6BA-o BANK1E:A6D3-o
		; ind data used	at a000
		.ROM	$7A70E, 17
byte_2DE70F:
					; DATA XREF: BANK1E:8158-o
		;	ind data used at a000
		.ROM	$7A71F, 59
byte_2DE74A:
					; DATA XREF: BANK1E:A788-o
		;	ind data used at a000
		.ROM	$7A75A, 62
		.WORD byte_2DE74A
byte_2DE78A:
					; DATA XREF: BANK1E:8158-o
		;	ind data used at a000
		.ROM	$7A79A, 28
byte_2DE7A6:
					; DATA XREF: BANK1E:A7EF-o
		;	ind data used at a000
		.ROM	$7A7B6, 73
		.WORD byte_2DE7A6
byte_2DE7F1:
		.BYTE $94,$60		; DATA XREF: BANK1E:8158-o
					; ind data used	at a000
byte_2DE7F3:
					; DATA XREF: BANK1E:A830-o
		;	ind data used at a000
		.ROM	$7A803, 61
		.WORD byte_2DE7F3
byte_2DE832:
		.BYTE $7D,$FB,	7,$E1,$4A ; DATA XREF: BANK1E:8078-o
					; ind data used	at a000
byte_2DE837:
		.BYTE $94,$18,$FE	; DATA XREF: BANK1E:A8C1-o
					; ind data used	at a000
		.WORD byte_2DE8C3	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A84C, 25
		.WORD byte_2DE8C3	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A867, 106
		.WORD byte_2DE837	; ind data used	at a000
byte_2DE8C3:
					; DATA XREF: BANK1E:A83A-o BANK1E:A855-o
		;	ind data used at a000
		.ROM	$7A8D3, 36
byte_2DE8E7:
		.BYTE $E1,$4C		; DATA XREF: BANK1E:8078-o
					; ind data used	at a000
byte_2DE8E9:
					; DATA XREF: BANK1E:A97B-o
		;	ind data used at a000
		.ROM	$7A8F9, 146
		.WORD byte_2DE8E9	; ind data used	at a000
byte_2DE97D:
		.BYTE $76,$8C,$16,$29,$FE ; DATA XREF: BANK1E:8078-o
					; BANK1E:A9DB-o
					; ind data used	at a000
		.WORD byte_2DE9DD	; ind data used	at a000
		; ind	data used at a000
		.ROM	$7A994, 13
		.WORD byte_2DE9DD	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7A9A3, 72
		.WORD byte_2DE97D	; ind data used	at a000
byte_2DE9DD:
					; DATA XREF: BANK1E:A982-o BANK1E:A991-o
		;	ind data used at a000
		.ROM	$7A9ED, 54
byte_2DEA13:
		.BYTE $FE		; DATA XREF: BANK1E:8080-o BANK1E:AA29-o
		.WORD byte_2DEA2B
		.ROM	$7AA26, 8
		.WORD byte_2DEA2B
		.ROM	$7AA30, 9
		.WORD byte_2DEA13
byte_2DEA2B:
					; DATA XREF: BANK1E:AA14-o BANK1E:AA1E-o
		.ROM	$7AA3B, 57
byte_2DEA64:
		; DATA XREF: BANK1E:8080-o
		.ROM	$7AA74, 9
byte_2DEA6D:
		.BYTE $FE		; DATA XREF: BANK1E:AAB4-o
		.WORD byte_2DEAB6
		.ROM	$7AA80, 33
		.WORD byte_2DEAB6
		.ROM	$7AAA3, 33
		.WORD byte_2DEA6D
byte_2DEAB6:
					; DATA XREF: BANK1E:AA6E-o BANK1E:AA91-o
		.ROM	$7AAC6, 49
byte_2DEAE7:
		;	DATA XREF: BANK1E:8080-o
		.ROM	$7AAF7, 10
byte_2DEAF1:
		.BYTE $FE		; DATA XREF: BANK1E:AB38-o
		.WORD byte_2DEB3A
		.ROM	$7AB04, 10
byte_2DEAFE:
					; DATA XREF: BANK1E:9C27-o
		.ROM	$7AB0E, 23
		.WORD byte_2DEB3A
		.ROM	$7AB27, 33
		.WORD byte_2DEAF1
byte_2DEB3A:
					; DATA XREF: BANK1E:AAF2-o BANK1E:AB15-o
		.ROM	$7AB4A, 49
byte_2DEB6B:
		.BYTE $82,$FB,$FE	; DATA XREF: BANK1E:8088-o
					; ind data used	at a000
byte_2DEB6E:
					; DATA XREF: BANK1E:AC26-o
		;	ind data used at a000
		.ROM	$7AB7E, 184
		.WORD byte_2DEB6E	; ind data used	at a000
byte_2DEC28:
					; DATA XREF: BANK1E:8088-o BANK1E:AC9C-o
		;	ind data used at a000
		.ROM	$7AC38, 116
		.WORD byte_2DEC28	; ind data used	at a000
byte_2DEC9E:
					; DATA XREF: BANK1E:8088-o BANK1E:AD14-o
		;	ind data used at a000
		.ROM	$7ACAE, 118
		.WORD byte_2DEC9E	; ind data used	at a000
byte_2DED16:
		.BYTE $91,$E1,$30	; DATA XREF: BANK1E:8090-o
					; ind data used	at a000
byte_2DED19:
					; DATA XREF: BANK1E:ADBB-o
		;	ind data used at a000
		.ROM	$7AD29, 32
		.WORD byte_2DED3D	; ind data used	at a000
		.BYTE $C4,$54		; ind data used	at a000
byte_2DED3D:
					; DATA XREF: BANK1E:AD39-o
		;	ind data used at a000
		.ROM	$7AD4D, 30
		.WORD byte_2DEDBD	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEDBD	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7AD70, 91
		.WORD byte_2DED19	; ind data used	at a000
byte_2DEDBD:
		;	DATA XREF: BANK1E:AD5B-o
		.ROM	$7ADCD, 10
					; BANK1E:AD5E-o
					; ind data used	at a000
byte_2DEDC7:
		.BYTE $E1,$32		; DATA XREF: BANK1E:8090-o
					; ind data used	at a000
byte_2DEDC9:
					; DATA XREF: BANK1E:AE29-o
		;	ind data used at a000
		.ROM	$7ADD9, 34
		.WORD byte_2DEE2B	; ind data used	at a000
		.BYTE $25,$2A,$2E,$31,$2E,$1E,$FE ; ind	data used at a000
		.WORD byte_2DEE2B	; ind data used	at a000
		.BYTE $69,$86,	5,$22,$25,$2A,$FE ; ind	data used at a000
		.WORD byte_2DEE66	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEE66	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEE94	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEE94	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEE77	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEE77	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7AE1E, 27
		.WORD byte_2DEDC9	; ind data used	at a000
byte_2DEE2B:
					; DATA XREF: BANK1E:ADEB-o BANK1E:ADF4-o
		;	ind data used at a000
		.ROM	$7AE3B, 59
byte_2DEE66:
					; DATA XREF: BANK1E:ADFD-o BANK1E:AE00-o
		; ind data used	at a000
		.ROM	$7AE76, 17
byte_2DEE77:
					; DATA XREF: BANK1E:AE09-o BANK1E:AE0C-o
		; ind	data used at a000
		.ROM	$7AE87, 29
byte_2DEE94:
		.ROM	$7AEA4, 13
					; DATA XREF: BANK1E:AE03-o BANK1E:AE06-o
					; ind data used	at a000
byte_2DEEA1:
		;	DATA XREF: BANK1E:8090-o
		.ROM	$7AEB1, 10
					; BANK1E:AED2-o
					; ind data used	at a000
		.WORD byte_2DEED4	; ind data used	at a000
		.BYTE $1D,$22,$36,$3A,$36,$22,$FE ; ind	data used at a000
		.WORD byte_2DEED4	; ind data used	at a000
		.BYTE $94,$18,$FE	; ind data used	at a000
		.WORD byte_2DEF0B	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEF0B	; ind data used	at a000
		; ind	data used at a000
		.ROM	$7AECE, 11
		.WORD byte_2DEF14	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEF14	; ind data used	at a000
		.BYTE $66,$E0,	3,$FE	; ind data used	at a000
		.WORD byte_2DEEA1	; ind data used	at a000
byte_2DEED4:
					; DATA XREF: BANK1E:AEAB-o BANK1E:AEB4-o
		;	ind data used at a000
		.ROM	$7AEE4, 55
byte_2DEF0B:
		; DATA XREF: BANK1E:AEB9-o
		.ROM	$7AF1B, 9
					; BANK1E:AEBC-o
					; ind data used	at a000
byte_2DEF14:
		.ROM	$7AF24, 12
					; DATA XREF: BANK1E:AEC9-o BANK1E:AECC-o
					; ind data used	at a000
byte_2DEF20:
		.ROM	$7AF30, 13
					; DATA XREF: BANK1E:8090-o BANK1E:AF55-o
					; ind data used	at a000
		.WORD byte_2DEF57	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEF57	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7AF42, 18
		.WORD byte_2DEF57	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEF57	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DEF57	; ind data used	at a000
		; ind	data used at a000
		.ROM	$7AF5C, 9
		.WORD byte_2DEF20	; ind data used	at a000
byte_2DEF57:
		.ROM	$7AF67, 12
					; DATA XREF: BANK1E:AF2D-o BANK1E:AF30-o
					; BANK1E:AF44-o	BANK1E:AF47-o
					; BANK1E:AF4A-o
					; ind data used	at a000
byte_2DEF63:
		.BYTE $55,$E1,$3C	; DATA XREF: BANK1E:8098-o
byte_2DEF66:
					; DATA XREF: BANK1E:AFCC-o
		.ROM	$7AF76, 102
		.WORD byte_2DEF66
byte_2DEFCE:
		.BYTE $E1,$3C		; DATA XREF: BANK1E:8098-o
byte_2DEFD0:
					; DATA XREF: BANK1E:B017-o
		.ROM	$7AFE0, 71
		.WORD byte_2DEFD0
byte_2DF019:
					; DATA XREF: BANK1E:8098-o BANK1E:B04F-o
		.ROM	$7B029, 54
		.WORD byte_2DF019
byte_2DF051:
		.BYTE $E1,$90		; DATA XREF: BANK1E:8098-o
byte_2DF053:
		.ROM	$7B063, 16
					; DATA XREF: BANK1E:B063-o
		.WORD byte_2DF053
byte_2DF065:
					; DATA XREF: BANK1E:80A0-o
		;	ind data used at a000
		.ROM	$7B075, 46
byte_2DF093:
					; DATA XREF: BANK1E:B118-o
		;	ind data used at a000
		.ROM	$7B0A3, 133
		.WORD byte_2DF093	; ind data used	at a000
byte_2DF11A:
					; DATA XREF: BANK1E:80A0-o
		;	ind data used at a000
		.ROM	$7B12A, 60
byte_2DF156:
					; DATA XREF: BANK1E:B209-o
		;	ind data used at a000
		.ROM	$7B166, 162
		.WORD byte_2DF20B	; ind data used	at a000
		.BYTE $94,$18,$FE	; ind data used	at a000
		.WORD byte_2DF20B	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7B20F, 10
		.WORD byte_2DF156	; ind data used	at a000
byte_2DF20B:
					; DATA XREF: BANK1E:B1F8-o BANK1E:B1FD-o
		;	ind data used at a000
		.ROM	$7B21B, 22
byte_2DF221:
					; DATA XREF: BANK1E:80A0-o
		;	ind data used at a000
		.ROM	$7B231, 49
byte_2DF252:
		;	DATA XREF: BANK1E:B2A2-o
		.ROM	$7B262, 10
					; ind data used	at a000
		.WORD byte_2DF2A4	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7B26E, 40
		.WORD byte_2DF2A4	; ind data used	at a000
		.BYTE $FE		; ind data used	at a000
		.WORD byte_2DF2A4	; ind data used	at a000
		;	ind data used at a000
		.ROM	$7B29B, 23
		.WORD byte_2DF252	; ind data used	at a000
byte_2DF2A4:
					; DATA XREF: BANK1E:B25C-o BANK1E:B286-o
					; BANK1E:B289-o
		;	ind data used at a000
		.ROM	$7B2B4, 42
byte_2DF2CE:
		.BYTE $41,$E1,$42	; DATA XREF: BANK1E:80A8-o
					; ind data used	at a000
byte_2DF2D1:
					; DATA XREF: BANK1E:B2F7-o
		;	ind data used at a000
		.ROM	$7B2E1, 38
		.WORD byte_2DF2D1
byte_2DF2F9:
		.BYTE $E1,$42,$F7	; DATA XREF: BANK1E:80A8-o
					; ind data used	at a000
byte_2DF2FC:
					; DATA XREF: BANK1E:B31F-o
		;	ind data used at a000
		.ROM	$7B30C, 35
		.WORD byte_2DF2FC
byte_2DF321:
					; DATA XREF: BANK1E:80A8-o BANK1E:B358-o
		;	ind data used at a000
		.ROM	$7B331, 55
		.WORD byte_2DF321

; =============== S U B	R O U T	I N E =======================================
_b1E_s7:				; CODE XREF: _b1_s10+7-P _b1E_s7+8-j
					; DATA XREF: BANK1E:800E-o
		JSR		_vblank		; code used at a000
		LDA		byte_47F	; code used at a000
		AND		#$20       ; code used at a000
		BEQ		_b1E_s7		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
__apu_play:				; CODE XREF: _apu_play-j
		PHA				; code used at a000
		TXA				; code used at a000
		PHA				; code used at a000
		TYA				; code used at a000
		PHA				; code used at a000
		LDA		_APU_STATUS	; code used at a000
		AND		#$10		; code used at a000
		BNE		loc_2DF380	; code used at a000
		LDA		#$7E       ; code used at a000
		STA		_APU_DMC_LOAD	; code used at a000
		LDA		#$F		; code used at a000
		STA		_APU_STATUS	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6A3D	; code used at a000
loc_2DF380:				; CODE XREF: __apu_play+A-j
		JSR		___apu_play	; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		PLA				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
___apu_play:				; CODE XREF: __apu_play:loc_2DF380-p
		LDA		byte_6F0	; code used at a000
		AND		#1		; code used at a000
		BNE		loc_2DF391	; code used at a000
		RTS				; code used at a000
loc_2DF391:				; CODE XREF: ___apu_play+5-j
		JSR		sub_2DF88F	; code used at a000
		LDX		#8		; code used at a000
		LDY		#0		; code used at a000
		JSR		_apu_chan_play	; code used at a000
		LDA		byte_47C	; code used at a000
		CLC				; code used at a000
loc_2DF39F:				; code used at a000
		ADC		byte_47D
		STA		byte_47C	; code used at a000
		BCC		loc_2DF3F2	; code used at a000
loc_2DF3A7:				; CODE XREF: ___apu_play+3E-j
		SBC		#$96       ; code used at a000
		STA		byte_47C	; code used at a000
		LDX		#0		; code used at a000
		INY				; code used at a000
		JSR		_apu_chan_play	; code used at a000
		LDX		#2		; code used at a000
		JSR		_apu_chan_play	; code used at a000
		LDX		#4		; code used at a000
		JSR		_apu_chan_play	; code used at a000
loc_2DF3BC:				; code used at a000
		LDX		#6
		DEY				; code used at a000
		JSR		_apu_chan_play	; code used at a000
		LDA		byte_47C	; code used at a000
		CMP		#$6A       ; code used at a000
		BCC		loc_2DF3A7	; code used at a000
		LDX		#6		; code used at a000
loc_2DF3CB:				; CODE XREF: ___apu_play+4A-j
		LDA		(_apu_chan_pc,X) ; code	used at	a000
		EOR		#$FC       ; code used at a000
		BEQ		loc_2DF3DF	; code used at a000
		DEX				; code used at a000
		DEX				; code used at a000
		BPL		loc_2DF3CB	; code used at a000
		LDX		#6		; code used at a000
loc_2DF3D7:				; CODE XREF: ___apu_play+54-j
		LDA		_apu_chan_active,X ; code used at a000
		BNE		loc_2DF3DF	; code used at a000
		DEX				; code used at a000
		DEX				; code used at a000
		BPL		loc_2DF3D7	; code used at a000
loc_2DF3DF:				; CODE XREF: ___apu_play+46-j
					; ___apu_play+50-j
		CMP		#0		; code used at a000
		BEQ		loc_2DF3EA	; code used at a000
		LDA		#$DF       ; code used at a000
		AND		byte_47F	; code used at a000
		BCS		loc_2DF3EF	; code used at a000
loc_2DF3EA:				; CODE XREF: ___apu_play+58-j
		LDA		#$20       ; code used at a000
		ORA		byte_47F	; code used at a000
loc_2DF3EF:				; CODE XREF: ___apu_play+5F-j
		STA		byte_47F	; code used at a000
loc_2DF3F2:				; CODE XREF: ___apu_play+1C-j
		LDX		#0		; code used at a000
		LDY		#0		; code used at a000
		JSR		sub_2DF71F	; code used at a000
		JSR		sub_2DF449	; code used at a000
		LDX		#2		; code used at a000
		LDY		#4		; code used at a000
		LDA		word_EA		; code used at a000
		BEQ		loc_2DF416	; code used at a000
		LDA		_apu_data3+4	; code used at a000
		AND		#$20       ; code used at a000
		BEQ		loc_2DF416	; code used at a000
		JSR		sub_2DF842	; code used at a000
		LDY		#$10		; code used at a000
		JSR		sub_2DF449	; code used at a000
		LDX		#8		; code used at a000
		LDY		#4		; code used at a000
loc_2DF416:				; CODE XREF: ___apu_play+79-j
					; ___apu_play+7F-j
		JSR		sub_2DF71F	; code used at a000
		JSR		sub_2DF449	; code used at a000
		LDX		#4		; code used at a000
		LDY		#8		; code used at a000
		JSR		sub_2DF71F	; code used at a000
		LDA		_apu_data3+5	; code used at a000
		EOR		#$FF		; code used at a000
		AND		#$FE       ; code used at a000
		STA		_APU_TRI_COUNT	; code used at a000
		LDX		#6		; code used at a000
		LDY		#$C		; code used at a000
		LDA		word_EA		; code used at a000
		BEQ		loc_2DF446	; code used at a000
		LDA		_apu_data3+4	; code used at a000
		AND		#$20       ; code used at a000
		BNE		loc_2DF446	; code used at a000
		JSR		sub_2DF842	; code used at a000
		LDY		#$10		; code used at a000
		JSR		sub_2DF449	; code used at a000
		LDX		#8		; code used at a000
		LDY		#$C		; code used at a000
loc_2DF446:				; CODE XREF: ___apu_play+A9-j
					; ___apu_play+AF-j
		JSR		sub_2DF71F	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF449:				; CODE XREF: ___apu_play+70-p
					; ___apu_play+86-p ___apu_play+90-p
					; ___apu_play+B6-p
		STX		byte_6F1	; code used at a000
		LDA		_apu_data3+1,X	; code used at a000
		BPL		loc_2DF478	; code used at a000
		LDX		#$30       ; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_2DF458	; code used at a000
		LDX		#$32       ; code used at a000
loc_2DF458:				; CODE XREF: sub_2DF449+B-j
					; sub_2DF449+4F-j
		TXA				; code used at a000
		LDX		byte_6F1	; code used at a000
		CPX		#8		; code used at a000
		TAX				; code used at a000
		BCS		loc_2DF474	; code used at a000
		AND		#$F		; code used at a000
		STA		word_E0+1	; code used at a000
		LDA		byte_47F	; code used at a000
		STA		word_E0		; code used at a000
		JSR		sub_2DF854	; code used at a000
		STA		word_E0		; code used at a000
		TXA				; code used at a000
		AND		#$F0       ; code used at a000
		ORA		word_E0		; code used at a000
loc_2DF474:				; CODE XREF: sub_2DF449+16-j
		STA		_APU_PULSE1_ENV,Y ; code used at a000
		RTS				; code used at a000
loc_2DF478:				; CODE XREF: sub_2DF449+5-j
		TYA				; code used at a000
		PHA				; code used at a000
		LDY		_apu_data3,X	; code used at a000
		LDA		off_2DC16B,Y	; code used at a000
		STA		word_E0		; code used at a000
loc_2DF481:				; code used at a000
		LDA		off_2DC16B+1,Y
		STA		word_E0+1	; code used at a000
		LDY		_apu_data3+1,X	; code used at a000
loc_2DF488:				; CODE XREF: sub_2DF449+48-j
		LDA		(word_E0),Y	; code used at a000
		CMP		#$30       ; code used at a000
		BCS		loc_2DF493	; code used at a000
		STA		_apu_data3+1,X	; code used at a000
		TAY				; code used at a000
		BCC		loc_2DF488	; code used at a000
loc_2DF493:				; CODE XREF: sub_2DF449+43-j
		INC		_apu_data3+1,X	; code used at a000
		TAX				; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		BCS		loc_2DF458	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_apu_jsr_exec:				; CODE XREF: _apu_cmd_fetch+7-j
		JSR		_apu_get_stream_byte ; code used at a000
		PHA				; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		PHA				; code used at a000
		LDA		_apu_chan_pc,X	; code used at a000
		STA		_apu_chan_ret_pc,X ; code used at a000
		LDA		_apu_chan_pc+1,X ; code	used at	a000
		STA		_apu_chan_ret_pc+1,X ; code used at a000
		PLA				; code used at a000
		STA		_apu_chan_pc+1,X ; code	used at	a000
		PLA				; code used at a000
		STA		_apu_chan_pc,X	; code used at a000
		BCS		_apu_cmd_fetch	; code used at a000
loc_2DF4B4:				; CODE XREF: _apu_cmd_fetch+3B-j
		LDA		_apu_data2,X	; code used at a000
		BNE		loc_2DF4CA	; code used at a000
		LDA		#2		; code used at a000
		BNE		loc_2DF4C7	; code used at a000
loc_2DF4BD:				; CODE XREF: _apu_cmd_fetch+2A-j
		LDA		_apu_data2,X	; code used at a000
		PHP				; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		PLP				; code used at a000
		BNE		loc_2DF4CA	; code used at a000
loc_2DF4C7:				; CODE XREF: _apu_jsr_exec+21-j
		STA		_apu_data2,X	; code used at a000
loc_2DF4CA:				; CODE XREF: _apu_jsr_exec+1D-j
					; _apu_jsr_exec+2B-j
		JSR		_apu_get_stream_byte ; code used at a000
		DEC		_apu_data2,X	; code used at a000
		BEQ		loc_2DF4DB	; code used at a000
		CLC				; code used at a000
		ADC		_apu_chan_pc,X	; code used at a000
		STA		_apu_chan_pc,X	; code used at a000
		BCS		loc_2DF4DB	; code used at a000
		DEC		_apu_chan_pc+1,X ; code	used at	a000
loc_2DF4DB:				; CODE XREF: _apu_jsr_exec+36-j
					; _apu_jsr_exec+3D-j
		JMP		_apu_cmd_fetch	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_apu_chan_play:				; CODE XREF: ___apu_play+F-p
					; ___apu_play+26-p ___apu_play+2B-p
					; ___apu_play+30-p ___apu_play+36-p
		LDA		_apu_chan_active,X ; code used at a000
		BNE		loc_2DF4E3	; code used at a000
locret_2DF4E2:				; CODE XREF: _apu_chan_play+23-j
		RTS				; code used at a000
loc_2DF4E3:				; CODE XREF: _apu_chan_play+2-j
		LDA		_apu_chan_delay,X ; code used at a000
		BEQ		loc_2DF4FF	; code used at a000
		DEC		_apu_chan_delay,X ; code used at a000
		BNE		loc_2DF4FF	; code used at a000
		LDA		_apu_data3+1,X	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_2DF4FF	; code used at a000
		LDA		#$FE       ; code used at a000
		STA		_apu_data3+1,X	; code used at a000
		JSR		sub_2DF707	; code used at a000
		BCC		loc_2DF4FF	; code used at a000
		LDA		#$FF		; code used at a000
		STA		byte_6F4	; code used at a000
loc_2DF4FF:				; CODE XREF: _apu_chan_play+7-j
					; _apu_chan_play+B-j _apu_chan_play+11-j
					; _apu_chan_play+1A-j
		DEC		_apu_chan_active,X ; code used at a000
		BNE		locret_2DF4E2	; code used at a000
		CPX		#0		; code used at a000
		BEQ		loc_2DF51A	; code used at a000
		CPX		#8		; code used at a000
		BEQ		loc_2DF513	; code used at a000
		CPX		#2		; code used at a000
		BNE		_apu_cmd_fetch	; code used at a000
		LDA		word_EA		; code used at a000
		BNE		_apu_cmd_fetch	; code used at a000
loc_2DF513:				; CODE XREF: _apu_chan_play+2B-j
		LDA		#8		; code used at a000
		STA		_APU_PULSE2_SWEEP ; code used at a000
		BNE		_apu_cmd_fetch	; code used at a000
loc_2DF51A:				; CODE XREF: _apu_chan_play+27-j
		LDA		#8		; code used at a000
		STA		_APU_PULSE1_SWEEP ; code used at a000

; =============== S U B	R O U T	I N E =======================================
_apu_cmd_fetch:				; CODE XREF: _apu_jsr_exec+18-j
					; _apu_jsr_exec:loc_2DF4DB-j
					; _apu_chan_play+2F-j
					; _apu_chan_play+33-j
					; _apu_chan_play+3A-j
					; _apu_cmd_fetch+12-j
					; _apu_cmd_fetch+16-j
					; _apu_cmd_fetch+24-j
					; _apu_cmd_fetch+35-j
					; _apu_cmd_fetch+4F-j
					; _apu_cmd_fetch:loc_2DF579-j
					; _apu_cmd_fetch+6A-j
					; _apu_cmd_fetch+74-j
					; _apu_cmd_fetch+7E-j
					; _apu_cmd_fetch+93-j
					; _apu_cmd_fetch+99-j
					; _apu_cmd_fetch+A6-j
					; _apu_cmd_fetch:loc_2DF5CF-j
					; _apu_cmd_fetch+BF-j
		JSR		_apu_get_stream_byte ; code used at a000
		CMP		#$FE       ; code used at a000
		BNE		loc_2DF529	; code used at a000
		JMP		_apu_jsr_exec	; code used at a000
loc_2DF529:				; CODE XREF: _apu_cmd_fetch+5-j
		BCC		loc_2DF533	; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		STA		byte_47D	; code used at a000
		BCS		_apu_cmd_fetch	; code used at a000
loc_2DF533:				; CODE XREF: _apu_cmd_fetch:loc_2DF529-j
		CMP		#$FC       ; code used at a000
		BEQ		_apu_cmd_fetch	; code used at a000
		BCC		loc_2DF545	; code used at a000
		LDA		_apu_chan_ret_pc,X ; code used at a000
		STA		_apu_chan_pc,X	; code used at a000
loc_2DF53E:				; code used at a000
		LDA		_apu_chan_ret_pc+1,X
		STA		_apu_chan_pc+1,X ; code	used at	a000
		BCS		_apu_cmd_fetch	; code used at a000
loc_2DF545:				; CODE XREF: _apu_cmd_fetch+18-j
		CMP		#$FA       ; code used at a000
		BNE		loc_2DF54C	; code used at a000
		JMP		loc_2DF4BD	; code used at a000
loc_2DF54C:				; CODE XREF: _apu_cmd_fetch+28-j
		BCC		loc_2DF556	; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		STA		byte_47E	; code used at a000
		BCS		_apu_cmd_fetch	; code used at a000
loc_2DF556:				; CODE XREF: _apu_cmd_fetch:loc_2DF54C-j
		CMP		#$F9       ; code used at a000
		BNE		loc_2DF55D	; code used at a000
		JMP		loc_2DF4B4	; code used at a000
loc_2DF55D:				; CODE XREF: _apu_cmd_fetch+39-j
		CMP		#$F7       ; code used at a000
		BCC		loc_2DF57F	; code used at a000
		AND		#1		; code used at a000
		BEQ		loc_2DF570	; code used at a000
		LDA		word_2DF57B-2,X	; code used at a000
		ORA		byte_47F	; code used at a000
		STA		byte_47F	; code used at a000
		BCS		_apu_cmd_fetch	; code used at a000
loc_2DF570:				; CODE XREF: _apu_cmd_fetch+44-j
		LDA		word_2DF57B-1,X	; code used at a000
		AND		byte_47F	; code used at a000
		STA		byte_47F	; code used at a000
loc_2DF579:				; DATA XREF: _apu_cmd_fetch:loc_2DF62C-r
		BCS		_apu_cmd_fetch	; code used at a000
word_2DF57B:
		.WORD $7F80		; DATA XREF: _apu_cmd_fetch+46-r
					; _apu_cmd_fetch:loc_2DF570-r
		.WORD $BF40
loc_2DF57F:				; CODE XREF: _apu_cmd_fetch+40-j
		CMP		#$F6       ; code used at a000
		BNE		loc_2DF58C	; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		JSR		_b1E_s6		; code used at a000
		JMP		_apu_cmd_fetch	; code used at a000
loc_2DF58C:				; CODE XREF: _apu_cmd_fetch+62-j
		CMP		#$F5       ; code used at a000
		BNE		loc_2DF596	; code used at a000
		JSR		sub_2DF6C9	; code used at a000
		JMP		_apu_cmd_fetch	; code used at a000
loc_2DF596:				; CODE XREF: _apu_cmd_fetch+6F-j
		CMP		#$F4       ; code used at a000
		BNE		loc_2DF5A0	; code used at a000
		JSR		sub_2DF6DB	; code used at a000
		JMP		_apu_cmd_fetch	; code used at a000
loc_2DF5A0:				; CODE XREF: _apu_cmd_fetch+79-j
		CMP		#$F3       ; code used at a000
		BEQ		loc_2DF5CF	; code used at a000
		CMP		#$F2       ; code used at a000
		BNE		loc_2DF5BB	; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		CPX		#0		; code used at a000
		BNE		loc_2DF5B5	; code used at a000
		STA		_APU_PULSE1_SWEEP
		JMP		_apu_cmd_fetch
loc_2DF5B5:				; CODE XREF: _apu_cmd_fetch+8E-j
		STA		_APU_PULSE2_SWEEP ; code used at a000
		JMP		_apu_cmd_fetch	; code used at a000
loc_2DF5BB:				; CODE XREF: _apu_cmd_fetch+87-j
		CMP		#$F1       ; code used at a000
		BNE		loc_2DF5C8	; code used at a000
		JSR		_apu_get_stream_byte
		JSR		sub_2DF66F
		JMP		_apu_cmd_fetch
loc_2DF5C8:				; CODE XREF: _apu_cmd_fetch+9E-j
		CMP		#$F0       ; code used at a000
		BNE		loc_2DF5D2	; code used at a000
		JSR		sub_2DF688	; code used at a000
loc_2DF5CF:				; CODE XREF: _apu_cmd_fetch+83-j
					; _apu_cmd_fetch+CD-j
					; _apu_cmd_fetch+D3-j
		JMP		_apu_cmd_fetch	; code used at a000
loc_2DF5D2:				; CODE XREF: _apu_cmd_fetch+AB-j
		CMP		#$EF       ; code used at a000
		BNE		loc_2DF5E1	; code used at a000
		LDA		_apu_data3+4	; code used at a000
		AND		#$20       ; code used at a000
		ORA		#$44       ; code used at a000
		STA		_apu_data3+4	; code used at a000
		JMP		_apu_cmd_fetch	; code used at a000
loc_2DF5E1:				; CODE XREF: _apu_cmd_fetch+B5-j
		CMP		#$E1       ; code used at a000
		BCC		loc_2DF5F4	; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		STA		_apu_data3,X	; code used at a000
		LDA		_apu_data3+1,X	; code used at a000
		BMI		loc_2DF5CF	; code used at a000
		LDA		#0		; code used at a000
		STA		_apu_data3+1,X	; code used at a000
		BEQ		loc_2DF5CF	; code used at a000
loc_2DF5F4:				; CODE XREF: _apu_cmd_fetch+C4-j
		PHA				; code used at a000
		SEC				; code used at a000
loc_2DF5F6:				; CODE XREF: _apu_cmd_fetch+D9-j
		SBC		#$4B       ; code used at a000
		BCS		loc_2DF5F6	; code used at a000
		ADC		#$4B       ; code used at a000
		CMP		#$49       ; code used at a000
		BNE		loc_2DF606	; code used at a000
		LDA		#$FF		; code used at a000
		STA		_apu_data3+1,X	; code used at a000
		BNE		loc_2DF624	; code used at a000
loc_2DF606:				; CODE XREF: _apu_cmd_fetch+DF-j
		BCS		loc_2DF624	; code used at a000
		DEY				; code used at a000
		INY				; code used at a000
		BEQ		loc_2DF60F	; code used at a000
		ADC		byte_47E	; code used at a000
loc_2DF60F:				; CODE XREF: _apu_cmd_fetch+EB-j
		STA		_apu_data2+1,X	; code used at a000
		JSR		sub_2DF707	; code used at a000
		BCC		loc_2DF61C	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6F4	; code used at a000
loc_2DF61C:				; CODE XREF: _apu_cmd_fetch+F6-j
		LDA		_apu_chan_delay+1,X ; code used	at a000
loc_2DF61E:				; code used at a000
		BMI		loc_2DF624
		LDA		#0		; code used at a000
		STA		_apu_data3+1,X	; code used at a000
loc_2DF624:				; CODE XREF: _apu_cmd_fetch+E5-j
					; _apu_cmd_fetch:loc_2DF606-j
					; _apu_cmd_fetch:loc_2DF61E-j
		CPX		#2		; code used at a000
		BEQ		loc_2DF62C	; code used at a000
		CPX		#4		; code used at a000
		BNE		loc_2DF640	; code used at a000
loc_2DF62C:				; CODE XREF: _apu_cmd_fetch+107-j
		LDA		loc_2DF579,X	; code used at a000
		AND		byte_47F	; code used at a000
		BEQ		loc_2DF640	; code used at a000
		LDA.WX		word_E0+1,X	; code used at a000
		STA.WX		_apu_chan_active+1,X ; code used at a000
		LDA.WX		word_EA+1,X	; code used at a000
		STA.WX		_apu_chan_delay+1,X ; code used	at a000
loc_2DF640:				; CODE XREF: _apu_cmd_fetch+10B-j
					; _apu_cmd_fetch+113-j
		PLA				; code used at a000
		CMP		#$96       ; code used at a000
		BCC		loc_2DF64D	; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		STA		_apu_chan_delay+1,X ; code used	at a000
		JMP		loc_2DF661	; code used at a000
loc_2DF64D:				; CODE XREF: _apu_cmd_fetch+124-j
		CMP		#$4B       ; code used at a000
		BCC		loc_2DF661	; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		PHA				; code used at a000
		AND		#$7F       ; code used at a000
		STA		_apu_chan_active+1,X ; code used at a000
		PLA				; code used at a000
		BPL		loc_2DF661	; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		STA		_apu_chan_delay+1,X ; code used	at a000
loc_2DF661:				; CODE XREF: _apu_cmd_fetch+12B-j
					; _apu_cmd_fetch+130-j
					; _apu_cmd_fetch+13B-j
		LDA		_apu_chan_active+1,X ; code used at a000
		STA		_apu_chan_active,X ; code used at a000
		LDA		_apu_chan_delay+1,X ; code used	at a000
		AND		#$7F       ; code used at a000
		JSR		sub_2DF6E4	; code used at a000
		STA		_apu_chan_delay,X ; code used at a000
locret_2DF66E:				; CODE XREF: sub_2DF66F+2-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF66F:				; CODE XREF: _apu_cmd_fetch+A3-p
		CPX		#6
		BCS		locret_2DF66E
		PHA
		TXA
		LSR
		STA		word_E0
		PLA
		BPL		loc_2DF682
		EOR		#$FC 
		CLC
		ADC		#4
		ORA		#$80 
loc_2DF682:				; CODE XREF: sub_2DF66F+A-j
		ORA		word_E0
		STA		byte_6F2
locret_2DF687:				; CODE XREF: sub_2DF688+2-j
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF688:				; CODE XREF: _apu_cmd_fetch+AD-p
		CPX		#6		; code used at a000
		BCS		locret_2DF687	; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		STA		word_E0		; code used at a000
		AND		#1		; code used at a000
		BNE		loc_2DF6A5	; code used at a000
		LDA		word_E0		; code used at a000
		STA		byte_6F3	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6F4	; code used at a000
		TXA				; code used at a000
		LSR		; code used at a000
		STA		byte_6F2	; code used at a000
		RTS				; code used at a000
loc_2DF6A5:				; CODE XREF: sub_2DF688+B-j
		LDA		word_E0
		CMP		#$FF
		BEQ		loc_2DF6B0
loc_2DF6AB:				; CODE XREF: sub_2DF77A+28-j
		LDA		#$FF
		STA		byte_6F3
loc_2DF6B0:				; CODE XREF: sub_2DF688+21-j
		LDA		#3
		STA		byte_6F2
		RTS

; =============== S U B	R O U T	I N E =======================================
_b1E_s6:				; CODE XREF: _b1_s7+7-P
					; _apu_cmd_fetch+67-p
					; DATA XREF: BANK1E:800C-o
		AND		#$1F		; code used at a000
		PHA				; code used at a000
		LDA		byte_47F	; code used at a000
		AND		#$E0       ; code used at a000
		STA		byte_47F	; code used at a000
		PLA				; code used at a000
		ORA		byte_47F	; code used at a000
		STA		byte_47F	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF6C9:				; CODE XREF: _apu_cmd_fetch+71-p
					; sub_2DF88F:loc_2DF8B3-p
		LDA		byte_47F	; code used at a000
		CLC				; code used at a000
		ADC		#1		; code used at a000
loc_2DF6CF:				; CODE XREF: sub_2DF6DB+6-j
		PHA				; code used at a000
		AND		#$1F		; code used at a000
		CMP		#$11		; code used at a000
		PLA				; code used at a000
		BCS		locret_2DF706	; code used at a000
		STA		byte_47F	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF6DB:				; CODE XREF: _apu_cmd_fetch+7B-p
					; sub_2DF88F+19-p
		LDA		byte_47F	; code used at a000
		SEC				; code used at a000
		SBC		#1		; code used at a000
		JMP		loc_2DF6CF	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF6E4:				; CODE XREF: _apu_cmd_fetch+14A-p
		CPX		#4		; code used at a000
		BNE		locret_2DF706	; code used at a000
		STA		word_E0+1	; code used at a000
		LDA		byte_47F	; code used at a000
		AND		#$1F		; code used at a000
		CMP		#6		; code used at a000
		BCS		loc_2DF6F7	; code used at a000
		LDA		#0		; code used at a000
		BCC		loc_2DF700	; code used at a000
loc_2DF6F7:				; CODE XREF: sub_2DF6E4+D-j
		STA		word_E0		; code used at a000
		JSR		sub_2DF854	; code used at a000
		CMP		#0		; code used at a000
		BNE		locret_2DF706	; code used at a000
loc_2DF700:				; CODE XREF: sub_2DF6E4+11-j
		LDA		#$FF		; code used at a000
		STA		_apu_data3+1,X	; code used at a000
		LDA		#1		; code used at a000
locret_2DF706:				; CODE XREF: sub_2DF6C9+C-j
					; sub_2DF6E4+2-j sub_2DF6E4+1A-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF707:				; CODE XREF: _apu_chan_play+17-p
					; _apu_cmd_fetch+F3-p sub_2DF71F-p
					; sub_2DF71F+30-p
		CPX		#6		; code used at a000
		BCS		loc_2DF71D	; code used at a000
		LDA		byte_6F3	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_2DF71D	; code used at a000
		TXA				; code used at a000
		LSR		; code used at a000
		EOR		byte_6F2	; code used at a000
		AND		#3		; code used at a000
		BNE		loc_2DF71D	; code used at a000
		SEC				; code used at a000
		RTS				; code used at a000
loc_2DF71D:				; CODE XREF: sub_2DF707+2-j
					; sub_2DF707+9-j sub_2DF707+12-j
		CLC				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF71F:				; CODE XREF: ___apu_play+6D-p
					; ___apu_play:loc_2DF416-p
					; ___apu_play+97-p
					; ___apu_play:loc_2DF446-p
		JSR		sub_2DF707	; code used at a000
		LDA		_apu_data2+1,X	; code used at a000
		BCS		loc_2DF729	; code used at a000
		BMI		locret_2DF779	; code used at a000
loc_2DF729:				; CODE XREF: sub_2DF71F+6-j
		ORA		#$80       ; code used at a000
		STA		_apu_data2+1,X	; code used at a000
		CPY		#$C		; code used at a000
		BNE		loc_2DF73D	; code used at a000
		AND		#$F		; code used at a000
		STA		_APU_NOISE_LOOP	; code used at a000
		LDA		#8		; code used at a000
		STA		_APU_NOISE_LEN	; code used at a000
		RTS				; code used at a000
loc_2DF73D:				; CODE XREF: sub_2DF71F+11-j
		ASL		; code used at a000
		STX		word_E0		; code used at a000
		TAX				; code used at a000
		LDA		word_2DF9C7,X	; code used at a000
		PHA				; code used at a000
		LDA		word_2DF9C7+1,X	; code used at a000
		STA		word_E0+1	; code used at a000
		LDX		word_E0		; code used at a000
		PLA				; code used at a000
		STA		word_E0		; code used at a000
		JSR		sub_2DF707	; code used at a000
		BCC		loc_2DF76D	; code used at a000
		LDA		byte_6F3	; code used at a000
		AND		#1		; code used at a000
		BNE		loc_2DF76A	; code used at a000
		LDA		word_E0		; code used at a000
		PHA				; code used at a000
		LDA		word_E0+1	; code used at a000
		PHA				; code used at a000
		JSR		sub_2DF77A	; code used at a000
		PLA				; code used at a000
		STA		word_E0+1	; code used at a000
		PLA				; code used at a000
		STA		word_E0		; code used at a000
loc_2DF76A:				; CODE XREF: sub_2DF71F+3A-j
		JSR		sub_2DF7C3	; code used at a000
loc_2DF76D:				; CODE XREF: sub_2DF71F+33-j
		LDA		word_E0		; code used at a000
		STA		_APU_PULSE1_TIME,Y ; code used at a000
		LDA		word_E0+1	; code used at a000
		ORA		#8		; code used at a000
		STA		_APU_PULSE1_LEN,Y ; code used at a000
locret_2DF779:				; CODE XREF: sub_2DF71F+8-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF77A:				; CODE XREF: sub_2DF71F+42-p
		TXA				; code used at a000
		PHA				; code used at a000
		TYA				; code used at a000
		PHA				; code used at a000
		LDX		byte_6F3	; code used at a000
		LDA		off_2DC60D,X	; code used at a000
		STA		word_E0		; code used at a000
		LDA		off_2DC60D+1,X	; code used at a000
		STA		word_E0+1	; code used at a000
		LDY		byte_6F4	; code used at a000
		LDA		#0		; code used at a000
		CPY		#$FF		; code used at a000
		BEQ		loc_2DF7B2	; code used at a000
loc_2DF794:				; CODE XREF: sub_2DF77A+2F-j
		LDA		(word_E0),Y	; code used at a000
		AND		#3		; code used at a000
		BEQ		loc_2DF7AC	; code used at a000
		CMP		#2		; code used at a000
		BNE		loc_2DF7A5	; code used at a000
		PLA
		TAY
		PLA
		TAX
		JMP		loc_2DF6AB
loc_2DF7A5:				; CODE XREF: sub_2DF77A+22-j
		LDA		(word_E0),Y	; code used at a000
		LSR		; code used at a000
		TAY				; code used at a000
		JMP		loc_2DF794	; code used at a000
loc_2DF7AC:				; CODE XREF: sub_2DF77A+1E-j
		LDA		(word_E0),Y	; code used at a000
		INY				; code used at a000
		STY		byte_6F4	; code used at a000
loc_2DF7B2:				; CODE XREF: sub_2DF77A+18-j
		STA		word_E0		; code used at a000
		LDA		byte_6F2	; code used at a000
		AND		#3		; code used at a000
		ORA		word_E0		; code used at a000
		STA		byte_6F2	; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF7C3:				; CODE XREF: sub_2DF71F:loc_2DF76A-p
		TXA				; code used at a000
		PHA				; code used at a000
		TYA				; code used at a000
		PHA				; code used at a000
		LDX		word_E0		; code used at a000
		LDY		word_E0+1	; code used at a000
		LDA		#$80       ; code used at a000
		STA		byte_6F5	; code used at a000
		STA		byte_6F6	; code used at a000
		LSR		word_E0+1	; code used at a000
		ROR		word_E0		; code used at a000
		ROR		byte_6F5	; code used at a000
		LSR		word_E0+1	; code used at a000
		ROR		word_E0		; code used at a000
		ROR		byte_6F5	; code used at a000
		LSR		word_E0+1	; code used at a000
		ROR		word_E0		; code used at a000
		ROR		byte_6F5	; code used at a000
		LSR		word_E0+1	; code used at a000
		ROR		word_E0		; code used at a000
		ROR		byte_6F5	; code used at a000
		LDA		byte_6F2	; code used at a000
		ASL		; code used at a000
		PHA				; code used at a000
		LDA		#5		; code used at a000
		STA		byte_6F1	; code used at a000
loc_2DF7F9:				; CODE XREF: sub_2DF7C3+73-j
		PLA				; code used at a000
		LSR		word_E0+1	; code used at a000
		ROR		word_E0		; code used at a000
		ROR		byte_6F5	; code used at a000
		ASL		; code used at a000
		PHA				; code used at a000
		BCC		loc_2DF833	; code used at a000
		LDA		#$80       ; code used at a000
		AND		byte_6F2	; code used at a000
		BNE		loc_2DF821	; code used at a000
		SEC				; code used at a000
		LDA		byte_6F6	; code used at a000
		SBC		byte_6F5	; code used at a000
		STA		byte_6F6	; code used at a000
		TXA				; code used at a000
		SBC		word_E0		; code used at a000
		TAX				; code used at a000
		TYA				; code used at a000
		SBC		word_E0+1	; code used at a000
		TAY				; code used at a000
		JMP		loc_2DF833	; code used at a000
loc_2DF821:				; CODE XREF: sub_2DF7C3+47-j
		CLC				; code used at a000
		LDA		byte_6F6	; code used at a000
		ADC		byte_6F5	; code used at a000
		STA		byte_6F6	; code used at a000
		TXA				; code used at a000
		ADC		word_E0		; code used at a000
		TAX				; code used at a000
		TYA				; code used at a000
		ADC		word_E0+1	; code used at a000
		TAY				; code used at a000
loc_2DF833:				; CODE XREF: sub_2DF7C3+40-j
					; sub_2DF7C3+5B-j
		DEC		byte_6F1	; code used at a000
		BNE		loc_2DF7F9	; code used at a000
		PLA				; code used at a000
		STX		word_E0		; code used at a000
		STY		word_E0+1	; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		PLA				; code used at a000
		TAX				; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF842:				; CODE XREF: ___apu_play+81-p
					; ___apu_play+B1-p
		LDA		_apu_data2+1,X	; code used at a000
		AND		#$7F       ; code used at a000
		STA		_apu_data2+1,X	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_apu_get_stream_byte:			; CODE XREF: _apu_jsr_exec-p
					; _apu_jsr_exec+4-p _apu_jsr_exec+27-p
					; _apu_jsr_exec:loc_2DF4CA-p
					; _apu_cmd_fetch-p _apu_cmd_fetch+C-p
					; _apu_cmd_fetch+2F-p
					; _apu_cmd_fetch+64-p
					; _apu_cmd_fetch+89-p
					; _apu_cmd_fetch+A0-p
					; _apu_cmd_fetch+C6-p
					; _apu_cmd_fetch+126-p
					; _apu_cmd_fetch+132-p
					; _apu_cmd_fetch+13D-p sub_2DF688+4-p
					; _b1E_s3_apu_load+50-p
		LDA		(_apu_chan_pc,X) ; code	used at	a000
		INC		_apu_chan_pc,X	; code used at a000
		BNE		locret_2DF853	; code used at a000
		INC		_apu_chan_pc+1,X ; code	used at	a000
locret_2DF853:				; CODE XREF: _apu_get_stream_byte+4-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF854:				; CODE XREF: sub_2DF449+21-p
					; sub_2DF6E4+15-p
		LDA		word_E0		; code used at a000
		EOR		#$FF		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		STA		word_E0		; code used at a000
		LDA		#0		; code used at a000
		ASL		word_E0		; code used at a000
		BCS		loc_2DF865	; code used at a000
		ADC		word_E0+1	; code used at a000
loc_2DF865:				; CODE XREF: sub_2DF854+D-j
		LSR		word_E0+1	; code used at a000
		ASL		word_E0		; code used at a000
		BCS		loc_2DF86D	; code used at a000
		ADC		word_E0+1	; code used at a000
loc_2DF86D:				; CODE XREF: sub_2DF854+15-j
		LSR		word_E0+1	; code used at a000
		ASL		word_E0		; code used at a000
		BCS		loc_2DF875	; code used at a000
		ADC		word_E0+1	; code used at a000
loc_2DF875:				; CODE XREF: sub_2DF854+1D-j
		LSR		word_E0+1	; code used at a000
		ASL		word_E0		; code used at a000
		BCS		loc_2DF87D	; code used at a000
		ADC		word_E0+1	; code used at a000
loc_2DF87D:				; CODE XREF: sub_2DF854+25-j
		LSR		word_E0+1	; code used at a000
		ASL		word_E0		; code used at a000
		BCS		locret_2DF885	; code used at a000
		ADC		word_E0+1	; code used at a000
locret_2DF885:				; CODE XREF: sub_2DF854+2D-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b1E_s4:				; CODE XREF: _b1_s4+7-P
					; DATA XREF: BANK1E:8008-o
		LDA		_apu_data3+4	; code used at a000
		AND		#$20       ; code used at a000
		ORA		#$44       ; code used at a000
		STA		_apu_data3+4	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF88F:				; CODE XREF: ___apu_play:loc_2DF391-p
		BIT		_apu_data3+4	; code used at a000
		BVC		locret_2DF8BF	; code used at a000
		LDA		_apu_data3+4	; code used at a000
		SEC				; code used at a000
		SBC		#1		; code used at a000
		STA		_apu_data3+4	; code used at a000
		AND		#$1F		; code used at a000
		BNE		locret_2DF8BF	; code used at a000
		LDA		_apu_data3+4	; code used at a000
		ORA		#4		; code used at a000
		STA		_apu_data3+4	; code used at a000
		AND		#$80       ; code used at a000
		BNE		loc_2DF8B3	; code used at a000
		JSR		sub_2DF6DB	; code used at a000
		LDA		byte_47F	; code used at a000
		AND		#$1F		; code used at a000
		BEQ		loc_2DF8C0	; code used at a000
		RTS				; code used at a000
loc_2DF8B3:				; CODE XREF: sub_2DF88F+17-j
		JSR		sub_2DF6C9
		LDA		byte_47F
		AND		#$1F
		CMP		#$10
		BCS		loc_2DF8C0
locret_2DF8BF:				; CODE XREF: sub_2DF88F+2-j
					; sub_2DF88F+D-j
		RTS				; code used at a000
loc_2DF8C0:				; CODE XREF: sub_2DF88F+21-j
					; sub_2DF88F+2E-j
		LDA		#0		; code used at a000
		STA		_apu_data3+4	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b1E_s2:				; CODE XREF: _b1_s2+7-P
					; DATA XREF: BANK1E:8004-o
		SEI				; code used at a000
		LDA		#0		; code used at a000
		STA		_APU_STATUS	; code used at a000
		LDA		#$80       ; code used at a000
		STA		_PAD1_REG	; code used at a000
		LDA		#$F		; code used at a000
		STA		_APU_STATUS	; code used at a000
		LDA		#8		; code used at a000
		STA		_APU_PULSE1_SWEEP ; code used at a000
		STA		_APU_PULSE2_SWEEP ; code used at a000
		LDA		#$FF		; code used at a000
		STA		byte_47C	; code used at a000
		LDA		#0		; code used at a000
		STA		_apu_data3+4	; code used at a000
		JSR		_b1E_s3_apu_load ; code	used at	a000
		LDA		#$80       ; code used at a000
		JSR		_b1E_s3_apu_load ; code	used at	a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b1E_s5:				; CODE XREF: _b1_s5+7-P
					; DATA XREF: BANK1E:800A-o
		JSR		sub_2DF9B3	; code used at a000
		ASL		; code used at a000
		CMP		byte_6F0	; code used at a000
		BEQ		loc_2DF96D	; code used at a000
		STA		byte_6F0	; code used at a000
		PHA				; code used at a000
		LDA		byte_47F	; code used at a000
		AND		#$3F       ; code used at a000
		JMP		loc_2DF915	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b1E_s3_apu_load:			; CODE XREF: _b1_s3_far_apu_load+7-P
					; _b1E_s2+21-p _b1E_s2+26-p
					; DATA XREF: BANK1E:8006-o
		JSR		sub_2DF9B3	; code used at a000
		ASL		; code used as ind data	at a000
		BCS		loc_2DF970	; code used at a000
		CMP		byte_6F0	; code used at a000
		BEQ		loc_2DF96D	; code used at a000
		STA		byte_6F0	; code used at a000
		PHA				; code used at a000
		LDA		#$10		; code used at a000
loc_2DF915:				; CODE XREF: _b1E_s5+12-j
		STA		byte_47F	; code used at a000
		PLA				; code used at a000
		ASL		; code used at a000
		ASL		; code used at a000
		ORA		#6		; code used at a000
		TAX				; code used at a000
		LDY		#6		; code used at a000
loc_2DF920:				; CODE XREF: _b1E_s3_apu_load+4A-j
		BCS		loc_2DF931	; code used at a000
		LDA		_apu_music_lib0+1,X ; code used	at a000
		STA		_apu_chan_pc+1,Y ; code	used at	a000
		LDA		_apu_music_lib0,X ; code used at a000
		STA		_apu_chan_pc,Y	; code used at a000
		JMP		loc_2DF93D	; code used at a000
loc_2DF931:				; CODE XREF: _b1E_s3_apu_load:loc_2DF920-j
		LDA		_apu_music_lib1+1,X ; code used	at a000
		STA		_apu_chan_pc+1,Y ; code	used at	a000
		LDA		_apu_music_lib1,X ; code used at a000
		STA		_apu_chan_pc,Y	; code used at a000
loc_2DF93D:				; CODE XREF: _b1E_s3_apu_load+2A-j
		LDA		#1		; code used at a000
		STA		_apu_chan_active,Y ; code used at a000
		LDA		#0		; code used as ind data	at a000
		STA		_apu_chan_delay+1,Y ; code used	at a000
		STA		_apu_data2,Y	; code used at a000
		DEX				; code used at a000
		DEX				; code used at a000
		DEY				; code used at a000
		DEY				; code used as ind data	at a000
		BPL		loc_2DF920	; code used at a000
		STA		byte_47E	; code used at a000
		TAX				; code used at a000
		JSR		_apu_get_stream_byte ; code used at a000
		STA		byte_47D	; code used at a000
		LDA		_apu_data3+4	; code used as ind data	at a000
		AND		#$20       ; code used at a000
		STA		_apu_data3+4	; code used at a000
		LDA		#3		; code used at a000
		STA		byte_6F2	; code used at a000
		LDA		#$FF		; code used at a000
		STA		byte_47C	; code used at a000
		STA		byte_6F3	; code used at a000
loc_2DF96D:				; CODE XREF: _b1E_s5+7-j
					; _b1E_s3_apu_load+9-j
		JMP		sub_2DF9BC	; code used at a000
loc_2DF970:				; CODE XREF: _b1E_s3_apu_load+4-j
		TAX				; code used at a000
		LDA		#0		; code used at a000
		STA		_APU_DMC_FREQ	; code used at a000
		LDY		#$F		; code used at a000
loc_2DF978:				; code used at a000
		LDA		byte_6A3D
		BEQ		loc_2DF97F	; code used at a000
		LDY		#$1F		; code used at a000
loc_2DF97F:				; CODE XREF: _b1E_s3_apu_load+77-j
		TYA				; code used as ind data	at a000
		STA		_APU_STATUS	; code used as ind data	at a000
		LDA		byte_6A3D	; code used at a000
		BNE		loc_2DF988	; code used as ind data	at a000
loc_2DF988:				; code used as ind data	at a000
		LDA		#$DF 
		AND		_apu_data3+4	; code used at a000
		STA		_apu_data3+4	; code used as ind data	at a000
		LDA		off_2DD066-1,X	; code used as ind data	at a000
		BPL		loc_2DF99B	; code used as ind data	at a000
		PHA				; code used at a000
		LDA		#$20       ; code used at a000
		ORA		_apu_data3+4	; code used at a000
		STA		_apu_data3+4	; code used at a000
		PLA				; code used at a000
loc_2DF99B:				; CODE XREF: _b1E_s3_apu_load+8D-j
		ORA		#$80       ; code used as ind data at a000
		STA		byte_DF		; code used at a000
		LDA		off_2DD066-2,X	; code used as ind data	at a000
		STA		byte_DE		; code used as ind data	at a000
		LDA		#1		; code used as ind data	at a000
		STA		word_EA		; code used as ind data	at a000
		LDA		#0		; code used as ind data	at a000
		STA		word_F4+1	; code used at a000
		STA		byte_47A	; code used as ind data	at a000
		JSR		sub_2DF9BC	; code used as ind data	at a000
		RTS				; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF9B3:				; CODE XREF: _b1E_s5-p
					; _b1E_s3_apu_load-p
		PHA				; code used at a000
		LDA		byte_6F0	; code used as ind data	at a000
		AND		#$FE       ; code used at a000
		JMP		loc_2DF9C2	; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_2DF9BC:				; CODE XREF: _b1E_s3_apu_load:loc_2DF96D-j
					; _b1E_s3_apu_load+AB-p
		PHA				; code used at a000
		LDA		byte_6F0	; code used at a000
		ORA		#1		; code used as ind data	at a000
loc_2DF9C2:				; CODE XREF: sub_2DF9B3+6-j
		STA		byte_6F0	; code used at a000
		PLA				; code used as ind data	at a000
		RTS				; code used as ind data	at a000
word_2DF9C7:
					; DATA XREF: sub_2DF71F+22-r
					; sub_2DF71F+26-r
		.ROM	$7B9D7, 146
byte_2DFA59:
					; DATA XREF: BANK1E:8148-o
		; ind	data used at a000
		.ROM	$7BA69, 25
byte_2DFA72:
					; DATA XREF: BANK1E:BABD-o
		;	ind data used at a000
		; ind data used	at a000
		.ROM	$7BA82, 75
		.WORD byte_2DFA72	; ind data used	at a000
byte_2DFABF:
					; DATA XREF: BANK1E:8148-o
		; ind data used	at a000
		.ROM	$7BACF, 19
byte_2DFAD2:
					; DATA XREF: BANK1E:BB23-o
		;	ind data used at a000
		.ROM	$7BAE2, 81
		.WORD byte_2DFAD2	; ind data used	at a000
byte_2DFB25:
		.ROM	$7BB35, 16
					; DATA XREF: BANK1E:8148-o
					; ind data used	at a000
byte_2DFB35:
					; DATA XREF: BANK1E:BB5E-o
		;	ind data used at a000
		.ROM	$7BB45, 41
		.WORD byte_2DFB35	; ind data used	at a000

		ECHO "bank 1E size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
