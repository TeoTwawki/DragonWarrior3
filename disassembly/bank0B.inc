
		ORG $8000

; =======================
; == SOUND ENGINE BANK ==
; =======================

		PTR_IDX		_bB_s2_apu_init
		PTR_IDX		_bB_s3_apu_load
		PTR_IDX		_bB_s4_apu_set_flag0
		PTR_IDX		_bB_s5_apu_unk
		PTR_IDX		_bB_s5_apu_flag1
		PTR_IDX		_bB_s7_apu_wait

_apu_music_lib:
		.WORD	_chnl_empty,_chnl_stop,_chnl_stop,_chnl_stop
		.WORD	byte_2DCE17,byte_2DCE28,_chnl_stop,_chnl_stop
		.WORD	byte_2DC63E,byte_2DC719,_chnl_stop,_chnl_stop
		.WORD	byte_2DC7D3,byte_2DC89E,byte_2DC96B,_chnl_stop
		.WORD	byte_2DC9F9,byte_2DCABC,byte_2DCB3A,_chnl_stop
		.WORD	byte_2DCB8B,byte_2DCBC3,byte_2DCBFD,_chnl_stop
		.WORD	byte_2DCCAA,byte_2DCD3A,byte_2DCDD2,_chnl_stop
		.WORD	byte_2DD409,byte_2DD49C,byte_2DD531,_chnl_stop
		.WORD	byte_2DD5E1,byte_2DD677,byte_2DD6DF,_chnl_stop
		.WORD	byte_2DD73E,byte_2DD7D8,byte_2DD800,_chnl_stop
		.WORD	byte_2DD824,byte_2DD84A,byte_2DD871,_chnl_stop
		.WORD	byte_2DD8D1,byte_2DD9B5,byte_2DDA6D,_chnl_stop
		.WORD	byte_2DD8B5,byte_2DD99C,byte_2DDA5C,_chnl_stop
		.WORD	byte_2DE832,byte_2DE8E7,byte_2DE97D,_chnl_stop
		.WORD	byte_2DEA64,byte_2DEAE7,byte_2DEA13,_chnl_stop
		.WORD	byte_2DEB6B,byte_2DEC28,byte_2DEC9E,_chnl_stop
		.WORD	byte_2DED16,byte_2DEDC7,byte_2DEEA1,byte_2DEF20
		.WORD	byte_2DEF63,byte_2DEFCE,byte_2DF019,byte_2DF051
		.WORD	byte_2DF065,byte_2DF221,byte_2DF11A,_chnl_stop
		.WORD	byte_2DF2CE,byte_2DF2F9,byte_2DF321,_chnl_stop
		.WORD	byte_2DCE33,byte_2DCE43,_chnl_stop,_chnl_stop
		.WORD	byte_2DCE4E,byte_2DCE65,byte_2DCE71,_chnl_stop
		.WORD	byte_2DCE83,byte_2DCE7B,_chnl_stop,_chnl_stop
		.WORD	byte_2DCE9D,_chnl_stop,_chnl_stop,_chnl_stop
		.WORD	byte_2DCC35,byte_2DCC71,byte_2DCCA0,_chnl_stop
		.WORD	byte_2DDB7F,byte_2DDF19,byte_2DE2C1,byte_2DE576
		.WORD	byte_2DCEB2,byte_2DCEE0,_chnl_stop,_chnl_stop
		.WORD	byte_2DCEFC,byte_2DCEFF,_chnl_stop,_chnl_stop
		.WORD	_chnl_empty,_chnl_stop,byte_2DCF54,_chnl_stop
		.WORD	byte_2DCF8E,byte_2DCFB4,byte_2DCF7E,_chnl_stop
		.WORD	byte_2DCFC4,byte_2DCFD0,byte_2DCFDB,_chnl_stop
		.WORD	byte_2DC690,byte_2DC73E,byte_2DC785,_chnl_stop
		.WORD	_chnl_empty,_chnl_stop,_chnl_stop,byte_2DCFE4
		.WORD	_chnl_empty,_chnl_stop,_chnl_stop,byte_2DCFEC
		.WORD	_chnl_empty,_chnl_stop,_chnl_stop,byte_2DCFF1
		.WORD	_chnl_empty,_chnl_stop,_chnl_stop,byte_2DCFFE
		.WORD	_chnl_empty,_chnl_stop,_chnl_stop,byte_2DD044
		.WORD	_chnl_empty,_chnl_stop,_chnl_stop,byte_2DD055
		.WORD	byte_2DDB19,byte_2DDB41,byte_2DDB71,_chnl_stop
		.WORD	byte_2DFA59,byte_2DFABF,byte_2DFB25,_chnl_stop
		.WORD	byte_2DE5FF,byte_2DE65B,byte_2DE6B6,_chnl_stop
		.WORD	byte_2DE70F,byte_2DE78A,byte_2DE7F1,_chnl_stop
		.WORD	byte_2DDB7F,byte_2DDF19,byte_2DE2C1,byte_2DE576
_chnl_empty:
		.BYTE	$FF
_chnl_stop:
		.WORD	$94
off_2DC16B:
		.WORD	byte_2DC308
		.WORD	byte_2DC306
		.WORD	byte_2DC302
		.WORD	byte_2DC319
		.WORD	byte_2DC32B
		.WORD	byte_2DC33E
		.WORD	byte_2DC35B
		.WORD	byte_2DC341
		.WORD	byte_2DC367
		.WORD	byte_2DC37A
		.WORD	byte_2DC385
		.WORD	byte_2DC39B
		.WORD	byte_2DC3AD
		.WORD	byte_2DC3D4
		.WORD	byte_2DC3C6
		.WORD	byte_2DC3BE
		.WORD	byte_2DC3EA
		.WORD	byte_2DC410
		.WORD	byte_2DC3FD
		.WORD	byte_2DC41B
		.WORD	byte_2DC429
		.WORD	byte_2DC437
		.WORD	byte_2DC437
		.WORD	byte_2DC44D
		.WORD	byte_2DC461
		.WORD	byte_2DC48E
		.WORD	byte_2DC464
		.WORD	byte_2DC499
		.WORD	byte_2DC49A
		.WORD	byte_2DC4A0
		.WORD	byte_2DC4B8
		.WORD	byte_2DC4C1
		.WORD	byte_2DC4D9
		.WORD	byte_2DC4E9
		.WORD	byte_2DC44D
		.WORD	byte_2DC516
		.WORD	byte_2DC495
		.WORD	byte_2DC4F7
		.WORD	byte_2DC4F7
		.WORD	byte_2DC504
		.WORD	byte_2DC504
		.WORD	byte_2DC527
		.WORD	byte_2DC39B
		.WORD	byte_2DC380
		.WORD	byte_2DC549
		.WORD	byte_2DC54D
		.WORD	byte_2DC55C
		.WORD	byte_2DC56B
		.WORD	byte_2DC575
		.WORD	byte_2DC58B
		.WORD	byte_2DC59E
		.WORD	byte_2DC5B0
		.WORD	byte_2DC5B0
		.WORD	byte_2DC5CA
		.WORD	byte_2DC5BD
		.WORD	byte_2DC59E
		.WORD	byte_2DC5B0
		.WORD	byte_2DC5A6
		.WORD	byte_2DC5D4
		.WORD	byte_2DC5F8
		.WORD	byte_2DC529
		.WORD	byte_2DC52B
		.WORD	byte_2DC52D
		.WORD	byte_2DC52F
		.WORD	byte_2DC532
		.WORD	byte_2DC535
		.WORD	byte_2DC538
		.WORD	byte_2DC53B
		.WORD	byte_2DC53E
		.WORD	byte_2DC541
		.WORD	byte_2DC544
		.WORD	byte_2DC547
		.WORD	byte_2DC4AD
		.WORD	byte_2DC2EA
		.WORD	byte_2DC2AA
		.WORD	byte_2DC2D1
		.WORD	byte_2DC292
		.WORD	byte_2DC295
		.WORD	byte_2DC26E
		.WORD	byte_2DC23A
		.WORD	byte_2DC477
		.WORD	byte_2DC211
		.WORD	byte_2DC231
byte_2DC211:
		.ROM	$78221, 32
byte_2DC231:
		.ROM	$78241, 9
byte_2DC23A:
		.ROM	$7824A, 52
byte_2DC26E:
		.ROM	$7827E, 36
byte_2DC292:
		.BYTE	$3E,$37,  0
byte_2DC295:
		.ROM	$782A5, 21
byte_2DC2AA:
		.ROM	$782BA, 39
byte_2DC2D1:
		.ROM	$782E1, 25
byte_2DC2EA:
		.ROM	$782FA, 24
byte_2DC302:
		.BYTE	$3F,$7E,$BE,  0
byte_2DC306:
		.BYTE	$7D,  2
byte_2DC308:
		.ROM	$78318, 17
byte_2DC319:
		.ROM	$78329, 18
byte_2DC32B:
		.ROM	$7833B, 19
byte_2DC33E:
		.BYTE	$BA,$BF,  5
byte_2DC341:
		.ROM	$78351, 26
byte_2DC35B:
		.ROM	$7836B, 12
byte_2DC367:
		.ROM	$78377, 19
byte_2DC37A:
		.BYTE	$B6,$B6,$B5,$B5,$B4,  4
byte_2DC380:
		.BYTE	$BA,$BC,$BD,$B0,  3
byte_2DC385:
		.ROM	$78395, 22
byte_2DC39B:
		.ROM	$783AB, 18
byte_2DC3AD:
		.ROM	$783BD, 17
byte_2DC3BE:
		.ROM	$783CE, 8
byte_2DC3C6:
		.ROM	$783D6, 14
byte_2DC3D4:
		.ROM	$783E4, 22
byte_2DC3EA:
		.ROM	$783FA, 19
byte_2DC3FD:
		.ROM	$7840D, 19
byte_2DC410:
		.ROM	$78420, 11
byte_2DC41B:
		.ROM	$7842B, 14
byte_2DC429:
		.ROM	$78439, 14
byte_2DC437:
		.ROM	$78447, 22
byte_2DC44D:
		.ROM	$7845D, 20
byte_2DC461:
		.BYTE	$B6,$B8,$BA
byte_2DC464:
		.ROM	$78474, 19
byte_2DC477:
		.ROM	$78487, 23
byte_2DC48E:
		.BYTE	$B5,$B7,$B9,$BA,$B9,$B8,  3
byte_2DC495:
		.BYTE	$3F,$37,$30,  2
byte_2DC499:
		.BYTE	$3F
byte_2DC49A:
		.BYTE	$3B,$37,$33,$30,$30,  4
byte_2DC4A0:
		.ROM	$784B0, 13
byte_2DC4AD:
		.ROM	$784BD, 11
byte_2DC4B8:
		.ROM	$784C8, 9
byte_2DC4C1:
		.ROM	$784D1, 24
byte_2DC4D9:
		.ROM	$784E9, 16
byte_2DC4E9:
		.ROM	$784F9, 14
byte_2DC4F7:
		.ROM	$78507, 13
byte_2DC504:
		.ROM	$78514, 18
byte_2DC516:
		.ROM	$78526, 17
byte_2DC527:
		.BYTE	$3F,  0
byte_2DC529:
		.BYTE	$B1,  0
byte_2DC52B:
		.BYTE	$B2,  0
byte_2DC52D:
		.BYTE	$B3,  0
byte_2DC52F:
		.BYTE	$B4,$73,  0
byte_2DC532:
		.BYTE	$B5,$74,  0
byte_2DC535:
		.BYTE	$B6,$75,  0
byte_2DC538:
		.BYTE	$B7,$75,  0
byte_2DC53B:
		.BYTE	$B8,$35,  0
byte_2DC53E:
		.BYTE	$BA,$35,  0
byte_2DC541:
		.BYTE	$7C,$35,  0
byte_2DC544:
		.BYTE	$7E,$35,  0
byte_2DC547:
		.BYTE	$BF,  0
byte_2DC549:
		.BYTE	$3F,$3F,$7F,  2
byte_2DC54D:
		.ROM	$7855D, 15
byte_2DC55C:
		.ROM	$7856C, 15
byte_2DC56B:
		.ROM	$7857B, 10
byte_2DC575:
		.ROM	$78585, 22
byte_2DC58B:
		.ROM	$7859B, 19
byte_2DC59E:
		.ROM	$785AE, 8
byte_2DC5A6:
		.ROM	$785B6, 10
byte_2DC5B0:
		.ROM	$785C0, 13
byte_2DC5BD:
		.ROM	$785CD, 13
byte_2DC5CA:
		.ROM	$785DA, 10
byte_2DC5D4:
		.ROM	$785E4, 36
byte_2DC5F8:
		.ROM	$78608, 21
off_2DC60D:
		.WORD	byte_2DC611
		.WORD	byte_2DC62C
byte_2DC611:
		.ROM	$78621, 27
byte_2DC62C:
		.ROM	$7863C, 18
byte_2DC63E:
		.ROM	$7864E, 82
byte_2DC690:
		.ROM	$786A0, 10
byte_2DC69A:
		.ROM	$786AA, 125
		.WORD	byte_2DC69A
byte_2DC719:
		.ROM	$78729, 37
byte_2DC73E:
		.BYTE	$E1,  8,$F7
byte_2DC741:
		.ROM	$78751, 66
		.WORD	byte_2DC741
byte_2DC785:
		.BYTE	$94,$18
byte_2DC787:
		.ROM	$78797, 74
		.WORD	byte_2DC787
byte_2DC7D3:
		.BYTE	$5D,$E1,$14
byte_2DC7D6:
		.ROM	$787E6, 198
		.WORD	byte_2DC7D6
byte_2DC89E:
		.ROM	$788AE, 203
		.WORD	byte_2DC89E
byte_2DC96B:
		.ROM	$7897B, 140
		.WORD	byte_2DC96B
byte_2DC9F9:
		.BYTE	$78,$E1, $C
byte_2DC9FC:
		.ROM	$78A0C, 190
		.WORD	byte_2DC9FC
byte_2DCABC:
		.BYTE	$E1, $C
byte_2DCABE:
		.ROM	$78ACE, 122
		.WORD	byte_2DCABE
byte_2DCB3A:
		.ROM	$78B4A, 79
		.WORD	byte_2DCB3A
byte_2DCB8B:
		.BYTE	$69,$E1,$16
byte_2DCB8E:
		.ROM	$78B9E, 51
		.WORD	byte_2DCB8E
byte_2DCBC3:
		.BYTE	$E1,$16
byte_2DCBC5:
		.ROM	$78BD5, 54
		.WORD	byte_2DCBC5
byte_2DCBFD:
		.ROM	$78C0D, 54
		.WORD	byte_2DCBFD
byte_2DCC35:
		.ROM	$78C45, 58
		.WORD	byte_2DCB8E
byte_2DCC71:
		.ROM	$78C81, 45
		.WORD	byte_2DCBC5
byte_2DCCA0:
		.ROM	$78CB0, 8
		.WORD	byte_2DCBFD
byte_2DCCAA:
		.BYTE	$5F,$E1,$1E
byte_2DCCAD:
		.ROM	$78CBD, 139
		.WORD	byte_2DCCAD
byte_2DCD3A:
		.BYTE	$94, $C,$E1,$1A
byte_2DCD3E:
		.ROM	$78D4E, 146
		.WORD	byte_2DCD3E
byte_2DCDD2:
		.BYTE	$94,$8C,  6
byte_2DCDD5:
		.ROM	$78DE5, 64
		.WORD	byte_2DCDD5
byte_2DCE17:
		.ROM	$78E27, 17
byte_2DCE28:
		.ROM	$78E38, 11
byte_2DCE33:
		.ROM	$78E43, 16
byte_2DCE43:
		.ROM	$78E53, 11
byte_2DCE4E:
		.ROM	$78E5E, 23
byte_2DCE65:
		.ROM	$78E75, 12
byte_2DCE71:
		.ROM	$78E81, 10
byte_2DCE7B:
		.BYTE	$E1, $A,$94,$81,  2,$FE
		.WORD	byte_2DCE86
byte_2DCE83:
		.BYTE	$78,$E1, $A
byte_2DCE86:
		.ROM	$78E96, 23
byte_2DCE9D:
		.ROM	$78EAD, 21
byte_2DCEB2:
		.ROM	$78EC2, 46
byte_2DCEE0:
		.ROM	$78EF0, 28
byte_2DCEFC:
		.BYTE	$32,$94,  3
byte_2DCEFF:
		.ROM	$78F0F, 85
byte_2DCF54:
		.ROM	$78F64, 42
byte_2DCF7E:
		.ROM	$78F8E, 16
byte_2DCF8E:
		.ROM	$78F9E, 38
byte_2DCFB4:
		.ROM	$78FC4, 16
byte_2DCFC4:
		.ROM	$78FD4, 12
byte_2DCFD0:
		.ROM	$78FE0, 11
byte_2DCFDB:
		.ROM	$78FEB, 9
byte_2DCFE4:
		.BYTE	$E1,$7E
byte_2DCFE6:
		.BYTE	$FE
		.WORD	byte_2DCFF6
		.BYTE	$FE
		.WORD	byte_2DCFE6
byte_2DCFEC:
		.BYTE	$E1,$86,$FE
		.WORD	byte_2DCFE6
byte_2DCFF1:
		.BYTE	$E1,$8A,$FE
		.WORD	byte_2DCFE6
byte_2DCFF6:
		.ROM	$79006, 8
byte_2DCFFE:
		.BYTE	$E1,$8A,$FE
		.WORD	byte_2DD03B
		.BYTE	$FE
		.WORD	byte_2DD03B
		.BYTE	$FE
		.WORD	byte_2DD03B
		.BYTE	$FE
		.WORD	byte_2DD03B
		.BYTE	$E1,$88,$FE
		.WORD	byte_2DD03B
		.BYTE	$FE
		.WORD	byte_2DD03B
		.BYTE	$FE
		.WORD	byte_2DD03B
		.BYTE	$FE
		.WORD	byte_2DD03B
		.BYTE	$E1,$86,$FE
		.WORD	byte_2DD03B
		.BYTE	$FE
		.WORD	byte_2DD03B
		.BYTE	$FE
		.WORD	byte_2DD03B
		.BYTE	$E1,$82,$FE
		.WORD	byte_2DD03B
		.BYTE	$FE
		.WORD	byte_2DD03B
		.BYTE	$E1,$7E,$FE
		.WORD	byte_2DD03B
		.BYTE	$E1,$7A,$FE
		.WORD	byte_2DD03B
		.BYTE	$94,$18,$94,  0
byte_2DD03B:
		.ROM	$7904B, 9
byte_2DD044:
		.ROM	$79054, 15
		.WORD	byte_2DD044
byte_2DD055:
		.ROM	$79065, 17
off_2DD066:
		.WORD	byte_2DD1CE-$8000
		.WORD	byte_2DD1E5-$8000
		.WORD	byte_2DD1F5-$8000
		.WORD	byte_2DD207-$8000
		.WORD	byte_2DD20E
		.WORD	byte_2DD214
		.WORD	byte_2DD21D-$8000
		.WORD	byte_2DD228-$8000
		.WORD	byte_2DD237
		.WORD	byte_2DD241-$8000
		.WORD	byte_2DD24C
		.WORD	byte_2DD256
		.WORD	byte_2DD25E
		.WORD	byte_2DD266
		.WORD	byte_2DD272
		.WORD	byte_2DD27B
		.WORD	byte_2DD1BC-$8000
		.WORD	byte_2DD1A2
		.WORD	byte_2DD28C
		.WORD	byte_2DD2AB
		.WORD	byte_2DD294-$8000
		.WORD	byte_2DD2A5
		.WORD	byte_2DD326-$8000
		.WORD	byte_2DD351-$8000
		.WORD	byte_2DD35D-$8000
		.WORD	byte_2DD365
		.WORD	byte_2DD380-$8000
		.WORD	byte_2DD38C-$8000
		.WORD	byte_2DD3D1-$8000
		.WORD	byte_2DD3B7-$8000
		.WORD	byte_2DD3A0
		.WORD	byte_2DD3C4
		.WORD	byte_2DD3E2
		.WORD	byte_2DD3EE
		.WORD	byte_2DD3F7-$8000
		.WORD	byte_2DD0CD-$8000
		.WORD	byte_2DD0D3-$8000
		.WORD	byte_2DD12E-$8000
		.WORD	byte_2DD0F4-$8000
		.WORD	byte_2DD0E1-$8000
		.WORD	byte_2DD0D9-$8000
		.WORD	byte_2DD0BE
		.WORD	byte_2DD1C4-$8000
		.WORD	byte_2DD0BE-$8000
byte_2DD0BE:
		.ROM	$790CE, 15
byte_2DD0CD:
		.BYTE	$E1,$96,$57,$18,$94,  0
byte_2DD0D3:
		.BYTE	$E1,$94,$58,$30,$94,  0
byte_2DD0D9:
		.ROM	$790E9, 8
byte_2DD0E1:
		.ROM	$790F1, 19
byte_2DD0F4:
		.ROM	$79104, 58
byte_2DD12E:
		.ROM	$7913E, 116
byte_2DD1A2:
		.ROM	$791B2, 26
byte_2DD1BC:
		.ROM	$791CC, 8
byte_2DD1C4:
		.ROM	$791D4, 10
byte_2DD1CE:
		.ROM	$791DE, 23
byte_2DD1E5:
		.ROM	$791F5, 16
byte_2DD1F5:
		.ROM	$79205, 18
byte_2DD207:
		.BYTE	$E1
		.BYTE	 $C,$5A,  6, $D,$94,  0
byte_2DD20E:
		.BYTE	$E1, $E,$90,  4,$94,  0
byte_2DD214:
		.ROM	$79224, 9
byte_2DD21D:
		.ROM	$7922D, 11
byte_2DD228:
		.ROM	$79238, 15
byte_2DD237:
		.ROM	$79247, 10
byte_2DD241:
		.ROM	$79251, 11
byte_2DD24C:
		.ROM	$7925C, 10
byte_2DD256:
		.ROM	$79266, 8
byte_2DD25E:
		.ROM	$7926E, 8
byte_2DD266:
		.ROM	$79276, 12
byte_2DD272:
		.ROM	$79282, 9
byte_2DD27B:
		.ROM	$7928B, 17
byte_2DD28C:
		.ROM	$7929C, 8
byte_2DD294:
		.ROM	$792A4, 17
byte_2DD2A5:
		.BYTE	$E1,$56,$78,  2,$94,  0
byte_2DD2AB:
		.ROM	$792BB, 123
byte_2DD326:
		.ROM	$79336, 43
byte_2DD351:
		.ROM	$79361, 12
byte_2DD35D:
		.ROM	$7936D, 8
byte_2DD365:
		.ROM	$79375, 27
byte_2DD380:
		.ROM	$79390, 12
byte_2DD38C:
		.ROM	$7939C, 20
byte_2DD3A0:
		.ROM	$793B0, 23
byte_2DD3B7:
		.ROM	$793C7, 13
byte_2DD3C4:
		.ROM	$793D4, 13
byte_2DD3D1:
		.ROM	$793E1, 17
byte_2DD3E2:
		.ROM	$793F2, 12
byte_2DD3EE:
		.ROM	$793FE, 9
byte_2DD3F7:
		.ROM	$79407, 18
byte_2DD409:
		.ROM	$79419, 21
byte_2DD41E:
		.ROM	$7942E, 79
		.WORD	byte_2DD490
		.ROM	$7947F, 8
		.WORD	byte_2DD490
		.ROM	$79489, 21
		.WORD	byte_2DD41E
byte_2DD490:
		.ROM	$794A0, 12
byte_2DD49C:
		.ROM	$794AC, 20
byte_2DD4B0:
		.ROM	$794C0, 59
		.WORD	byte_2DD510
		.BYTE	$FE
		.WORD	byte_2DD510
		.BYTE	$FE
		.WORD	byte_2DD527
		.ROM	$79503, 8
		.WORD	byte_2DD527
		.ROM	$7950D, 17
		.WORD	byte_2DD4B0
byte_2DD510:
		.ROM	$79520, 23
byte_2DD527:
		.ROM	$79537, 10
byte_2DD531:
		.BYTE	$94,$30
byte_2DD533:
		.BYTE	$FE
		.WORD	byte_2DD5C4
		.BYTE	$65,$86,  4,$1A,$14,$FE
		.WORD	byte_2DD5D7
		.BYTE	$FE
		.WORD	byte_2DD5C4
		.BYTE	$65,$86,  4,$1A,$15,$FE
		.WORD	byte_2DD5D7
		.BYTE	$FE
		.WORD	byte_2DD5C4
		.BYTE	$65,$86,  4,$1A,$17,$FE
		.WORD	byte_2DD5D7
		.ROM	$79564, 24
		.WORD	byte_2DD5D7
		.ROM	$7957E, 84
		.WORD	byte_2DD533
byte_2DD5C4:
		.ROM	$795D4, 19
byte_2DD5D7:
		.ROM	$795E7, 10
byte_2DD5E1:
		.BYTE	$6E,$FB,  2,$E1,$24
byte_2DD5E6:
		.ROM	$795F6, 143
		.WORD	byte_2DD5E6
byte_2DD677:
		.BYTE	$E1,$24
byte_2DD679:
		.ROM	$79689, 100
		.WORD	byte_2DD679
byte_2DD6DF:
		.ROM	$796EF, 93
		.WORD	byte_2DD6DF
byte_2DD73E:
		.BYTE	$73,$E1,$26
byte_2DD741:
		.ROM	$79751, 149
		.WORD	byte_2DD741
byte_2DD7D8:
		.BYTE	$E1,$1C
byte_2DD7DA:
		.ROM	$797EA, 36
		.WORD	byte_2DD7DA
byte_2DD800:
		.ROM	$79810, 34
		.WORD	byte_2DD800
byte_2DD824:
		.BYTE	$5A,$E1,$28
byte_2DD827:
		.ROM	$79837, 33
		.WORD	byte_2DD827
byte_2DD84A:
		.BYTE	$E1,$28
byte_2DD84C:
		.ROM	$7985C, 35
		.WORD	byte_2DD84C
byte_2DD871:
		.BYTE	$F0,  2
byte_2DD873:
		.ROM	$79883, 64
		.WORD	byte_2DD873
byte_2DD8B5:
		.ROM	$798C5, 28
byte_2DD8D1:
		.BYTE	$8A,$E1,$2A
byte_2DD8D4:
		.BYTE	$FE
		.WORD	byte_2DD8E2
		.ROM	$798E7, 11
byte_2DD8E2:
		.ROM	$798F2, 73
		.WORD	byte_2DD942
		.ROM	$7993D, 21
byte_2DD942:
		.ROM	$79952, 88
		.WORD	byte_2DD8E2
byte_2DD99C:
		.BYTE	$E1, $A,$94,$98,$60,$FE
		.WORD	byte_2DDA51
		.BYTE	$1D,$15,$1C,$15,$1A,$15,$FE
		.WORD	byte_2DDA51
		.ROM	$799BD, 8
byte_2DD9B5:
		.BYTE	$E1,$2C
byte_2DD9B7:
		.ROM	$799C7, 23
		.WORD	byte_2DDA18
		.ROM	$799E0, 24
		.WORD	byte_2DDA18
		.ROM	$799FA, 32
		.WORD	byte_2DDA33
		.BYTE	$12,$11,$17,$FE
		.WORD	byte_2DDA33
		.BYTE	$13, $E,$18,$FE
		.WORD	byte_2DD9B7
byte_2DDA18:
		.ROM	$79A28, 27
byte_2DDA33:
		.ROM	$79A43, 30
byte_2DDA51:
		.ROM	$79A61, 11
byte_2DDA5C:
		.BYTE	$F7,$49,$FE
		.WORD	byte_2DDB12
		.BYTE	$65,$48,$FE
		.WORD	byte_2DDB12
		.BYTE	$18,$1B,$FA,  4,$FB,$18,$F8
byte_2DDA6D:
		.BYTE	$FE
		.WORD	byte_2DDAAF
		.ROM	$79A80, 13
		.WORD	byte_2DDAAF
		.ROM	$79A8F, 30
		.WORD	byte_2DDADD
		.BYTE	$1B,$1A,$13,$FE
		.WORD	byte_2DDADD
		.ROM	$79AB5, 8
		.WORD	byte_2DDA6D
byte_2DDAAF:
		.ROM	$79ABF, 46
byte_2DDADD:
		.ROM	$79AED, 53
byte_2DDB12:
		.BYTE	$21,$20,$21,$20,$21,$21,$FD
byte_2DDB19:
		.ROM	$79B29, 38
		.WORD	byte_2DD8D4
byte_2DDB41:
		.ROM	$79B51, 46
		.WORD	byte_2DD9B5
byte_2DDB71:
		.ROM	$79B81, 12
		.WORD	byte_2DDA6D
byte_2DDB7F:
		.BYTE	$69,$FE
		.WORD	byte_2DDDD2
		.BYTE	$FE
		.WORD	byte_2DDEDE
		.BYTE	$E1,$5A,$95,$E0,$60,$FE
		.WORD	byte_2DDDFD
		.ROM	$79B9E, 10
		.WORD	byte_2DDE5C
		.ROM	$79BAA, 19
		.WORD	byte_2DDE5C
		.ROM	$79BBF, 25
		.WORD	byte_2DDDFD
		.ROM	$79BDA, 16
		.WORD	byte_2DDE8F
		.BYTE	$FB,$FD,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,  0,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,  4,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,  0,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,$FD,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,  0,$FE
		.WORD	byte_2DDE8F
		.ROM	$79C0A, 22
		.WORD	byte_2DDDD2
		.BYTE	$FE
		.WORD	byte_2DDEDE
		.ROM	$79C25, 18
		.WORD	byte_2DEAFE
		.BYTE	$9E,$FE
		.WORD	byte_2DDEC5
		.BYTE	$FE
		.WORD	byte_2DDEAA
		.BYTE	$FB,  0,$FE
		.WORD	byte_2DDDFD
		.ROM	$79B9E, 10
		.WORD	byte_2DDE5C
		.ROM	$79BAA, 19
		.WORD	byte_2DDE5C
		.ROM	$79BBF, 25
		.WORD	byte_2DDDFD
		.ROM	$79BDA, 16
		.WORD	byte_2DDE8F
		.BYTE	$FB,$FD,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,  0,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,  4,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,  0,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,$FD,$FE
		.WORD	byte_2DDE8F
		.BYTE	$FB,  0,$FE
		.WORD	byte_2DDE8F
		.ROM	$79C0A, 22
		.WORD	byte_2DDDD2
		.ROM	$79CC9, 148
		.WORD	byte_2DDEA0
		.BYTE	$FB,  1,$FE
		.WORD	byte_2DDEA0
		.BYTE	$FB,  2,$FE
		.WORD	byte_2DDEA0
		.BYTE	$FB,  3,$FE
		.WORD	byte_2DDEA0
		.BYTE	$FB,  4,$FE
		.WORD	byte_2DDEA0
		.BYTE	$FE
		.WORD	byte_2DDEA0
		.BYTE	$FB,  5,$FE
		.WORD	byte_2DDEA0
		.BYTE	$FB,  0,$FE
		.WORD	byte_2DDDD2
		.BYTE	$76,$98,$30,$78,$2A,$FE
		.WORD	byte_2DDF0B
		.ROM	$79D88, 10
		.WORD	byte_2DDF12
		.BYTE	$80,$12,$FE
		.WORD	byte_2DDF0B
		.BYTE	$80,$12,$FE
		.WORD	byte_2DDF0B
		.BYTE	$82,$3C,$FE
		.WORD	byte_2DDF12
		.BYTE	$80,  6,$FE
		.WORD	byte_2DDF0B
		.BYTE	$80,  6,$FE
		.WORD	byte_2DDF0B
		.BYTE	$82,$3C,$FE
		.WORD	byte_2DDF12
		.BYTE	$6D,  6,$FE
		.WORD	byte_2DDF0B
		.BYTE	$6D,  6,$FE
		.WORD	byte_2DDF0B
		.BYTE	$6F,$E0,$80,$95,$A4,$60,$FE
		.WORD	byte_2DDF12
		.BYTE	$6D,$12,$FE
		.WORD	byte_2DDF0B
		.BYTE	$6D,$12,$FE
		.WORD	byte_2DDF0B
		.BYTE	$6F,$E0,$80,$95,$8C,$60,$FE
		.WORD	byte_2DDF12
		.ROM	$79DD8, 10
byte_2DDDD2:
		.ROM	$79DE2, 43
byte_2DDDFD:
		.ROM	$79E0D, 95
byte_2DDE5C:
		.ROM	$79E6C, 51
byte_2DDE8F:
		.ROM	$79E9F, 17
byte_2DDEA0:
		.ROM	$79EB0, 10
byte_2DDEAA:
		.ROM	$79EBA, 27
byte_2DDEC5:
		.ROM	$79ED5, 25
byte_2DDEDE:
		.ROM	$79EEE, 45
byte_2DDF0B:
		.BYTE	$E1,$5A,$95,  6,$E1,$58,$FD
byte_2DDF12:
		.BYTE	$E1,$5A,$95, $C,$E1,$58,$FD
byte_2DDF19:
		.BYTE	$94,$18,$FE
		.WORD	byte_2DE10B
		.BYTE	$FE
		.WORD	byte_2DE27B
		.ROM	$79F31, 53
		.WORD	byte_2DE131
		.ROM	$79F68, 17
		.WORD	byte_2DE16E
		.BYTE	$FE
		.WORD	byte_2DE131
		.ROM	$79F7E, 8
		.WORD	byte_2DE16E
		.BYTE	$FE
		.WORD	byte_2DE131
		.ROM	$79F8B, 22
		.WORD	byte_2DE10B
		.BYTE	$FE
		.WORD	byte_2DE27B
		.ROM	$79FA6, 17
		.WORD	byte_2DE23F
		.BYTE	$FE
		.WORD	byte_2DE25F
		.BYTE	$FE
		.WORD	byte_2DE23F
		.ROM	$79FBF, 50
		.WORD	byte_2DE131
		.ROM	$79F68, 17
		.WORD	byte_2DE16E
		.BYTE	$FE
		.WORD	byte_2DE131
		.ROM	$79F7E, 8
		.WORD	byte_2DE16E
		.BYTE	$FE
		.WORD	byte_2DE131
		.ROM	$79F8B, 22
		.WORD	byte_2DE10B
		.ROM	$7A02E, 144
		.WORD	byte_2DE10B
		.ROM	$7A0C0, 91
byte_2DE10B:
		.ROM	$7A11B, 38
byte_2DE131:
		.ROM	$7A141, 61
byte_2DE16E:
		.ROM	$7A17E, 209
byte_2DE23F:
		.ROM	$7A24F, 32
byte_2DE25F:
		.ROM	$7A26F, 28
byte_2DE27B:
		.ROM	$7A28B, 70
byte_2DE2C1:
		.BYTE	$94,$18,$FE
		.WORD	byte_2DE40D
		.BYTE	$FE
		.WORD	byte_2DE533
		.ROM	$7A2D9, 27
		.WORD	byte_2DE427
		.ROM	$7A2F6, 17
		.WORD	byte_2DE45D
		.BYTE	$FE
		.WORD	byte_2DE427
		.BYTE	$FE
		.WORD	byte_2DE4F1
		.BYTE	$FE
		.WORD	byte_2DE45D
		.BYTE	$FE
		.WORD	byte_2DE427
		.BYTE	$FE
		.WORD	byte_2DE4F1
		.ROM	$7A318, 21
		.WORD	byte_2DE40D
		.BYTE	$FE
		.WORD	byte_2DE533
		.BYTE	$94,$60,$FE
		.WORD	byte_2DE4FC
		.BYTE	$FE
		.WORD	byte_2DE51A
		.BYTE	$FE
		.WORD	byte_2DE4FC
		.ROM	$7A2DF, 21
		.WORD	byte_2DE427
		.ROM	$7A2F6, 17
		.WORD	byte_2DE45D
		.BYTE	$FE
		.WORD	byte_2DE427
		.BYTE	$FE
		.WORD	byte_2DE4F1
		.BYTE	$FE
		.WORD	byte_2DE45D
		.BYTE	$FE
		.WORD	byte_2DE427
		.BYTE	$FE
		.WORD	byte_2DE4F1
		.ROM	$7A318, 21
		.WORD	byte_2DE40D
		.ROM	$7A38D, 64
		.WORD	byte_2DE40D
		.ROM	$7A3CF, 78
byte_2DE40D:
		.ROM	$7A41D, 26
byte_2DE427:
		.ROM	$7A437, 54
byte_2DE45D:
		.ROM	$7A46D, 148
byte_2DE4F1:
		.ROM	$7A462, 11
byte_2DE4FC:
		.ROM	$7A50C, 30
byte_2DE51A:
		.ROM	$7A52A, 25
byte_2DE533:
		.ROM	$7A543, 67
byte_2DE576:
		.BYTE	$E1,$74,$94,$98,$60,$FE
		.WORD	byte_2DE5E0
		.BYTE	$94,$60,$49,$FE
		.WORD	byte_2DE5F8
		.ROM	$7A594, 18
		.WORD	byte_2DE5E0
		.BYTE	$94,$60,$49,$FE
		.WORD	byte_2DE5F8
		.ROM	$7A5AE, 18
		.WORD	byte_2DE5E0
		.BYTE	$94,$60,$FA, $C,$FB,$FE
		.WORD	byte_2DE5E0
		.BYTE	$94,$60,$49,$FE
		.WORD	byte_2DE5F8
		.BYTE	$94,$B0,$60,$FE
		.WORD	byte_2DE5F8
		.BYTE	$94,$B0,$60,$FE
		.WORD	byte_2DE5F8
		.ROM	$7A5DC, 16
		.WORD	byte_2DE5F8
		.BYTE	$94,  0
byte_2DE5E0:
		.ROM	$7A5F0, 24
byte_2DE5F8:
		.BYTE	$50,$86,$80,  4,$4E,$24,$FD
byte_2DE5FF:
		.BYTE	$91,$E1,$9C
byte_2DE602:
		.BYTE	$FE
		.WORD	byte_2DE637
		.BYTE	$FE
		.WORD	byte_2DE64A
		.BYTE	$FE
		.WORD	byte_2DE637
		.ROM	$7A61B, 17
		.WORD	byte_2DE637
		.BYTE	$FE
		.WORD	byte_2DE64A
		.BYTE	$FE
		.WORD	byte_2DE637
		.ROM	$7A634, 17
		.WORD	byte_2DE602
byte_2DE637:
		.ROM	$7A647, 19
byte_2DE64A:
		.ROM	$7A65A, 17
byte_2DE65B:
		.BYTE	$E1,$9C
byte_2DE65D:
		.BYTE	$FE
		.WORD	byte_2DE692
		.BYTE	$FE
		.WORD	byte_2DE6A5
		.BYTE	$FE
		.WORD	byte_2DE692
		.ROM	$7A676, 17
		.WORD	byte_2DE692
		.BYTE	$FE
		.WORD	byte_2DE6A5
		.BYTE	$FE
		.WORD	byte_2DE692
		.ROM	$7A68F, 17
		.WORD	byte_2DE65D
byte_2DE692:
		.ROM	$7A6A2, 19
byte_2DE6A5:
		.ROM	$7A6B5, 17
byte_2DE6B6:
		.BYTE	$FE
		.WORD	byte_2DE6EB
		.BYTE	$FE
		.WORD	byte_2DE6FE
		.BYTE	$FE
		.WORD	byte_2DE6EB
		.ROM	$7A6CF, 17
		.WORD	byte_2DE6EB
		.BYTE	$FE
		.WORD	byte_2DE6FE
		.BYTE	$FE
		.WORD	byte_2DE6EB
		.ROM	$7A6E8, 17
		.WORD	byte_2DE6B6
byte_2DE6EB:
		.ROM	$7A6FB, 19
byte_2DE6FE:
		.ROM	$7A70E, 17
byte_2DE70F:
		.ROM	$7A71F, 59
byte_2DE74A:
		.ROM	$7A75A, 62
		.WORD	byte_2DE74A
byte_2DE78A:
		.ROM	$7A79A, 28
byte_2DE7A6:
		.ROM	$7A7B6, 73
		.WORD	byte_2DE7A6
byte_2DE7F1:
		.BYTE	$94,$60
byte_2DE7F3:
		.ROM	$7A803, 61
		.WORD	byte_2DE7F3
byte_2DE832:
		.BYTE	$7D,$FB,  7,$E1,$4A
byte_2DE837:
		.BYTE	$94,$18,$FE
		.WORD	byte_2DE8C3
		.ROM	$7A84C, 25
		.WORD	byte_2DE8C3
		.ROM	$7A867, 106
		.WORD	byte_2DE837
byte_2DE8C3:
		.ROM	$7A8D3, 36
byte_2DE8E7:
		.BYTE	$E1,$4C
byte_2DE8E9:
		.ROM	$7A8F9, 146
		.WORD	byte_2DE8E9
byte_2DE97D:
		.BYTE	$76,$8C,$16,$29,$FE
		.WORD	byte_2DE9DD
		.ROM	$7A994, 13
		.WORD	byte_2DE9DD
		.ROM	$7A9A3, 72
		.WORD	byte_2DE97D
byte_2DE9DD:
		.ROM	$7A9ED, 54
byte_2DEA13:
		.BYTE	$FE
		.WORD	byte_2DEA2B
		.ROM	$7AA26, 8
		.WORD	byte_2DEA2B
		.ROM	$7AA30, 9
		.WORD	byte_2DEA13
byte_2DEA2B:
		.ROM	$7AA3B, 57
byte_2DEA64:
		.ROM	$7AA74, 9
byte_2DEA6D:
		.BYTE	$FE
		.WORD	byte_2DEAB6
		.ROM	$7AA80, 33
		.WORD	byte_2DEAB6
		.ROM	$7AAA3, 33
		.WORD	byte_2DEA6D
byte_2DEAB6:
		.ROM	$7AAC6, 49
byte_2DEAE7:
		.ROM	$7AAF7, 10
byte_2DEAF1:
		.BYTE	$FE
		.WORD	byte_2DEB3A
		.ROM	$7AB04, 10
byte_2DEAFE:
		.ROM	$7AB0E, 23
		.WORD	byte_2DEB3A
		.ROM	$7AB27, 33
		.WORD	byte_2DEAF1
byte_2DEB3A:
		.ROM	$7AB4A, 49
byte_2DEB6B:
		.BYTE	$82,$FB,$FE
byte_2DEB6E:
		.ROM	$7AB7E, 184
		.WORD	byte_2DEB6E
byte_2DEC28:
		.ROM	$7AC38, 116
		.WORD	byte_2DEC28
byte_2DEC9E:
		.ROM	$7ACAE, 118
		.WORD	byte_2DEC9E
byte_2DED16:
		.BYTE	$91,$E1,$30
byte_2DED19:
		.ROM	$7AD29, 32
		.WORD	byte_2DED3D
		.BYTE	$C4,$54
byte_2DED3D:
		.ROM	$7AD4D, 30
		.WORD	byte_2DEDBD
		.BYTE	$FE
		.WORD	byte_2DEDBD
		.ROM	$7AD70, 91
		.WORD	byte_2DED19
byte_2DEDBD:
		.ROM	$7ADCD, 10
byte_2DEDC7:
		.BYTE	$E1,$32
byte_2DEDC9:
		.ROM	$7ADD9, 34
		.WORD	byte_2DEE2B
		.BYTE	$25,$2A,$2E,$31,$2E,$1E,$FE
		.WORD	byte_2DEE2B
		.BYTE	$69,$86,  5,$22,$25,$2A,$FE
		.WORD	byte_2DEE66
		.BYTE	$FE
		.WORD	byte_2DEE66
		.BYTE	$FE
		.WORD	byte_2DEE94
		.BYTE	$FE
		.WORD	byte_2DEE94
		.BYTE	$FE
		.WORD	byte_2DEE77
		.BYTE	$FE
		.WORD	byte_2DEE77
		.ROM	$7AE1E, 27
		.WORD	byte_2DEDC9
byte_2DEE2B:
		.ROM	$7AE3B, 59
byte_2DEE66:
		.ROM	$7AE76, 17
byte_2DEE77:
		.ROM	$7AE87, 29
byte_2DEE94:
		.ROM	$7AEA4, 13
byte_2DEEA1:
		.ROM	$7AEB1, 10
		.WORD	byte_2DEED4
		.BYTE	$1D,$22,$36,$3A,$36,$22,$FE
		.WORD	byte_2DEED4
		.BYTE	$94,$18,$FE
		.WORD	byte_2DEF0B
		.BYTE	$FE
		.WORD	byte_2DEF0B
		.ROM	$7AECE, 11
		.WORD	byte_2DEF14
		.BYTE	$FE
		.WORD	byte_2DEF14
		.BYTE	$66,$E0,  3,$FE
		.WORD	byte_2DEEA1
byte_2DEED4:
		.ROM	$7AEE4, 55
byte_2DEF0B:
		.ROM	$7AF1B, 9
byte_2DEF14:
		.ROM	$7AF24, 12
byte_2DEF20:
		.ROM	$7AF30, 13
		.WORD	byte_2DEF57
		.BYTE	$FE
		.WORD	byte_2DEF57
		.ROM	$7AF42, 18
		.WORD	byte_2DEF57
		.BYTE	$FE
		.WORD	byte_2DEF57
		.BYTE	$FE
		.WORD	byte_2DEF57
		.ROM	$7AF5C, 9
		.WORD	byte_2DEF20
byte_2DEF57:
		.ROM	$7AF67, 12
byte_2DEF63:
		.BYTE	$55,$E1,$3C
byte_2DEF66:
		.ROM	$7AF76, 102
		.WORD	byte_2DEF66
byte_2DEFCE:
		.BYTE	$E1,$3C
byte_2DEFD0:
		.ROM	$7AFE0, 71
		.WORD	byte_2DEFD0
byte_2DF019:
		.ROM	$7B029, 54
		.WORD	byte_2DF019
byte_2DF051:
		.BYTE	$E1,$90
byte_2DF053:
		.ROM	$7B063, 16
		.WORD	byte_2DF053
byte_2DF065:
		.ROM	$7B075, 46
byte_2DF093:
		.ROM	$7B0A3, 133
		.WORD	byte_2DF093
byte_2DF11A:
		.ROM	$7B12A, 60
byte_2DF156:
		.ROM	$7B166, 162
		.WORD	byte_2DF20B
		.BYTE	$94,$18,$FE
		.WORD	byte_2DF20B
		.ROM	$7B20F, 10
		.WORD	byte_2DF156
byte_2DF20B:
		.ROM	$7B21B, 22
byte_2DF221:
		.ROM	$7B231, 49
byte_2DF252:
		.ROM	$7B262, 10
		.WORD	byte_2DF2A4
		.ROM	$7B26E, 40
		.WORD	byte_2DF2A4
		.BYTE	$FE
		.WORD	byte_2DF2A4
		.ROM	$7B29B, 23
		.WORD	byte_2DF252
byte_2DF2A4:
		.ROM	$7B2B4, 42
byte_2DF2CE:
		.BYTE	$41,$E1,$42
byte_2DF2D1:
		.ROM	$7B2E1, 38
		.WORD	byte_2DF2D1
byte_2DF2F9:
		.BYTE	$E1,$42,$F7
byte_2DF2FC:
		.ROM	$7B30C, 35
		.WORD	byte_2DF2FC
byte_2DF321:
		.ROM	$7B331, 55
		.WORD	byte_2DF321
; was split for some reason, reunited
byte_2DFA59:
		.ROM	$7BA69, 25
byte_2DFA72:
		.ROM	$7BA82, 75
		.WORD	byte_2DFA72
byte_2DFABF:
		.ROM	$7BACF, 19
byte_2DFAD2:
		.ROM	$7BAE2, 81
		.WORD	byte_2DFAD2
byte_2DFB25:
		.ROM	$7BB35, 16
byte_2DFB35:
		.ROM	$7BB45, 41
		.WORD	byte_2DFB35

; =============== S U B	R O U T	I N E =======================================
_bB_s7_apu_wait:
		JSR		_wait_for_nmi_is_over_sync
		LDA		byte_47F
		AND		#$20
		BEQ		_bB_s7_apu_wait
		RTS

; =============== S U B	R O U T	I N E =======================================
_apu_play:
		PHA
		TXA
		PHA
		TYA
		PHA
		LDA		_APU_STATUS
		AND		#$10
		BNE		loc_2DF380
		LDA		#$7E
		STA		_APU_DMC_LOAD
		LDA		#$F
		STA		_APU_STATUS
		LDA		#0
		STA		byte_6A3D
loc_2DF380:
		JSR		__apu_play
		PLA
		TAY
		PLA
		TAX
		PLA
		RTS

; =============== S U B	R O U T	I N E =======================================
__apu_play:
		LDA		byte_6F0
		AND		#1
		BNE		loc_2DF391
		RTS
loc_2DF391:
		JSR		sub_2DF88F
		LDX		#8
		LDY		#0
		JSR		_apu_chan_play
		LDA		byte_47C
		CLC
		ADC		byte_47D
		STA		byte_47C
		BCC		loc_2DF3F2
loc_2DF3A7:
		SBC		#$96
		STA		byte_47C
		LDX		#0
		INY
		JSR		_apu_chan_play
		LDX		#2
		JSR		_apu_chan_play
		LDX		#4
		JSR		_apu_chan_play
		LDX		#6
		DEY
		JSR		_apu_chan_play
		LDA		byte_47C
		CMP		#$6A
		BCC		loc_2DF3A7
		LDX		#6
loc_2DF3CB:
		LDA		(_apu_chan_pc,X)
		EOR		#$FC
		BEQ		loc_2DF3DF
		DEX
		DEX
		BPL		loc_2DF3CB
		LDX		#6
loc_2DF3D7:
		LDA		_apu_chan_active,X
		BNE		loc_2DF3DF
		DEX
		DEX
		BPL		loc_2DF3D7
loc_2DF3DF:
		CMP		#0
		BEQ		loc_2DF3EA
		LDA		#$DF
		AND		byte_47F
		BCS		loc_2DF3EF
loc_2DF3EA:
		LDA		#$20
		ORA		byte_47F
loc_2DF3EF:
		STA		byte_47F
loc_2DF3F2:
		LDX		#0
		LDY		#0
		JSR		sub_2DF71F
		JSR		sub_2DF449
		LDX		#2
		LDY		#4
		LDA		word_EA
		BEQ		loc_2DF416
		LDA		_apu_data3+4
		AND		#$20
		BEQ		loc_2DF416
		JSR		sub_2DF842
		LDY		#$10
		JSR		sub_2DF449
		LDX		#8
		LDY		#4
loc_2DF416:
		JSR		sub_2DF71F
		JSR		sub_2DF449
		LDX		#4
		LDY		#8
		JSR		sub_2DF71F
		LDA		_apu_data3+5
		EOR		#$FF
		AND		#$FE
		STA		_APU_TRI_COUNT
		LDX		#6
		LDY		#$C
		LDA		word_EA
		BEQ		loc_2DF446
		LDA		_apu_data3+4
		AND		#$20
		BNE		loc_2DF446
		JSR		sub_2DF842
		LDY		#$10
		JSR		sub_2DF449
		LDX		#8
		LDY		#$C
loc_2DF446:
		JSR		sub_2DF71F

; =============== S U B	R O U T	I N E =======================================
sub_2DF449:
		STX		byte_6F1
		LDA		_apu_data3+1,X
		BPL		loc_2DF478
		LDX		#$30
		CMP		#$FF
		BEQ		loc_2DF458
		LDX		#$32
loc_2DF458:
		TXA
		LDX		byte_6F1
		CPX		#8
		TAX
		BCS		loc_2DF474
		AND		#$F
		STA		word_E0+1
		LDA		byte_47F
		STA		word_E0
		JSR		sub_2DF854
		STA		word_E0
		TXA
		AND		#$F0
		ORA		word_E0
loc_2DF474:
		STA		_APU_PULSE1_ENV,Y
		RTS
loc_2DF478:
		TYA
		PHA
		LDY		_apu_data3,X
		LDA		off_2DC16B,Y
		STA		word_E0
		LDA		off_2DC16B+1,Y
		STA		word_E0+1
		LDY		_apu_data3+1,X
loc_2DF488:
		LDA		(word_E0),Y
		CMP		#$30
		BCS		loc_2DF493
		STA		_apu_data3+1,X
		TAY
		BCC		loc_2DF488
loc_2DF493:
		INC		_apu_data3+1,X
		TAX
		PLA
		TAY
		BCS		loc_2DF458

; =============== S U B	R O U T	I N E =======================================
_apu_jsr_exec:
		JSR		_apu_get_stream_byte
		PHA
		JSR		_apu_get_stream_byte
		PHA
		LDA		_apu_chan_pc,X
		STA		_apu_chan_ret_pc,X
		LDA		_apu_chan_pc+1,X
		STA		_apu_chan_ret_pc+1,X
		PLA
		STA		_apu_chan_pc+1,X
		PLA
		STA		_apu_chan_pc,X
		BCS		_apu_cmd_fetch
loc_2DF4B4:
		LDA		_apu_data2,X
		BNE		loc_2DF4CA
		LDA		#2
		BNE		loc_2DF4C7
loc_2DF4BD:
		LDA		_apu_data2,X
		PHP
		JSR		_apu_get_stream_byte
		PLP
		BNE		loc_2DF4CA
loc_2DF4C7:
		STA		_apu_data2,X
loc_2DF4CA:
		JSR		_apu_get_stream_byte
		DEC		_apu_data2,X
		BEQ		loc_2DF4DB
		CLC
		ADC		_apu_chan_pc,X
		STA		_apu_chan_pc,X
		BCS		loc_2DF4DB
		DEC		_apu_chan_pc+1,X
loc_2DF4DB:
		JMP		_apu_cmd_fetch

; =============== S U B	R O U T	I N E =======================================
_apu_chan_play:
		LDA		_apu_chan_active,X
		BNE		loc_2DF4E3
locret_2DF4E2:
		RTS
loc_2DF4E3:
		LDA		_apu_chan_delay,X
		BEQ		loc_2DF4FF
		DEC		_apu_chan_delay,X
		BNE		loc_2DF4FF
		LDA		_apu_data3+1,X
		CMP		#$FF
		BEQ		loc_2DF4FF
		LDA		#$FE
		STA		_apu_data3+1,X
		JSR		sub_2DF707
		BCC		loc_2DF4FF
		LDA		#$FF
		STA		byte_6F4
loc_2DF4FF:
		DEC		_apu_chan_active,X
		BNE		locret_2DF4E2
		CPX		#0
		BEQ		loc_2DF51A
		CPX		#8
		BEQ		loc_2DF513
		CPX		#2
		BNE		_apu_cmd_fetch
		LDA		word_EA
		BNE		_apu_cmd_fetch
loc_2DF513:
		LDA		#8
		STA		_APU_PULSE2_SWEEP
		BNE		_apu_cmd_fetch
loc_2DF51A:
		LDA		#8
		STA		_APU_PULSE1_SWEEP

; =============== S U B	R O U T	I N E =======================================
_apu_cmd_fetch:
		JSR		_apu_get_stream_byte
		CMP		#$FE
		BNE		loc_2DF529
		JMP		_apu_jsr_exec
loc_2DF529:
		BCC		loc_2DF533
		JSR		_apu_get_stream_byte
		STA		byte_47D
		BCS		_apu_cmd_fetch
loc_2DF533:
		CMP		#$FC
		BEQ		_apu_cmd_fetch
		BCC		loc_2DF545
		LDA		_apu_chan_ret_pc,X
		STA		_apu_chan_pc,X
		LDA		_apu_chan_ret_pc+1,X
		STA		_apu_chan_pc+1,X
		BCS		_apu_cmd_fetch
loc_2DF545:
		CMP		#$FA
		BNE		loc_2DF54C
		JMP		loc_2DF4BD
loc_2DF54C:
		BCC		loc_2DF556
		JSR		_apu_get_stream_byte
		STA		byte_47E
		BCS		_apu_cmd_fetch
loc_2DF556:
		CMP		#$F9
		BNE		loc_2DF55D
		JMP		loc_2DF4B4
loc_2DF55D:
		CMP		#$F7
		BCC		loc_2DF57F
		AND		#1
		BEQ		loc_2DF570
		LDA		word_2DF57B-2,X
		ORA		byte_47F
		STA		byte_47F
		BCS		_apu_cmd_fetch
loc_2DF570:
		LDA		word_2DF57B-1,X
		AND		byte_47F
		STA		byte_47F
loc_2DF579:
		BCS		_apu_cmd_fetch
word_2DF57B:
		.WORD	$7F80
		.WORD	$BF40
loc_2DF57F:
		CMP		#$F6
		BNE		loc_2DF58C
		JSR		_apu_get_stream_byte
		JSR		_bB_s5_apu_flag1
		JMP		_apu_cmd_fetch
loc_2DF58C:
		CMP		#$F5
		BNE		loc_2DF596
		JSR		sub_2DF6C9
		JMP		_apu_cmd_fetch
loc_2DF596:
		CMP		#$F4
		BNE		loc_2DF5A0
		JSR		sub_2DF6DB
		JMP		_apu_cmd_fetch
loc_2DF5A0:
		CMP		#$F3
		BEQ		loc_2DF5CF
		CMP		#$F2
		BNE		loc_2DF5BB
		JSR		_apu_get_stream_byte
		CPX		#0
		BNE		loc_2DF5B5
		STA		_APU_PULSE1_SWEEP
		JMP		_apu_cmd_fetch
loc_2DF5B5:
		STA		_APU_PULSE2_SWEEP
		JMP		_apu_cmd_fetch
loc_2DF5BB:
		CMP		#$F1
		BNE		loc_2DF5C8
		JSR		_apu_get_stream_byte
		JSR		sub_2DF66F
		JMP		_apu_cmd_fetch
loc_2DF5C8:
		CMP		#$F0
		BNE		loc_2DF5D2
		JSR		sub_2DF688
loc_2DF5CF:
		JMP		_apu_cmd_fetch
loc_2DF5D2:
		CMP		#$EF
		BNE		loc_2DF5E1
		LDA		_apu_data3+4
		AND		#$20
		ORA		#$44
		STA		_apu_data3+4
		JMP		_apu_cmd_fetch
loc_2DF5E1:
		CMP		#$E1
		BCC		loc_2DF5F4
		JSR		_apu_get_stream_byte
		STA		_apu_data3,X
		LDA		_apu_data3+1,X
		BMI		loc_2DF5CF
		LDA		#0
		STA		_apu_data3+1,X
		BEQ		loc_2DF5CF
loc_2DF5F4:
		PHA
		SEC
loc_2DF5F6:
		SBC		#$4B
		BCS		loc_2DF5F6
		ADC		#$4B
		CMP		#$49
		BNE		loc_2DF606
		LDA		#$FF
		STA		_apu_data3+1,X
		BNE		loc_2DF624
loc_2DF606:
		BCS		loc_2DF624
		DEY
		INY
		BEQ		loc_2DF60F
		ADC		byte_47E
loc_2DF60F:
		STA		_apu_data2+1,X
		JSR		sub_2DF707
		BCC		loc_2DF61C
		LDA		#0
		STA		byte_6F4
loc_2DF61C:
		LDA		_apu_chan_delay+1,X
		BMI		loc_2DF624
		LDA		#0
		STA		_apu_data3+1,X
loc_2DF624:
		CPX		#2
		BEQ		loc_2DF62C
		CPX		#4
		BNE		loc_2DF640
loc_2DF62C:
		LDA		loc_2DF579,X
		AND		byte_47F
		BEQ		loc_2DF640
		LDA		word_E0+1,X
		STA		_apu_chan_active+1,X
		LDA		word_EA+1,X
		STA		_apu_chan_delay+1,X
loc_2DF640:
		PLA
		CMP		#$96
		BCC		loc_2DF64D
		JSR		_apu_get_stream_byte
		STA		_apu_chan_delay+1,X
		JMP		loc_2DF661
loc_2DF64D:
		CMP		#$4B
		BCC		loc_2DF661
		JSR		_apu_get_stream_byte
		PHA
		AND		#$7F
		STA		_apu_chan_active+1,X
		PLA
		BPL		loc_2DF661
		JSR		_apu_get_stream_byte
		STA		_apu_chan_delay+1,X
loc_2DF661:
		LDA		_apu_chan_active+1,X
		STA		_apu_chan_active,X
		LDA		_apu_chan_delay+1,X
		AND		#$7F
		JSR		sub_2DF6E4
		STA		_apu_chan_delay,X
locret_2DF66E:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF66F:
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
loc_2DF682:
		ORA		word_E0
		STA		byte_6F2
locret_2DF687:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF688:
		CPX		#6
		BCS		locret_2DF687
		JSR		_apu_get_stream_byte
		STA		word_E0
		AND		#1
		BNE		loc_2DF6A5
		LDA		word_E0
		STA		byte_6F3
		LDA		#0
		STA		byte_6F4
		TXA
		LSR
		STA		byte_6F2
		RTS
loc_2DF6A5:
		LDA		word_E0
		CMP		#$FF
		BEQ		loc_2DF6B0
loc_2DF6AB:
		LDA		#$FF
		STA		byte_6F3
loc_2DF6B0:
		LDA		#3
		STA		byte_6F2
		RTS

; =============== S U B	R O U T	I N E =======================================
_bB_s5_apu_flag1:
		AND		#$1F
		PHA
		LDA		byte_47F
		AND		#$E0
		STA		byte_47F
		PLA
		ORA		byte_47F
		STA		byte_47F
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF6C9:
		LDA		byte_47F
		CLC
		ADC		#1
loc_2DF6CF:
		PHA
		AND		#$1F
		CMP		#$11
		PLA
		BCS		locret_2DF706
		STA		byte_47F
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF6DB:
		LDA		byte_47F
		SEC
		SBC		#1
		JMP		loc_2DF6CF

; =============== S U B	R O U T	I N E =======================================
sub_2DF6E4:
		CPX		#4
		BNE		locret_2DF706
		STA		word_E0+1
		LDA		byte_47F
		AND		#$1F
		CMP		#6
		BCS		loc_2DF6F7
		LDA		#0
		BCC		loc_2DF700
loc_2DF6F7:
		STA		word_E0
		JSR		sub_2DF854
		CMP		#0
		BNE		locret_2DF706
loc_2DF700:
		LDA		#$FF
		STA		_apu_data3+1,X
		LDA		#1
locret_2DF706:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF707:
		CPX		#6
		BCS		loc_2DF71D
		LDA		byte_6F3
		CMP		#$FF
		BEQ		loc_2DF71D
		TXA
		LSR
		EOR		byte_6F2
		AND		#3
		BNE		loc_2DF71D
		SEC
		RTS
loc_2DF71D:
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF71F:
		JSR		sub_2DF707
		LDA		_apu_data2+1,X
		BCS		loc_2DF729
		BMI		locret_2DF779
loc_2DF729:
		ORA		#$80
		STA		_apu_data2+1,X
		CPY		#$C
		BNE		loc_2DF73D
		AND		#$F
		STA		_APU_NOISE_LOOP
		LDA		#8
		STA		_APU_NOISE_LEN
		RTS
loc_2DF73D:
		ASL
		STX		word_E0
		TAX
		LDA		word_2DF9C7,X
		PHA
		LDA		word_2DF9C7+1,X
		STA		word_E0+1
		LDX		word_E0
		PLA
		STA		word_E0
		JSR		sub_2DF707
		BCC		loc_2DF76D
		LDA		byte_6F3
		AND		#1
		BNE		loc_2DF76A
		LDA		word_E0
		PHA
		LDA		word_E0+1
		PHA
		JSR		sub_2DF77A
		PLA
		STA		word_E0+1
		PLA
		STA		word_E0
loc_2DF76A:
		JSR		sub_2DF7C3
loc_2DF76D:
		LDA		word_E0
		STA		_APU_PULSE1_TIME,Y
		LDA		word_E0+1
		ORA		#8
		STA		_APU_PULSE1_LEN,Y
locret_2DF779:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF77A:
		TXA
		PHA
		TYA
		PHA
		LDX		byte_6F3
		LDA		off_2DC60D,X
		STA		word_E0
		LDA		off_2DC60D+1,X
		STA		word_E0+1
		LDY		byte_6F4
		LDA		#0
		CPY		#$FF
		BEQ		loc_2DF7B2
loc_2DF794:
		LDA		(word_E0),Y
		AND		#3
		BEQ		loc_2DF7AC
		CMP		#2
		BNE		loc_2DF7A5
		PLA
		TAY
		PLA
		TAX
		JMP		loc_2DF6AB
loc_2DF7A5:
		LDA		(word_E0),Y
		LSR
		TAY
		JMP		loc_2DF794
loc_2DF7AC:
		LDA		(word_E0),Y
		INY
		STY		byte_6F4
loc_2DF7B2:
		STA		word_E0
		LDA		byte_6F2
		AND		#3
		ORA		word_E0
		STA		byte_6F2
		PLA
		TAY
		PLA
		TAX
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF7C3:
		TXA
		PHA
		TYA
		PHA
		LDX		word_E0
		LDY		word_E0+1
		LDA		#$80
		STA		byte_6F5
		STA		byte_6F6
		LSR		word_E0+1
		ROR		word_E0
		ROR		byte_6F5
		LSR		word_E0+1
		ROR		word_E0
		ROR		byte_6F5
		LSR		word_E0+1
		ROR		word_E0
		ROR		byte_6F5
		LSR		word_E0+1
		ROR		word_E0
		ROR		byte_6F5
		LDA		byte_6F2
		ASL
		PHA
		LDA		#5
		STA		byte_6F1
loc_2DF7F9:
		PLA
		LSR		word_E0+1
		ROR		word_E0
		ROR		byte_6F5
		ASL
		PHA
		BCC		loc_2DF833
		LDA		#$80
		AND		byte_6F2
		BNE		loc_2DF821
		SEC
		LDA		byte_6F6
		SBC		byte_6F5
		STA		byte_6F6
		TXA
		SBC		word_E0
		TAX
		TYA
		SBC		word_E0+1
		TAY
		JMP		loc_2DF833
loc_2DF821:
		CLC
		LDA		byte_6F6
		ADC		byte_6F5
		STA		byte_6F6
		TXA
		ADC		word_E0
		TAX
		TYA
		ADC		word_E0+1
		TAY
loc_2DF833:
		DEC		byte_6F1
		BNE		loc_2DF7F9
		PLA
		STX		word_E0
		STY		word_E0+1
		PLA
		TAY
		PLA
		TAX
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF842:
		LDA		_apu_data2+1,X
		AND		#$7F
		STA		_apu_data2+1,X
		RTS

; =============== S U B	R O U T	I N E =======================================
_apu_get_stream_byte:
		LDA		(_apu_chan_pc,X)
		INC		_apu_chan_pc,X
		BNE		locret_2DF853
		INC		_apu_chan_pc+1,X
locret_2DF853:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF854:
		LDA		word_E0
		EOR		#$FF
		ASL
		ASL
		ASL
		STA		word_E0
		LDA		#0
		ASL		word_E0
		BCS		loc_2DF865
		ADC		word_E0+1
loc_2DF865:
		LSR		word_E0+1
		ASL		word_E0
		BCS		loc_2DF86D
		ADC		word_E0+1
loc_2DF86D:
		LSR		word_E0+1
		ASL		word_E0
		BCS		loc_2DF875
		ADC		word_E0+1
loc_2DF875:
		LSR		word_E0+1
		ASL		word_E0
		BCS		loc_2DF87D
		ADC		word_E0+1
loc_2DF87D:
		LSR		word_E0+1
		ASL		word_E0
		BCS		locret_2DF885
		ADC		word_E0+1
locret_2DF885:
		RTS

; =============== S U B	R O U T	I N E =======================================
_bB_s4_apu_set_flag0:
		LDA		_apu_data3+4
		AND		#$20
		ORA		#$44
		STA		_apu_data3+4
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2DF88F:
		BIT		_apu_data3+4
		BVC		locret_2DF8BF
		LDA		_apu_data3+4
		SEC
		SBC		#1
		STA		_apu_data3+4
		AND		#$1F
		BNE		locret_2DF8BF
		LDA		_apu_data3+4
		ORA		#4
		STA		_apu_data3+4
		AND		#$80
		BNE		loc_2DF8B3
		JSR		sub_2DF6DB
		LDA		byte_47F
		AND		#$1F
		BEQ		loc_2DF8C0
		RTS
loc_2DF8B3:
		JSR		sub_2DF6C9
		LDA		byte_47F
		AND		#$1F
		CMP		#$10
		BCS		loc_2DF8C0
locret_2DF8BF:
		RTS
loc_2DF8C0:
		LDA		#0
		STA		_apu_data3+4
		RTS

; =============== S U B	R O U T	I N E =======================================
; init APU registers, stop sounds
;
_bB_s2_apu_init:
		SEI
		LDA		#0
		STA		_APU_STATUS
		LDA		#$80
		STA		_PAD1_REG
		LDA		#$F
		STA		_APU_STATUS
		LDA		#8
		STA		_APU_PULSE1_SWEEP
		STA		_APU_PULSE2_SWEEP
		LDA		#$FF
		STA		byte_47C
		LDA		#0
		STA		_apu_data3+4 ; are we resuming old music from a jingle, perhaps?
		JSR		_bB_s3_apu_load
		LDA		#SFX_NOCHANGE_80
		JSR		_bB_s3_apu_load
		RTS

; =============== S U B	R O U T	I N E =======================================
_bB_s5_apu_unk:
		JSR		sub_2DF9B3
		ASL
		CMP		byte_6F0
		BEQ		loc_2DF96D
		STA		byte_6F0
		PHA
		LDA		byte_47F
		AND		#$3F
		JMP		loc_2DF915

; =============== S U B	R O U T	I N E =======================================
; init music track or sound effect, all data is in the same library, so has
; a common indexes
;
_bB_s3_apu_load:
		JSR		sub_2DF9B3
		ASL
		BCS		loc_2DF970
		CMP		byte_6F0
		BEQ		loc_2DF96D
		STA		byte_6F0
		PHA
		LDA		#$10
loc_2DF915:
		STA		byte_47F
		PLA
		ASL
		ASL
		ORA		#6
		TAX
		LDY		#6
loc_2DF920:
		BCS		loc_2DF931
		LDA		_apu_music_lib+1,X
		STA		_apu_chan_pc+1,Y
		LDA		_apu_music_lib,X
		STA		_apu_chan_pc,Y
		JMP		loc_2DF93D
loc_2DF931:
		LDA		_apu_music_lib+257,X
		STA		_apu_chan_pc+1,Y
		LDA		_apu_music_lib+256,X
		STA		_apu_chan_pc,Y
loc_2DF93D:
		LDA		#1
		STA		_apu_chan_active,Y
		LDA		#0
		STA		_apu_chan_delay+1,Y
		STA		_apu_data2,Y
		DEX
		DEX
		DEY
		DEY
		BPL		loc_2DF920
		STA		byte_47E
		TAX
		JSR		_apu_get_stream_byte
		STA		byte_47D
		LDA		_apu_data3+4
		AND		#$20
		STA		_apu_data3+4
		LDA		#3
		STA		byte_6F2
		LDA		#$FF
		STA		byte_47C
		STA		byte_6F3
loc_2DF96D:
		JMP		sub_2DF9BC
loc_2DF970:
		TAX
		LDA		#0
		STA		_APU_DMC_FREQ
		LDY		#$F
		LDA		byte_6A3D
		BEQ		loc_2DF97F
		LDY		#$1F
loc_2DF97F:
		TYA
		STA		_APU_STATUS
		LDA		byte_6A3D
		LDA		#$DF
		AND		_apu_data3+4
		STA		_apu_data3+4
		LDA		off_2DD066-1,X
		BPL		loc_2DF99B
		PHA
		LDA		#$20
		ORA		_apu_data3+4
		STA		_apu_data3+4
		PLA
loc_2DF99B:
		ORA		#$80
		STA		byte_DF
		LDA		off_2DD066-2,X
		STA		byte_DE
		LDA		#1
		STA		word_EA
		LDA		#0
		STA		word_F4+1
		STA		byte_47A
		JMP		sub_2DF9BC

; =============== S U B	R O U T	I N E =======================================
sub_2DF9B3:
		PHA
		LDA		byte_6F0
		AND		#$FE
		JMP		sub_2DF9C2

; =============== S U B	R O U T	I N E =======================================
sub_2DF9BC:
		PHA
		LDA		byte_6F0
		ORA		#1

; =============== S U B	R O U T	I N E =======================================
sub_2DF9C2:
		STA		byte_6F0
		PLA
		RTS

word_2DF9C7:
		.ROM	$7B9D7, 146

		ECHO "bank 0B free space", [SAFE_STUB_ORG-.]

		ORG SAFE_STUB_ORG
		SAFE_STUB