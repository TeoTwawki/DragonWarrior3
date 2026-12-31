
		ORG $8000

		PTR_IDX		_b7_s8_ppu_screen_clear_and_init
		PTR_IDX		_b7_sA_sram_test_and_init
		PTR_IDX		_b7_sD_save_data
		PTR_IDX		_b7_sE_player_log_list
		PTR_IDX		_b7_sF_player_log_read
		PTR_IDX		_b7_s10_player_data_register
		PTR_IDX		_b7_s11
		PTR_IDX		_b7_s12
		PTR_IDX		_b7_s13
		PTR_IDX		_b7_s14
		PTR_IDX		_b7_s15
		PTR_IDX		_b7_s19
		PTR_IDX		_b7_s1A
		PTR_IDX		_b7_s1B
		PTR_IDX		_b7_s1C
		PTR_IDX		_b7_s1D
		PTR_IDX		_b16_s0_location_palette_setup

; library of the map pointers and its tileset idx. maps with tileset
; number greater or equal to $C are from bank 7, the rest is in bank 6
; by default
; some map records has dummied out map pointers, but sill has a parameter
; of the tileset. this is mostly used when during the game map changes
; to different states without changing the map layot itself, but has only
; different npc types or its locations
; so every map index, even dummied out, has its corresponding record in
; the npc location lists library with non dummied content
; for example, Baharata location ($0E) has additional location index ($C2)
; with dummied out map pointer, but different set of npcs.
;
_map_data_lib:
		.WORD	_map0
		.BYTE	  1
		.WORD	_map1
		.BYTE	  5
		.WORD	_map2
		.BYTE	  5
		.WORD	_map3
		.BYTE	  2
		.WORD	_map4
		.BYTE	  2
		.WORD	  0
		.BYTE	$11
		.WORD	_map6
		.BYTE	  1
		.WORD	_map7
		.BYTE	  1
		.WORD	_map8
		.BYTE	$E
		.WORD	_map9
		.BYTE	  5
		.WORD	_mapA
		.BYTE	  1
		.WORD	_mapB
		.BYTE	  4
		.WORD	_mapC
		.BYTE	  5
		.WORD	  0
		.BYTE	  1
		.WORD	_mapE
		.BYTE	  3
		.WORD	_mapF
		.BYTE	  2
		.WORD	_map10
		.BYTE	  8
		.WORD	_map11
		.BYTE	  5
		.WORD	_map12
		.BYTE	  1
		.WORD	_map13
		.BYTE	  7
		.WORD	_map14
		.BYTE	  7
		.WORD	_map15
		.BYTE	  8
		.WORD	_map16
		.BYTE	  5
		.WORD	_map17
		.BYTE	$B
		.WORD	_map18
		.BYTE	  3
		.WORD	_map19
		.BYTE	  6
		.WORD	_map1A
		.BYTE	  3
		.WORD	_map1B
		.BYTE	  4
		.WORD	_map1C
		.BYTE	  4
		.WORD	_map1D
		.BYTE	  4
		.WORD	_map1E
		.BYTE	  4
		.WORD	_map1F
		.BYTE	  4
		.WORD	_map20
		.BYTE	  5
		.WORD	_map21
		.BYTE	  4
		.WORD	_map22
		.BYTE	  2
		.WORD	_map23
		.BYTE	  2
		.WORD	_map24
		.BYTE	  4
		.WORD	_map25
		.BYTE	  2
		.WORD	_map26
		.BYTE	  4
		.WORD	_map27
		.BYTE	  6
		.WORD	_map28
		.BYTE	  3
		.WORD	_map29
		.BYTE	  6
		.WORD	_map2A
		.BYTE	  3
		.WORD	_map2B
		.BYTE	  3
		.WORD	_map2B
		.BYTE	  3
		.WORD	_map2D
		.BYTE	$13
		.WORD	_map2E
		.BYTE	$13
		.WORD	_map2F
		.BYTE	$C
		.WORD	_map2F
		.BYTE	$C
		.WORD	_map31
		.BYTE	$12
		.WORD	_map32
		.BYTE	$12
		.WORD	_map33
		.BYTE	$11
		.WORD	_map34
		.BYTE	$E
		.WORD	_map35
		.BYTE	$14
		.WORD	_map36
		.BYTE	$E
		.WORD	_map37
		.BYTE	$13
		.WORD	_map38
		.BYTE	$17
		.WORD	_map39
		.BYTE	$17
		.WORD	_map3A
		.BYTE	$17
		.WORD	_map3B
		.BYTE	$16
		.WORD	_map3C
		.BYTE	$19
		.WORD	_map3D
		.BYTE	$19
		.WORD	_map3E
		.BYTE	$1B
		.WORD	_map3F
		.BYTE	$1B
		.WORD	_map40
		.BYTE	$1B
		.WORD	_map41
		.BYTE	  3
		.WORD	_map42
		.BYTE	  3
		.WORD	_map44
		.BYTE	  3
		.WORD	_map45
		.BYTE	  4
		.WORD	_map46
		.BYTE	  4
		.WORD	_map47
		.BYTE	  5
		.WORD	_map48
		.BYTE	  2
		.WORD	_map49
		.BYTE	  4
		.WORD	  0
		.BYTE	  3
		.WORD	_map4A
		.BYTE	  2
		.WORD	_map4B
		.BYTE	  4
		.WORD	_map4C
		.BYTE	  4
		.WORD	_map4D
		.BYTE	  3
		.WORD	_map4E
		.BYTE	  8
		.WORD	_map4F
		.BYTE	  2
		.WORD	_map50
		.BYTE	  1
		.WORD	_map51
		.BYTE	  3
		.WORD	_map52
		.BYTE	  3
		.WORD	_map53
		.BYTE	  6
		.WORD	_map54
		.BYTE	  4
		.WORD	_map55
		.BYTE	  5
		.WORD	_map56
		.BYTE	  2
		.WORD	_map57
		.BYTE	  6
		.WORD	_map58
		.BYTE	$11
		.WORD	_map59
		.BYTE	  4
		.WORD	_map5A
		.BYTE	  2
		.WORD	  0
		.BYTE	  3
		.WORD	_map5C
		.BYTE	  3
		.WORD	_map5D
		.BYTE	  3
		.WORD	_map5E
		.BYTE	  3
		.WORD	_map5F
		.BYTE	  4
		.WORD	_map60
		.BYTE	  4
		.WORD	_map61
		.BYTE	  2
		.WORD	_map62
		.BYTE	  2
		.WORD	_map63
		.BYTE	  2
		.WORD	_map65
		.BYTE	  2
		.WORD	_map66
		.BYTE	  3
		.WORD	_map42
		.BYTE	  3
		.WORD	_map68
		.BYTE	  3
		.WORD	_map69
		.BYTE	  4
		.WORD	_map6A
		.BYTE	  2
		.WORD	_map6B
		.BYTE	  2
		.WORD	_map6C
		.BYTE	  2
		.WORD	_map6D
		.BYTE	  4
		.WORD	_map6E
		.BYTE	  3
		.WORD	_map5D
		.BYTE	  3
		.WORD	_map70
		.BYTE	  3
		.WORD	_map51
		.BYTE	  3
		.WORD	_map72
		.BYTE	  2
		.WORD	_map73
		.BYTE	  4
		.WORD	_map74
		.BYTE	  4
		.WORD	_map75
		.BYTE	  4
		.WORD	_map76
		.BYTE	  4
		.WORD	_map77
		.BYTE	  3
		.WORD	_map78
		.BYTE	  3
		.WORD	_map79
		.BYTE	  3
		.WORD	_map7A
		.BYTE	  2
		.WORD	_map7B
		.BYTE	  4
		.WORD	  0
		.BYTE	  4
		.WORD	  0
		.BYTE	  3
		.WORD	_map7E
		.BYTE	  3
		.WORD	_map78
		.BYTE	  3
		.WORD	_map80
		.BYTE	  3
		.WORD	_map81
		.BYTE	  4
		.WORD	_map82
		.BYTE	  3
		.WORD	_map83
		.BYTE	  6
		.WORD	_map84
		.BYTE	  3
		.WORD	_map85
		.BYTE	  6
		.WORD	_map86
		.BYTE	$15
		.WORD	_map87
		.BYTE	  3
		.WORD	_map49
		.BYTE	  4
		.WORD	  0
		.BYTE	  4
		.WORD	_map8A
		.BYTE	  3
		.WORD	_map8B
		.BYTE	  3
		.WORD	_map8C
		.BYTE	  3
		.WORD	_map8D
		.BYTE	  4
		.WORD	_map8E
		.BYTE	  3
		.WORD	_map8F
		.BYTE	  3
		.WORD	_map90
		.BYTE	  2
		.WORD	_map91
		.BYTE	  3
		.WORD	_map92
		.BYTE	  3
		.WORD	_map93
		.BYTE	  6
		.WORD	_map94
		.BYTE	  4
		.WORD	_map95
		.BYTE	  4
		.WORD	  0
		.BYTE	  3
		.WORD	_map97
		.BYTE	  1
		.WORD	_map98
		.BYTE	  4
		.WORD	_map99
		.BYTE	  8
		.WORD	_map49
		.BYTE	  4
		.WORD	_map49
		.BYTE	  4
		.WORD	_map4B
		.BYTE	  4
		.WORD	_map9D
		.BYTE	  9
		.WORD	_map9E
		.BYTE	$A
		.WORD	  0
		.BYTE	$A
		.WORD	_mapA0
		.BYTE	$18
		.WORD	_mapA1
		.BYTE	$18
		.WORD	_mapA2
		.BYTE	$10
		.WORD	_mapA3
		.BYTE	$18
		.WORD	_mapA4
		.BYTE	$13
		.WORD	_mapA5
		.BYTE	$13
		.WORD	_mapA6
		.BYTE	$13
		.WORD	_mapA7
		.BYTE	$C
		.WORD	_mapA8
		.BYTE	$17
		.WORD	_mapA9
		.BYTE	$12
		.WORD	_mapAA
		.BYTE	$12
		.WORD	_mapAB
		.ROM	$1C250, 22
		.WORD	_mapB3
		.ROM	$1C268, 25
		.WORD	_mapBC
		.BYTE	$14
		.WORD	_mapBD
		.BYTE	$E
		.WORD	_mapBE
		.BYTE	$F
		.WORD	_mapBF
		.BYTE	$13
		.WORD	_mapC0
		.BYTE	$13
		.WORD	  0
		.BYTE	  0
		.WORD	  0
		.BYTE	  0
		.WORD	  0
		.BYTE	  0
		.WORD	_mapC4
		.BYTE	$17
		.WORD	  0
		.BYTE	$C
		.WORD	_mapC6
		.BYTE	$15
		.WORD	_mapC7
		.BYTE	$C
		.WORD	  0
		.BYTE	$F
		.WORD	_mapC9
		.BYTE	$F
		.WORD	_mapCA
		.BYTE	$1B
		.WORD	_mapCB
		.BYTE	$D
		.WORD	_mapCC
		.BYTE	$F
		.WORD	_mapCD
		.BYTE	$11
		.WORD	  0
		.BYTE	  0
		.WORD	  0
		.BYTE	  0
		.WORD	_mapD0
		.BYTE	$15
		.WORD	_mapD1
		.BYTE	$16
		.WORD	_mapD2
		.BYTE	$16
		.WORD	_mapD3
		.BYTE	$16
		.WORD	_mapD4
		.BYTE	$15
		.WORD	_mapD5
		.BYTE	$15
		.WORD	_mapD6
		.BYTE	$16
		.WORD	_mapD7
		.BYTE	$19
		.WORD	_mapD8
		.BYTE	$19
		.WORD	_mapD9
		.BYTE	$1B
		.WORD	  0
		.BYTE	$1B
		.WORD	  0
		.BYTE	$1B
		.WORD	_mapDC
		.BYTE	$1A
		.WORD	_mapDD
		.BYTE	$1A
		.WORD	_mapDE
		.BYTE	$1A
		.WORD	_mapDF
		.ROM	$1C2EC, 16
		.WORD	_mapE5
		.BYTE	$1B
		.WORD	_mapE6
		.BYTE	$1A
		.WORD	_mapE7
		.BYTE	$1A
		.WORD	_mapE8
		.BYTE	$1A
		.WORD	_mapE9
		.BYTE	$1B
		.WORD	_mapEA
		.BYTE	$1B
		.WORD	  0
		.BYTE	$1B
		.WORD	_mapEC
		.BYTE	$1B
		.WORD	_mapED
		.BYTE	$19
		.WORD	_mapEE
		.BYTE	$D
		.WORD	_mapEF
		.BYTE	$1B
		.WORD	_mapF0
		.BYTE	$1B
		.WORD	_mapF1
		.BYTE	$1B
		.WORD	_mapF2
		.BYTE	$1B
		.WORD	_mapF3
		.BYTE	$1B
_map2D:
		.ROM	$1C329, 115
_mapA0:
		.ROM	$1C39C, 155
_map86:
		.ROM	$1C437, 18
_mapA1:
		.ROM	$1C449, 65
_mapA2:
		.ROM	$1C48A, 212
_mapA3:
		.ROM	$1C55E, 155
_map2E:
		.ROM	$1C5F9, 125
_mapA4:
		.ROM	$1C676, 182
_mapA5:
		.ROM	$1C72C, 141
_mapA6:
		.ROM	$1C7B9, 111
_map2F:
		.ROM	$1C828, 161
_map32:
		.ROM	$1C8C9, 46
_mapA9:
		.ROM	$1C8F7, 182
_mapAA:
		.ROM	$1C9AD, 168
_mapAB:
		.ROM	$1CA55, 159
_map31:
		.ROM	$1CAF4, 283
_mapA7:
		.ROM	$1CC0F, 141
_map34:
		.ROM	$1CC9C, 272
_mapB3:
		.ROM	$1CDAC, 105
_map35:
		.ROM	$1CE15, 132
_mapBC:
		.ROM	$1CE99, 132
_map36:
		.ROM	$1CF1D, 247
_mapBD:
		.ROM	$1D014, 37
_mapBE:
		.ROM	$1D039, 82
_map37:
		.ROM	$1D08B, 156
_mapBF:
		.ROM	$1D127, 152
_mapC0:
		.ROM	$1D1BF, 145
_map38:
		.ROM	$1D250, 36
_mapC4:
		.ROM	$1D274, 50
_mapC6:
		.ROM	$1D2A6, 71
_map39:
		.ROM	$1D2ED, 120
_mapA8:
		.ROM	$1D365, 105
_map3A:
		.ROM	$1D3CE, 104
_mapC7:
		.ROM	$1D436, 114
_map8:
		.ROM	$1D4A8, 171
_mapC9:
		.ROM	$1D553, 79
_mapCA:
		.ROM	$1D5A2, 179
_mapCB:
		.ROM	$1D655, 113
_mapCC:
		.ROM	$1D6C6, 159
_mapCD:
		.ROM	$1D765, 133
_mapD0:
		.ROM	$1D7EA, 63
_mapD1:
		.ROM	$1D829, 128
_map3B:
		.ROM	$1D8A9, 121
_mapD2:
		.ROM	$1D922, 64
_mapD3:
		.ROM	$1D962, 80
_mapD4:
		.ROM	$1D9B2, 67
_mapD5:
		.ROM	$1D9F5, 25
_mapD6:
		.ROM	$1DA0E, 69
_map58:
		.ROM	$1DA53, 83
_map33:
		.ROM	$1DAA6, 120
_map3C:
		.ROM	$1DB1E, 134
_mapD7:
		.ROM	$1DBA4, 92
_mapD8:
		.ROM	$1DC00, 96
_mapD9:
		.ROM	$1DC60, 40
_mapEE:
		.ROM	$1DC88, 26
_map3D:
		.ROM	$1DCA2, 175
_mapDC:
		.ROM	$1DD51, 138
_mapDD:
		.ROM	$1DDDB, 72
_mapDE:
		.ROM	$1DE23, 64
_mapDF:
		.ROM	$1DE63, 56
_map3E:
		.ROM	$1DE9B, 105
_mapE5:
		.ROM	$1DF04, 63
_mapE6:
		.ROM	$1DF43, 80
_mapE7:
		.ROM	$1DF93, 60
_mapE8:
		.ROM	$1DFCF, 146
_map3F:
		.ROM	$1E061, 81
_mapE9:
		.ROM	$1E0B2, 95
_mapEA:
		.ROM	$1E111, 87
_mapEC:
		.ROM	$1E168, 94
_mapED:
		.ROM	$1E1C6, 48
_mapEF:
		.ROM	$1E1F6, 57
_map40:
		.ROM	$1E22F, 200
_mapF1:
		.ROM	$1E2F7, 177
_mapF2:
		.ROM	$1E3A8, 133
_mapF3:
		.ROM	$1E42D, 125
_mapF0:
		.ROM	$1E4AA, 133

; seems something unused
;
;_b7_d2_ofs:
;		.WORD	_b7_d2
;_b7_d1:
;		.BYTE	  0,  1,$20,  8,$54,  2,$8D,  5,$55,$D5,$D4,$3F,$51,$74,$75,$3C
;		.BYTE	  1,  0,$FC,  0,$3F,$55,$7F,$C0,$2F,$D5,$FF,$77,  9,$B0,$2D,$30
;		.BYTE	$10,$14
;_b7_d2:
;		.BYTE	$30,$11,$21,$26,$37,$15,$10,  0,$15,$29,$1A,$27,$30,$11,$21,$27
;		.BYTE	$37,$15,$10,  0,$15,$29,$1A,$27,$21, $F,  1,  6,$17,  5,  0, $F
;		.BYTE	  5, $C,  9,  7,$21, $F,  1,$17,$27,  6,  0, $F,  6,$19, $A,$17
;		.BYTE	$30,$11,$21,$17,$27,$15,$17,$27,$10,$17,$27,$11,$21, $F,  1,  7
;		.BYTE	$17,  5,  7,$17,  0,  7,$17, $F,$30,  0,$10,$10,  0,$18,$26,$37
;		.BYTE	$17,$10,  0,$17,$2B, $B,$1B,$10,  0,$17,$30,  1,$11,$10,$28,$18
;		.BYTE	$30,$11,$21,$37,  0,$10,  1,  0,$10,$30,  0,$10,$30, $B,$26,$10
;		.BYTE	  0,$18,  1,  0,$10,$30,  1,$11,$10,  0,$18,$37,$26,$17,$10,  0
;		.BYTE	$17,$2A,$1A,$17,$30,  0,$10,$27,$17,  7,$10,  0,$18,$30,  1,$11
;		.BYTE	  1,  0,$10,$30,$15,$26,$15,  0,$10,  7,$16,$26,$30,$37,$27,$10
;		.BYTE	  0,$17,$10,  0,$17,$30,$10,  0,$37,  0,$10,$30, $F,$17,$2A,$1A
;		.BYTE	$17,$37,$27,$17,$30,$27,$21,$30,$27,  1,$27,$17,  7,$27,$16,  6
;		.BYTE	$37,$26,$17,$10,  0,$15,$10,  0,$1C,$37,  0,$26,$30,  0,$21,$30
;		.BYTE	  0,  1,$30,  0,$2A,$30,  0, $A,$10,$28,$18,$37,$26,$15,$37,$27
;		.BYTE	$1C,$30,$11,$21,$30,$11,  1,$37,$26,$21,$37,$26,  1,$2A,$1A,$15
;_b7_d3:
;		.BYTE	  1,$23,$40,$15,$40,$18,$40,$16,$40,$13,$80,$13,$80,$15,$70,$19
;		.BYTE	$70,$16,$20,$10,$62,$43,$62,$45,$12,$40,$40,$15,$20,$16,$20,$13
;		.BYTE	  6,$14,$37,$14,$32,$1C,$50,$14,$52,$13,$80,$16,$90,$16,$8A,$1B
;		.BYTE	$9A,$1B,$30,$78,$40,$78,$30,$7A,$40,$7B,$30,$72,$40,$72,$31,$79
;		.BYTE	$41,$79,$31,$7A,$41,$7B,$31,$7C,$41,$7D,$50,$7A,$60,$7B,$50,$7E
;		.BYTE	$60,$7E,$51,$7A,$61,$7B,$50,$72,$60,$72
;_b7_d4:
;		.BYTE	  4, $E, $E,  0,  0, $C, $B,  3,  5, $D,  5, $E,$14,$14,$12,$15
;		.BYTE	$27,$29,$2B,$29,$25,  2,  3,$11,  4,  5,  5,  4, $E, $E, $F,  0
;		.BYTE	$14, $B, $B, $C, $C,$1B, $E, $E, $E, $E, $E,  6,  5,  5,  5,  6
;		.BYTE	 $D, $D, $D, $D, $D,  5,  8, $E, $E,  7,  7,  2,$14,$14,$11,  0
;		.BYTE	  1,  1,  5,  5,  8,  2,  2,  2,$13,$15,$15,$15,$15,$13,$17,$19
;		.BYTE	$19,$19,$19,$19,$21,$21,$21,$21,$21,$23,$1D,$1D,$1D,$1D,$1D,$1D
;		.BYTE	$19,$21,$21,$21,$21,$1F,  9,$21,$1B,$1B,$1B,$1B,$1B
;_b7_d5:
;		.BYTE	$48,$54,$54,$54,$54,$54,$72,$87,$87,$9C,$9C,$9C,$54,$C3,$C3,$C3

; =============== S U B	R O U T	I N E =======================================
_b7_s19:
		SYSX	_apu_load,BGM_QUAKE_22
		LDA		#5
		STA		word_3C
loc_B2711:
		FARX	_b2_s6_screen_damage_shake
		DEC		word_3C
		BNE		loc_B2711
		JSR		_wrap_bE_sD_wnd3E
		MSGX	_msg_m00,$1A8	; "A sound like something closing is heard from up in the sky"
		FARX	_bC_s2E_sleep_X_sync_50_wait_50_or_skip
		FARX	_bC_s20_warp_bE_sB_arg0
		SYSX	_apu_load,BGM_INSTRUMENT_JINGLE_18
		LDA		#0
		STA		word_3C
loc_B272B:
		LDA		word_3C
		LSR
		LSR
		LSR
		TAX
		LDA		byte_B27AA,X
		STA		_world_map_steps_count
		FARX	_b6_s8_world_map_pal_update
		JSR		_ppu_set_dequeue_flag
		LDX		#$C
		JSR		_sleep_X_sync
		INC		word_3C
		LDA		word_3C
		CMP		#$18
		BNE		loc_B272B
		LDA		_global_flags_array.byte16
		ORA		#$20
		STA		_global_flags_array.byte16
		JSR		_sram_b0_s31_get_party_chars_list
		LDA		word_4
		ASL
		STA		word_40
		LDX		#0
		STX		word_40+1
loc_B275E:
		LDA		_players_status+1,X
		BMI		loc_B278A
		ORA		#$80
		STA		_players_status+1,X
		TXA
		PHA
		LSR
		STA		byte_D2
		LDA		byte_80
		PHA
		LDA		byte_81
		PHA
		FARX	_bE_s10
		PLA
		STA		byte_81
		PLA
		STA		byte_80
		LDA		word_40+1
		BNE		loc_B2785
		JSR		_wrap_bE_sD_wnd3E
		INC		word_40+1
loc_B2785:
		MSGX	_msg_m00,$1A6	; "Look! <name> has come back to life!"
		PLA
		TAX
loc_B278A:
		LDA		#$80
		STA		_players_status+1,X
		INX
		INX
		CPX		word_40
		BNE		loc_B275E
		FARX	_b0_s54_heal_us_all_max
		FARX	_bD_s11_restore_party_MP
		FARX	_b4_s1A_status_pal_adjust_and_update
		FARX	_bC_s2E_sleep_X_sync_50_wait_50_or_skip
		FARX	_bC_s20_warp_bE_sB_arg0
		LDA		#DAYNIGHT_CYCLE_40
		STA		_world_map_steps_count
locret_B27A9:
		RTS

; a small table used for tweening the ambient light state
byte_B27AA:
		.BYTE	  DAYNIGHT_CYCLE_DAWN
		.BYTE	  $1E
		.BYTE	  DAYNIGHT_CYCLE_JUST_BEFORE_NOON

; =============== S U B	R O U T	I N E =======================================
_b7_s1A:
		LDA		_global_flags_array.byte10
		BPL		locret_B27A9
		LDA		_playerMapX ; test position on map
		CMP		#$A
		BNE		locret_B27A9
		LDA		_playerMapY
		CMP		#5
		BNE		locret_B27A9
		JSR		_wrap_bE_sD_wnd3E
		FARX	_bB_s4_apu_set_flag0
		FARX	_bD_sB_get_hero_and_its_gender_and_status
		MSGX	_msg_m00,$19E ; "thou hast defeated the master archfiend"
		MSGX	_msg_m00,$19F
		MSGX	_msg_m00,$1A0
		FARX	_bC_s2E_sleep_X_sync_50_wait_50_or_skip
		LDA		#8
		LDX		#$18
loc_B27D7:
		STA		_players_pos_list+2,X
		INX
		INX
		INX
		INX
		CPX		#$38
		BCC		loc_B27D7
		FARX	_bC_s20_warp_bE_sB_arg0
		SYSX	_apu_load,BGM_DQ_THEME
		FARX	_bC_s2E_sleep_X_sync_50_wait_50_or_skip
		LDA		#2
		FARX	_bC_s0_npc_anim_script_init
		RTS

; =============== S U B	R O U T	I N E =======================================
_b7_s1B:
		FARX	_bB_s7_apu_wait
		JSR		sub_B2806
		SYSX	_apu_load,BGM_ENDING_1F
		FARX	_bC_s2E_sleep_X_sync_50_wait_50_or_skip
		FARX	_bC_s2E_sleep_X_sync_50_wait_50_or_skip
		FARX	_bC_s2E_sleep_X_sync_50_wait_50_or_skip
		JMP		_b7_s1E

; =============== S U B	R O U T	I N E =======================================
sub_B2806:
		LDA		#$F
		STA		_window_frame_tmp6AC9
		LDX		#$C
		JSR		sub_B2821
		LDX		#8
		JSR		sub_B2821
		LDX		#4
		JSR		sub_B2821
		LDA		#$1E
		STA		_window_frame_tmp6AC9
		LDX		#0

; =============== S U B	R O U T	I N E =======================================
sub_B2821:
		STX		word_6C
		LDA		_players_pos_list,X
		BMI		locret_B285F
		TXA
		AND		#4
		BEQ		loc_B2838
		JSR		loc_B2830
loc_B2830:
		LDX		word_6C
		JSR		sub_B2846
		JMP		loc_B2840
loc_B2838:
		JSR		loc_B283B
loc_B283B:
		LDX		word_6C
		JSR		sub_B2860
loc_B2840:
		LDX		_window_frame_tmp6AC9
		JMP		_sleep_X_sync

; =============== S U B	R O U T	I N E =======================================
sub_B2846:
		LDA		_players_pos_list+3,X
		AND		#3
		BNE		loc_B2859
		LDA		_players_pos_list+3,X
		AND		#$FC
		ORA		#3
		STA		_players_pos_list+3,X
		BNE		loc_B285C
loc_B2859:
		DEC		_players_pos_list+3,X
loc_B285C:
		FARX	_bD_s19
locret_B285F:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2860:
		INC		_players_pos_list+3,X
		BNE		loc_B285C

; =============== S U B	R O U T	I N E =======================================
_b7_sA_sram_test_and_init:
		JSR		_ppu_and_dequeue_enable
		LDX		#$C
loc_B286A:
		LDA		_txt_manabu_yamana,X
		CMP		_sram_signature0,X
		BEQ		loc_B2877
		CMP		_sram_signature1,X
		BNE		loc_B287C
loc_B2877:
		DEX
		BPL		loc_B286A
		BMI		loc_B28B5
loc_B287C:
		LDY		#<[byte_6000]
		STY		byte_6A3E
		STY		word_3C
		LDA		#>[byte_6000]
		STA		word_3C+1
loc_B2887:
		LDA		#0
		STA		(word_3C),Y
		INY
		CPY		#<[byte_693E]
		BEQ		loc_B2897
		TYA
		BNE		loc_B2887
		INC		word_3C+1
		BNE		loc_B2887
loc_B2897:
		LDA		word_3C+1
		CMP		#>[byte_693E]
		BCC		loc_B2887
		LDX		#$C
loc_B289F:
		LDA		_txt_manabu_yamana,X
		STA		_sram_signature0,X
		STA		_sram_signature1,X
		DEX
		BPL		loc_B289F
		LDX		#2
		LDA		#$FF
loc_B28AF:
		STA		word_6A2F,X
		DEX
		BPL		loc_B28AF
loc_B28B5:
		JSR		sub_B2BF5
		JSR		_pal_fade_in
		JSR		sub_B2C66
		LDA		#$FF
		STA		byte_6A3E
		SYSX	_apu_load,BGM_MENU

; =============== S U B	R O U T	I N E =======================================
; Main menu main loop
;
.MM_main_loop:
		JSR		sub_B2BF5							;
		JSR		sub_B2BCE							; clears screen
		JSR		sub_B2AF2							;
		JSR		_MM_run_wnd
		JSR		_MM_handle_selection
		JMP		.MM_main_loop	

; =============== S U B	R O U T	I N E =======================================
; Input: A=selection from main menu
; Runs the handler for the selected item
;
_MM_handle_selection:
		ASL
		TAX
		LDA		_MM_handler_tbl,X
		STA		word_3C
		LDA		_MM_handler_tbl+1,X
		STA		word_3C+1
		JMP		(word_3C)						; tailcall

; =============== S U B	R O U T	I N E =======================================
_MM_continue_quest:
		JSR		_MM_select_existing_slot
		JSR		sub_B2917

; =============== S U B	R O U T	I N E =======================================
; Loads a save file from the main menu. Might be a newly-created or previously existing one.
;
.menu_load_file:
		JSR		_b7_s14												; load the data
		JSR		_pal_fade_out
		JSR		_ppu_screen_clear
		LDA		#0
		STA		byte_6A58											; We think this is cleared, when entering the game from the menu, otherwise set. Don't fully understand yet
		LDA		_global_flags_array.byte12		; test _q_GameBegins
		BMI		loc_B2914											; branch down if the game's already begun
		LDA		#$41													; area: hero's apartment, upstairs
		STA		_mapNumber
		LDA		#4														; corresponding game-beginning intro tile
		STA		_playerMapX
		LDA		#6
		STA		_playerMapY
		LDA		#$B3													; initialize worldmap location to aliahan
		STA		_playerWorldX
		LDA		#$DA
		STA		_playerWorldY
loc_B2914:
		PLA																	
		PLA
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2917:
		JSR		sub_B2B98
		BEQ		locret_B295A
		STA		byte_6A6E
		JSR		sub_B2BB5
		LDA		#<[_tavern_chars_level]
		STA		word_3E
		LDA		#>[_tavern_chars_level]
		STA		word_3E+1
		JSR		sub_B2B31
		LDY		#0
loc_B2931:
		LDA		(word_3C),Y
		PHA
		LDA		(word_3E),Y
		STA		(word_3C),Y
		PLA
		STA		(word_3E),Y
		JSR		sub_B2B3C
		BEQ		loc_B2949
		INY
		BNE		loc_B2931
		INC		word_3C+1
		INC		word_3E+1
		BNE		loc_B2931
loc_B2949:
		LDX		byte_6A6E
		LDA		word_6A2F,X
		PHA
		LDA		word_6A2F
		STA		word_6A2F,X
		PLA
		STA		word_6A2F
locret_B295A:
		RTS

; =============== S U B	R O U T	I N E =======================================
_MM_change_message_speed:
		JSR		_MM_select_existing_slot
		JSR		sub_B2917

; =============== S U B	R O U T	I N E =======================================
sub_B2961:
		LDA		byte_63E7
		STA		_cur_message_speed
		SYSX	_display_window_ex,$57
		CMP		#$FF
		BEQ		locret_B2974
		STA		byte_63E7
		JSR		_b7_s1D
locret_B2974:
		RTS

; =============== S U B	R O U T	I N E =======================================
_MM_begin_new_quest:
		JSR		_MM_select_empty_slot
		JSR		sub_B2917
		LDX		#0
		JSR		sub_B2BB5
		JSR		sub_B2A9D
		LDX		#$7F						; initialize some save slot data
.clear_save_slot_to_ff:
		LDA		#$FF
		STA		byte_631F,X
		DEX
		BPL		.clear_save_slot_to_ff
.enter_name_again:
		SYSX	_display_window_ex,$41
		FARX	_b6_s14_name_entry_screen	; name goes to $9
		FARX	_b6_s20_player_name_verify
		BNE		.name_is_ok					; continue process if no match?
		SYSX	_display_window_ex,WND_INPUT_YOUR_NAME
		JSR		_pause_or_skip
		JMP		.enter_name_again
.name_is_ok:
		LDX		#7							; push the entire name on the stack
.push_name_on_stack:
		LDA		byte_9,X
		PHA
		DEX
		BPL		.push_name_on_stack
		SYSX	_display_window_ex,WND_MM_CHOOSE_SEX 
		STA		word_4
		LDX		#0
loc_B29B0:
		PLA
		STA		byte_9,X
		INX
		CPX		#8
		BNE		loc_B29B0
		LDA		word_4
		CMP		#2
		BCS		loc_B2A1F
		STA		byte_CE
		LDA		#0
		STA		byte_CF
		JSR		_hero_data_register
		LDA		#$82
		STA		byte_624A
		LDA		#$A2
		STA		byte_624A+1
		LDX		#0
loc_B29D3:
		TXA
		PHA
		ASL
		ASL
		ASL
		ASL
		ASL
		STA		word_4
		LDA		#0
		STA		byte_CE
		LDA		byte_B2D3F,X
		STA		byte_CF
		JSR		_rand
		AND		#3
		ASL
		ASL
		ASL
		ADC		word_4
		TAX
		LDY		#0
loc_B29F2:
		LDA		_txt_default_tavern_chars_name,X
		STA		byte_9,Y
		INX
		INY
		CPY		#8
		BNE		loc_B29F2
		JSR		_hero_data_register
		PLA
		TAX
		INX
		CPX		#3
		BNE		loc_B29D3
		STX		byte_63E7
		JSR		sub_B2961
		LDA		#$FF
		STA		byte_6310					; doesnt look like anything uses these bytes..
		STA		byte_6311
		STA		byte_6312
		JSR		_b7_s1D
		JMP		.menu_load_file				; tailcall to file load
loc_B2A1F:
		LDX		#0
		TXA
loc_B2A22:
		STA		_tavern_chars_level,X
		INX
		BNE		loc_B2A22
locret_B2A28:
		RTS

; =============== S U B	R O U T	I N E =======================================
_MM_copy_quest:
		JSR		_MM_select_existing_slot
		JSR		sub_B2B98
		JSR		sub_B2BB5
		LDA		word_3C
		STA		word_3E
		LDA		word_3C+1
		STA		word_3E+1
		JSR		_MM_select_empty_slot
		JSR		sub_B2B98
		PHA
		JSR		sub_B2BB5
		JSR		sub_B2B31
		LDX		#word_40
		LDA		#3
		JSR		_sub8_from_16
		LDY		#0
loc_B2A50:
		LDA		(word_3E),Y
		STA		(word_3C),Y
		JSR		sub_B2B3C
		BEQ		loc_B2A62
		INY
		BNE		loc_B2A50
		INC		word_3C+1
		INC		word_3E+1
		BNE		loc_B2A50
loc_B2A62:
		PLA
		PHA
		JSR		sub_B2CD0
		PLA
		TAX
		JSR		sub_B2BB5
		LDA		#<[_ppu_queue_buf+$13]		; check if this is a size constant, not a pointer
		LDY		#>[_ppu_queue_buf+$13]
		LDX		#word_3C
		JSR		_add16_to_16
		LDY		#0
		LDA		_rand_seed
		STA		(word_3C),Y
		INY
		LDA		_rand_seed+1
		STA		(word_3C),Y
		RTS

; =============== S U B	R O U T	I N E =======================================
_MM_erase_quest:
		JSR		_MM_select_existing_slot
		STA		byte_CE
		JSR		sub_B2B98
		LDA		#$FE
		STA		word_6A2F,X
		JSR		sub_B2BB5
		SYSX	_display_window_ex,$59
		SYSX	_display_window_ex,$1D
		CMP		#0
		BNE		locret_B2AB9

; =============== S U B	R O U T	I N E =======================================
sub_B2A9D:
		JSR		sub_B2B31
		LDA		#3
		LDX		#word_40
		JSR		_sub8_from_16
		LDY		#0
loc_B2AA9:
		LDA		#0
		STA		(word_3C),Y
		JSR		sub_B2B3C
		BEQ		locret_B2AB9
		INY
		BNE		loc_B2AA9
		INC		word_3C+1
		BNE		loc_B2AA9
locret_B2AB9:
		RTS

; =============== S U B	R O U T	I N E =======================================
_MM_run_wnd:
		LDA		byte_6A69
		AND		#7					; check which save slots are created?
		BEQ		loc_B2AC9		; branch if none of them are created?
		CMP		#7
		BEQ		loc_B2ACD		; branch if all of them are created?
		LDA		#$61
		BNE		loc_B2ACF
loc_B2AC9:
		LDA		#$63
		BNE		loc_B2ACF
loc_B2ACD:
		LDA		#$62
loc_B2ACF:
		PHA								; save wnd resource id

; byte_42 = (A-#$61)*5 (create a lookup table offset)
		SEC
		SBC		#$61
		STA		byte_42
		ASL
		ASL
		ADC		byte_42
		STA		byte_42

		PLA															; restore wnd resource ID
		FARX	_bE_s0_display_window_ex	; display the required window
		CMP		#$FF											; test against B button press
		BEQ		.mm_B_pressed

; add the chosen menu item to byte_42 which we just built
; this is giving us a lookup table from wnd resource selections to actual logical selection values (since the wnd resource organization varies)
		CLC
		ADC		byte_42
		TAX
		LDA		byte_B2D0B,X
		STA		byte_42
		RTS

.mm_B_pressed:
		PLA
		PLA
		JMP		.MM_main_loop

; =============== S U B	R O U T	I N E =======================================
sub_B2AF2:
		LDX		#0
		STX		byte_6A69
		STX		byte_42
loc_B2AF9:
		TXA
		PHA
		JSR		sub_B2B98
		JSR		sub_B2BB5
		LDA		#0
		STA		word_4
		TAY
loc_B2B06:
		LDA		(word_3C),Y
		ORA		word_4
		STA		word_4
		INY
		CPY		#$C
		BNE		loc_B2B06
		LDA		word_4
		BEQ		loc_B2B20
		PLA
		PHA
		JSR		sub_B2B28
		ORA		byte_6A69
		STA		byte_6A69
loc_B2B20:
		PLA
		TAX
		INX
		CPX		#3
		BNE		loc_B2AF9
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2B28:
		TAX
		LDA		#0
		SEC
loc_B2B2C:
		ROL
		DEX
		BPL		loc_B2B2C
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2B31:
		LDA		#<[_ppu_queue_buf+$15]		; check if this is a size constant, not a pointer
		STA		word_40
		LDA		#>[_ppu_queue_buf+$15]
		STA		word_40+1
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2B3C:
		LDX		#word_40
		LDA		#1
		JSR		_sub8_from_16
		LDA		word_40
		ORA		word_40+1
		RTS

; =============== S U B	R O U T	I N E =======================================
; Runs the "adventure log" selector for the main menu's copy, continue, etc. options
; This can only happen if we have at least one existing slot. Is this is important?
;
_MM_select_existing_slot:
		LDA		#$FF
		JSR		_MM_scan_slots_exist		; find full slots. turn the return value to a wnd resource offset,
		ADC		#WND_CHOOSE_ACTIVE_SLOT_1	; 0 is a possible return value, although I don't see how
		BNE		.mm_run_slot_selector		; unconditional tailcall

; =============== S U B	R O U T	I N E =======================================
; Runs the "adventure log" selector for the main menu's "Begin a new quest" option.
; This can only happen if we have at least one free slot. Is this is important?
;
_MM_select_empty_slot:
		LDA		#0
		JSR		_MM_scan_slots_exist		; find empty slots. turn the return value to a wnd resource offset,
		ADC		#$50						; 0 is a possible return value, although I don't see how

.mm_run_slot_selector:
		FARX	_bE_s0_display_window_ex
		CMP		#$FF
		BEQ		loc_B2B70
		PHA
		LDA		byte_42
		ASL
		ADC		byte_42
		STA		byte_42
		PLA
		CLC
		ADC		byte_42
		TAX
		LDA		byte_B2D16,X
		RTS
loc_B2B70:
		PLA
		PLA
		RTS

; =============== S U B	R O U T	I N E =======================================
; Finds full (A=#$FF) (?) or empty (A=#$00) (?) slots and stores resulting bitmask in byte_42 and notably returns it in A
; This seems waaaaay excessively complicated.
;
_MM_scan_slots_exist:
		EOR		byte_6A69
		STA		word_4
		LDX		#1
		STX		word_4+1		; u8[5] is reset to 1. this is going to be a bitmask
		DEX
		STX		word_6			; u8[6] is reset to 0
		LDX		#3				; setup a 3 times counter
loc_B2B81:
		LSR		word_4
		BCS		loc_B2B8B		; branch if 1 was shifted out (dont incorporate result)
		LDA		word_4+1
		ADC		word_6
		STA		word_6			; u8[6] += u8[5] (incorporate into final bit)
loc_B2B8B:
		ASL		word_4+1		; shift up the bitmask
		DEX						; decrement counter
		BNE		loc_B2B81		; branch up if we havent finished 3 times counter
		DEC		word_6
		LDA		word_6
		STA		byte_42
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2B98:
		STA		word_4
		LDX		#0
loc_B2B9C:
		TXA
		PHA
		JSR		sub_B2BB5
		JSR		sub_B2C46
		CMP		word_4
		BEQ		loc_B2BB2
		PLA
		TAX
		INX
		CPX		#3
		BNE		loc_B2B9C
		DEX
		TXA
		RTS
loc_B2BB2:
		PLA
		TAX
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2BB5:
		LDA		#<[_ppu_queue_buf+$15]		; check if this is a size constant, not a pointer ($315)
		STA		word_3C
		LDA		#>[_ppu_queue_buf+$15]
		STA		word_3C+1
		TXA
		LDX		#word_3C
		JSR		_mul16_by_8
		LDA		#<[_tavern_chars_level]
		LDY		#>[_tavern_chars_level]
		JMP		_add16_to_16				; tailcall

; =============== S U B	R O U T	I N E =======================================
sub_B2BCE:
		LDX		#$6F
		LDA		#0
loc_B2BD2:
		STA		_window_draw_buf,X
		DEX
		BPL		loc_B2BD2
		LDA		#$1F
		STA		byte_471
		LDA		#$D1
		STA		byte_42
loc_B2BE1:
		LDA		byte_42
		STA		byte_470
		JSR		sub_17474C
		SEC
		LDA		byte_42
		SBC		#$10
		STA		byte_42
		AND		#$F0
		BNE		loc_B2BE1
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2BF5:
		LDX		#0
		STX		word_6
loc_B2BF9:
		TXA
		PHA
		STA		word_4
		JSR		sub_B2C26
		BCS		loc_B2C1E
loc_B2C02:
		LDX		word_6
		CPX		#3
		BCS		loc_B2C1E
		JSR		sub_B2BB5
		LDY		#0
		LDA		(word_3C),Y
		BEQ		loc_B2C15
		INC		word_6
		BNE		loc_B2C02
loc_B2C15:
		JSR		sub_B2C46
		PLA
		PHA
		STA		(word_3C),Y
		INC		word_6
loc_B2C1E:
		PLA
		TAX
		INX
		CPX		#3
		BNE		loc_B2BF9
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2C26:
		LDX		#0
loc_B2C28:
		TXA
		PHA
		JSR		sub_B2BB5
		LDY		#0
		LDA		(word_3C),Y
		BEQ		loc_B2C3A
		JSR		sub_B2C46
		CMP		word_4
		BEQ		loc_B2C43
loc_B2C3A:
		PLA
		TAX
		INX
		CPX		#3
		BNE		loc_B2C28
		CLC
		RTS
loc_B2C43:
		PLA
		SEC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2C46:
		LDX		#word_3C
		LDA		#<[_ppu_queue_buf+$12]		; check if this is a size constant, not a pointer
		LDY		#>[_ppu_queue_buf+$12]
		JSR		_add16_to_16
		LDY		#0
		LDA		(word_3C),Y
		RTS

; =============== S U B	R O U T	I N E =======================================
_b7_s1D:
		LDA		#0
		JSR		sub_B2CD0
		LDA		_rand_seed
		STA		byte_63E9
		LDA		_rand_seed+1
		STA		byte_63EA
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2C66:
		LDX		#0
loc_B2C68:
		TXA
		PHA
		JSR		sub_B2CD0
		PLA
		PHA
		TAX
		JSR		sub_B2BB5
		LDY		#0
		LDA		(word_3C),Y
		BEQ		loc_B2CC8
		LDA		#<[_ppu_queue_buf+$13]		; check if this is a size constant, not a pointer
		LDY		#>[_ppu_queue_buf+$13]
		LDX		#word_3C
		JSR		_add16_to_16
		LDY		#0
		LDA		_rand_seed
		CMP		(word_3C),Y
		BNE		loc_B2C93
		INY
		LDA		_rand_seed+1
		CMP		(word_3C),Y
		BEQ		loc_B2CC8
loc_B2C93:
		PLA
		PHA
		TAX
		JSR		sub_B2BB5
		JSR		sub_B2C46
		TAX
		INX
		STX		_msg_number_parameter_F8
		LDA		#0
		STA		byte_6A3E
		STA		_msg_number_parameter_F8+1
		STA		_msg_number_parameter_F8+2
		LDA		#BGM_CURSE_JINGLE
		FARX	_bB_s3_apu_load
		SYSX	_display_window_ex,$3E
		MSGX	_msg_m00,$061
		JSR		_pause_or_skip
		PLA
		PHA
		TAX
		LDA		#$FD
		STA		word_6A2F,X
		JSR		sub_B2BB5
		JSR		sub_B2A9D
loc_B2CC8:
		PLA
		TAX
		INX
		CPX		#3
		BNE		loc_B2C68
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B2CD0:
		TAX
		JSR		sub_B2BB5
		JSR		sub_B2B31
		LDA		#2
		LDX		#word_40
		JSR		_sub8_from_16
		LDA		#$3A
		STA		_rand_seed
		STA		_rand_seed+1
		LDY		#0
loc_B2CE6:
		LDA		(word_3C),Y
		STA		_tmp21
		TYA
		PHA
		JSR		_randomize
		PLA
		TAY
		JSR		sub_B2B3C
		BEQ		locret_B2CFD
		INY
		BNE		loc_B2CE6
		INC		word_3C+1
		BNE		loc_B2CE6
locret_B2CFD:
		RTS
		
_txt_manabu_yamana:
		.ROM	$1ED0E, 13

; should be at least 3 rows of 5 entries here, maybe more
byte_B2D0B:
		.ROM	$1ED1B, 11
byte_B2D16:
		.ROM	$1ED26, 21

; =============== T A B L E =================================================
; Handlers for main menu items
;
_MM_handler_tbl:
		.WORD	_MM_continue_quest
		.WORD	_MM_change_message_speed
		.WORD	_MM_begin_new_quest
		.WORD	_MM_copy_quest
		.WORD	_MM_erase_quest

byte_B2D3F:
		.BYTE	  4,  1,  2
_txt_default_tavern_chars_name:
		.BYTE	_B,_r,_i,_n,_d,_a,_r,0
		.BYTE	_R,_a,_g,_n,_a,_r,0,0
		.BYTE	_A,_d,_a,_n,0,0,0,0
		.BYTE	_G,_l,_e,_n,_n,_a,_r,_d
		.BYTE	_T,_h,_e,_r,_o,_n,0,0
		.BYTE	_E,_l,_u,_c,_i,_d,_u,_s
		.BYTE	_H,_a,_r,_l,_e,_y,0,0
		.BYTE	_M,_a,_t,_h,_i,_a,_s,0
		.BYTE	_S,_a,_r,_t,_r,_i,_s,0
		.BYTE	_P,_e,_t,_r,_u,_s,0,0
		.BYTE	_H,_i,_r,_a,_m,0,0,0
		.BYTE	_V,_i,_r,_o,_n,0,0,0

; =============== S U B	R O U T	I N E =======================================
_hero_data_register:
		LDA		#<[off_B322A]
		STA		word_40
		LDA		#>[off_B322A]
		STA		word_40+1
		LDA		#$FF
		BNE		_player_data_register

; =============== S U B	R O U T	I N E =======================================
_b7_s10_player_data_register:
		LDA		#<[off_B3216]
		STA		word_40
		LDA		#>[off_B3216]
		STA		word_40+1
		LDA		#0
		
;; FALLTHROUGH ;;

; =============== S U B	R O U T	I N E =======================================
_player_data_register:
		STA		byte_11					; store here mode of the player register
		LDA		byte_630D
		STA		word_4
		LDA		byte_630E
		STA		word_4+1
		LDX		#1
		STX		word_6
		DEX
		STX		word_6+1
loc_B2DD1:
		LSR		word_4+1
		ROR		word_4
		BCC		loc_B2DDE
		ASL		word_6
		ROL		word_6+1
		INX
		BNE		loc_B2DD1
loc_B2DDE:
		STX		byte_D0
		LDA		word_6
		ORA		byte_630D
		STA		byte_630D
		LDA		word_6+1
		ORA		byte_630E
		STA		byte_630E
		TXA
		ASL
		ASL
		ASL
		TAX
		LDY		#0
loc_B2DF7:
		LDA		byte_9,Y
		STA		_tavern_chars_name,X
		INY
		INX
		CPY		#8
		BNE		loc_B2DF7
		LDA		byte_CE
		ASL
		ASL
		ASL
		ORA		byte_CF
		LDX		byte_D0
		STA		_tavern_chars_class_gender,X
		LDA		#1
		STA		_tavern_chars_level,X
		TXA
		ASL
		TAX
		LDA		#$80
		STA		byte_618A,X
		STA		byte_618A+1,X
		TXA
		CLC
		ADC		byte_D0
		TAX
		LDA		#0
		STA		_tavern_chars_EXP,X
		STA		_tavern_chars_EXP+1,X
		STA		_tavern_chars_EXP+2,X
		STA		byte_61C6+1,X
		STA		byte_61C6+2,X
		LDA		#1
		STA		byte_61C6,X
		LDY		#0
loc_B2E3C:
		TYA
		PHA
		STA		word_4
		LDA		(word_40),Y
		STA		word_3C
		INY
		LDA		(word_40),Y
		STA		word_3C+1
		INY
		LDA		(word_40),Y
		STA		word_3E
		INY
		LDA		(word_40),Y
		STA		word_3E+1
		INY
		JSR		sub_B31D7
		PLA
		CLC
		ADC		#4
		TAY
		CPY		#$14
		BCC		loc_B2E3C
		LDA		byte_11
		BNE		.hero_special_register
		LDA		#5
		FARX	_b4_sF_rand_mul_A
		CLC
		ADC		#2
		STA		byte_E
loc_B2E6E:
		LDA		#5
		FARX	_b4_sF_rand_mul_A
		CMP		#5
		BCC		loc_B2E79
		LDA		#0
loc_B2E79:
		ASL
		ASL
		TAY
		LDA		off_B3216,Y
		STA		word_3C
		LDA		off_B3216+1,Y
		STA		word_3C+1
		LDY		byte_D0
		LDA		(word_3C),Y
		CLC
		ADC		#1
		STA		(word_3C),Y
		DEC		byte_E
		BNE		loc_B2E6E
		BEQ		loc_B2EB8
.hero_special_register:
		LDX		#4
loc_B2E97:
		TXA
		ASL
		ASL
		TAY
		LDA		off_B3216,Y
		STA		word_3C
		LDA		off_B3216+1,Y
		STA		word_3C+1
		JSR		_rand
		AND		#1
		BEQ		loc_B2EB5
		LDY		byte_D0
		LDA		(word_3C),Y
		CLC
		ADC		#1
		STA		(word_3C),Y
loc_B2EB5:
		DEX
		BPL		loc_B2E97
loc_B2EB8:
		LDA		byte_D0
		TAX
		ASL
		TAY
		LDA		_tavern_chars_VIT,X
		ASL
		ADC		_tavern_chars_VIT,X
		LSR
		CLC
		ADC		#5
		STA		_tavern_chars_MHP,Y
		STA		_tavern_chars_HP,Y
		LDA		#0
		STA		_tavern_chars_MHP+1,Y
		STA		_tavern_chars_HP+1,Y
		LDA		#0
		STA		_tavern_chars_MMP+1,Y
		STA		_tavern_chars_MMP,Y
		STA		_tavern_chars_MP,Y
		STA		_tavern_chars_MP+1,Y
		JSR		_player_CLASS_read
		CMP		#3
		BCS		loc_B2F01
		LDA		byte_D0
		TAX
		ASL
		TAY
		LDA		_tavern_chars_INT,X
		STA		_tavern_chars_MMP,Y
		STA		_tavern_chars_MP,Y
		LDA		#0
		STA		_tavern_chars_MMP+1,Y
		STA		_tavern_chars_MP+1,Y
loc_B2F01:
		LDA		byte_D0
		ASL
		ASL
		ASL
		PHA
		TAX
		LDY		#0
loc_B2F0A:
		LDA		#0
		STA		_tavern_chars_spell,X
		LDA		#$FF
		CPY		#0
		BNE		loc_B2F5C
		TXA
		PHA
		JSR		_player_CLASS_read
		CMP		#2
		BEQ		loc_B2F28
		CMP		#4
		BEQ		loc_B2F2E
		PLA
		TAX
		LDA		#$A0
		BNE		loc_B2F32
loc_B2F28:
		PLA
		TAX
		LDA		#$B0
		BNE		loc_B2F32
loc_B2F2E:
		PLA
		TAX
		LDA		#$A2
loc_B2F32:
		STA		byte_624A+1,X
		TXA
		PHA
		JSR		_player_CLASS_read
		CMP		#1
		BEQ		loc_B2F48
		CMP		#6
		BCS		loc_B2F4E
		PLA
		TAX
		LDA		#$81
		BNE		loc_B2F56
loc_B2F48:
		PLA
		TAX
		LDA		#$80
		BNE		loc_B2F56
loc_B2F4E:
		CMP		#7
		BEQ		loc_B2F48
		PLA
		TAX
		LDA		#$FF
loc_B2F56:
		STA		byte_624A,X
		INX
		BNE		loc_B2F5F
loc_B2F5C:
		STA		byte_624A,X
loc_B2F5F:
		INX
		INY
		CPY		#8
		BNE		loc_B2F0A
		DEX
		PLA
		TAY
		JSR		_player_CLASS_read
		CMP		#3
		BCS		loc_B2F86
		ASL
		TAX
		CMP		#4
		BNE		loc_B2F7A
		TYA
		CLC
		ADC		#4
		TAY
loc_B2F7A:
		LDA		byte_B3266,X
		STA		_tavern_chars_spell,Y
		LDA		byte_B3266+1,X
		STA		_tavern_chars_spell+3,Y
loc_B2F86:
		JSR		_b7_s1D
		RTS

; =============== S U B	R O U T	I N E =======================================
; Load-file related operations
;
_b7_s14:

; _clears_ $#B5 bytes in STATS area or PLAYER area, not sure what to name it.
; Not the entire area, though? oddly, it seems to end partyway through the final "_players_spell" list, and the gold isn't copied here (but certainly done elsewhere)
		LDX		#0
loc_B2F8C:
		LDA		#0
		STA		_players_level,X ;$700
		INX
		CPX		#$B5
		BNE		loc_B2F8C

; copy #$D4 bytes from $6313 to $6001, effectively loading some save data
		LDX		#0
loc_B2F98:
		LDA		byte_6313,X
		STA		byte_6001,X
		INX
		CPX		#$D4
		BNE		loc_B2F98

; copy 9 bytes from $630A to the 'PARTY' file area
		LDX		#0
loc_B2FA5:
		LDA		byte_630A,X
		STA		_players_gold,X
		INX
		CPX		#9
		BNE		loc_B2FA5

; reset 3 bytes at byte_6A4B to #$5? Weird.
; related to zoma's freeze beam
		LDX		#3
loc_B2FB2:
		LDA		#5
		STA		byte_6A4B,X
		DEX
		BPL		loc_B2FB2

; copy the message speed into the active slot
		LDA		byte_63E7 ; this is the next byte after the source of the #$D4 copy
		STA		_cur_message_speed

; setup a 4 times loop reading bytes at byte_630F and doing something special? This seems classs or party member related, but the values arent making much sense
		LDX		#0
loc_B2FC2:
		TXA
		PHA
		LDA		byte_630F,X
		CMP		#$FF
		BEQ		loc_B2FD0
		AND		#$F
		JSR		sub_B304F
loc_B2FD0:
		PLA
		TAX
		INX
		CPX		#4
		BNE		loc_B2FC2
		FARX	_b0_s47_players_next_EXP_calc
		FARX	_b0_s50_players_item_buffs_refresh
		RTS

; =============== S U B	R O U T	I N E =======================================
_b7_sD_save_data:
		LDX		#3
loc_B2FE0:
		LDA		_party_formation,X
		BPL		loc_B2FF4
		CMP		#$FF
		BEQ		loc_B2FF4
		TXA
		ASL
		TAY
		LDA		#$80
		STA		_players_status,Y
		STA		_players_status+1,Y
loc_B2FF4:
		DEX
		BPL		loc_B2FE0
		LDX		#0
loc_B2FF9:
		LDA		byte_6001,X
		STA		byte_6313,X
		INX
		CPX		#$D4
		BNE		loc_B2FF9
		LDX		#0
loc_B3006:
		LDA		_players_gold,X
		STA		byte_630A,X
		INX
		CPX		#9
		BNE		loc_B3006
		LDA		_cur_message_speed
		STA		byte_63E7
		LDX		#0
loc_B3019:
		TXA
		PHA
		LDA		byte_630F,X
		CMP		#$FF
		BEQ		loc_B3027
		AND		#$F
		JSR		sub_B305D
loc_B3027:
		PLA
		TAX
		INX
		CPX		#4
		BNE		loc_B3019
		LDX		#3
loc_B3030:
		LDA		byte_630F,X
		BPL		loc_B3048
		LDA		#$FF
		STA		byte_630F,X
		STA		_party_formation,X
		TXA
		ASL
		TAY
		LDA		#0
		STA		_players_status,Y
		STA		_players_status+1,Y
loc_B3048:
		DEX
		BPL		loc_B3030
		JSR		_b7_s1D
		RTS

; =============== S U B	R O U T	I N E =======================================
; Load-file related
;
sub_B304F:
		PHA
		LDA		#<[sub_B3200]
		LDX		#>[sub_B3200]
		JSR		sub_B31FB
		PLA
		JMP		sub_B3068

; =============== S U B	R O U T	I N E =======================================
sub_B305D:
		PHA
		LDA		#<[sub_B3209]
		LDX		#>[sub_B3209]
		JSR		sub_B31FB
		PLA

; =============== S U B	R O U T	I N E =======================================
sub_B3068:
		STA		byte_48
		LDA		#0
		STA		byte_42

; as part of a loop, reference two tables and store in u16[$43]
loc_B306E:
		LDX		byte_42
		LDA		byte_B3299,X
		STA		byte_43
		LDA		_chars_data_item_size_list,X
		STA		byte_44

; turn X into pointers into _tavern_chars_data_ptr_tbl and _players_data_ptr_tbl
		TXA
		ASL
		TAX
		LDA		_tavern_chars_data_ptr_tbl,X
		STA		word_3C
		LDA		_tavern_chars_data_ptr_tbl+1,X
		STA		word_3C+1
		LDA		_players_data_ptr_tbl,X
		STA		word_3E
		LDA		_players_data_ptr_tbl+1,X
		STA		word_3E+1

; 
		LDX		#3
loc_B3093:
		LDA		byte_630F,X
		CMP		#$FF
		BEQ		loc_B30A0
		AND		#$F
		CMP		byte_48
		BEQ		loc_B30A4
loc_B30A0:
		DEX
		BPL		loc_B3093
		RTS
loc_B30A4:
		STX		byte_47
		TXA
		JSR		sub_B31EA
		STA		byte_45
		LDA		byte_48
		JSR		sub_B31EA
		STA		byte_46
loc_B30B3:
		JSR		sub_B30D5
		LDA		#4
		JSR		sub_B31EA
		ADC		byte_45
		STA		byte_45
		LDA		#$C
		JSR		sub_B31EA
		ADC		byte_46
		STA		byte_46
		DEC		byte_43
		BNE		loc_B30B3
		INC		byte_42
		LDA		byte_42
		CMP		#5
		BNE		loc_B306E
		RTS

; =============== S U B	R O U T	I N E =======================================
; Involved in loading save files. Results in $700 being written to
;
sub_B30D5:
		LDA		byte_45
		STA		word_4
		LDA		byte_46
		STA		word_4+1
		LDX		byte_44
loc_B30DF:
		JSR		_indirect_jump_4A
		INC		word_4
		INC		word_4+1
		DEX
		BNE		loc_B30DF
		RTS

; =============== S U B	R O U T	I N E =======================================
_indirect_jump_4A:
		JMP		(word_4A)

; =============== S U B	R O U T	I N E =======================================
_b7_s11:
		LDX		#0
loc_B30EF:
		LDA		byte_630F,X
		CMP		#$FF
		BEQ		loc_B30FC
		INX
		CPX		#4
		BNE		loc_B30EF
		RTS
loc_B30FC:
		LDA		byte_CE
		STA		byte_630F,X
		TXA
		PHA
		JSR		_b7_s14
		JSR		_b7_s1D
		PLA
		TAX
		RTS

; =============== S U B	R O U T	I N E =======================================
_b7_s12:
		JSR		_sram_b0_s31_get_party_chars_list
		LDA		word_4
		STA		byte_55
		LDA		byte_CE
		STA		byte_CF
loc_B3117:
		LDX		byte_CF
		INX
		CPX		byte_55
		BEQ		loc_B3127
		STX		byte_D0
		JSR		_sram_b0_s3A_players_data_swap
		INC		byte_CF
		BNE		loc_B3117
loc_B3127:
		LDX		byte_55
		DEX
		LDA		#$FF
		STA		_party_formation,X
		LDX		#3
loc_B3131:
		LDA		_party_formation,X
		STA		byte_630F,X
		DEX
		BPL		loc_B3131
		JSR		_b7_s14
		JMP		_b7_s1D

; =============== S U B	R O U T	I N E =======================================
_b7_s13:
		LDX		#1
		STX		word_4
		DEX
		STX		word_4+1
		LDX		byte_CE
loc_B3149:
		DEX
		BMI		loc_B3152
		ASL		word_4
		ROL		word_4+1
		BCC		loc_B3149
loc_B3152:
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
_b7_s15:
		JSR		_b7_sD_save_data
		LDX		#0
loc_B3171:
		LDA		_party_formation,X
		BMI		loc_B318A
		TXA
		ASL
		TAY
		LDA		_players_status,Y
		AND		_players_status+1,Y
		BPL		loc_B318A
		LDA		_players_class_gender,X
		AND		#7
		CMP		#5
		BEQ		loc_B3190
loc_B318A:
		INX
		CPX		#4
		BNE		loc_B3171
		RTS
loc_B3190:
		STX		byte_CE
		LDA		_party_formation,X
		PHA
		JSR		_b7_s12
		PLA
		STA		byte_CE
		JMP		_b7_s13

; =============== S U B	R O U T	I N E =======================================
_b7_sE_player_log_list:
		LDA		byte_CE
		JSR		sub_B2B98
		JSR		sub_B2BB5
		LDA		#$14			; check me, this may be just size constant
		LDY		#$01			;
		JSR		_add16_to_16	;
		LDY		#0
loc_B31B2:
		LDA		(word_3C),Y
		STA		word_4,Y
		INY
		CPY		#8
		BNE		loc_B31B2
		RTS

; =============== S U B	R O U T	I N E =======================================
_b7_sF_player_log_read:
		LDA		byte_CE
		JSR		sub_B2B98
		JSR		sub_B2BB5
;		LDA		word_B32A9		; word_B32A9 is 0, so this is redundant
;		LDY		word_B32A9+1
;		JSR		_add16_to_16
		LDY		#0
		STY		word_4+1
		LDA		(word_3C),Y
		STA		word_4
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B31D7:
		JSR		_player_CLASS_read
		TAY
		LDA		(word_3E),Y
		LDY		byte_D0
		STA		(word_3C),Y
		RTS

; =============== S U B	R O U T	I N E =======================================
; local copy of _b0_s2C_player_CLASS_read function, uses different arguments
; and return variables
;
_player_CLASS_read:
		LDX		byte_D0
		LDA		_tavern_chars_class_gender,X
		AND		#7
		RTS

; =============== S U B	R O U T	I N E =======================================
; Load-file related...
; uses word_40 as temp to multiply A by byte_44, and returns result in A
; 
sub_B31EA:
		STA		word_40
		LDA		#0
		STA		word_40+1
		LDA		byte_44
		LDX		#word_40
		JSR		_mul16_by_8
		LDA		word_40
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B31FB:
		STA		word_4A
		STX		word_4A+1
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B3200:
		LDY		word_4+1
		LDA		(word_3C),Y
		LDY		word_4
		STA		(word_3E),Y
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B3209:
		LDY		word_4
		LDA		(word_3E),Y
		LDY		word_4+1
		STA		(word_3C),Y
		RTS
off_B3216:
		.WORD	_tavern_chars_STR
		.WORD	byte_B323E
		.WORD	_tavern_chars_AGI
		.WORD	byte_B3246
		.WORD	_tavern_chars_VIT
		.WORD	byte_B324E
		.WORD	_tavern_chars_INT
		.WORD	byte_B3256
		.WORD	_tavern_chars_LUCK
		.WORD	byte_B325E
off_B322A:
		.WORD	_tavern_chars_STR
		.WORD	byte_B326C
		.WORD	_tavern_chars_AGI
		.WORD	byte_B3271
		.WORD	_tavern_chars_VIT
		.WORD	byte_B3276
		.WORD	_tavern_chars_INT
		.WORD	byte_B327B
		.WORD	_tavern_chars_LUCK
		.WORD	byte_B3280
byte_B323E:
		.ROM	$1F24E, 8
byte_B3246:
		.ROM	$1F256, 8
byte_B324E:
		.ROM	$1F25E, 8
byte_B3256:
		.ROM	$1F266, 8
byte_B325E:
		.ROM	$1F26E, 8
byte_B3266:
		.BYTE	  0,  0,  1,  0,  2,  1
byte_B326C:
		.BYTE	  7,  1,  3,  0,  9
byte_B3271:
		.BYTE	  5,  4,  4,  0,  2
byte_B3276:
		.BYTE	  7,  2,  3,  0,  7
byte_B327B:
		.BYTE	  6,  9,  8,  0,  1
byte_B3280:
		.BYTE	  4,  2,  3,  0,  2

_tavern_chars_data_ptr_tbl:
		.WORD	_tavern_chars_level
		.WORD	_tavern_chars_HP
		.WORD	_tavern_chars_EXP
		.WORD	_tavern_chars_name
		.WORD	_tavern_chars_spell
_players_data_ptr_tbl:
		.WORD	_players_level
		.WORD	_players_HP
		.WORD	_players_EXP
		.WORD	_players_name
		.WORD	_players_spell
byte_B3299:
		.BYTE	  7,  5,  2,  2,  1
_chars_data_item_size_list:
		.BYTE	  1,  2,  3,  8,  8		; sizes of single item in arrays from _players_data_ptr_tbl and _tavern_chars_data_ptr_tbl

; =============== S U B	R O U T	I N E =======================================
_b7_s8_ppu_screen_clear_and_init:
		JSR		_ppu_screen_clear
		JSR		_location_palette_and_rand_update
		JSR		_ppu_disable
		LDA		_PPU_STATUS
		LDA		#$23
		STA		_PPU_ADDR
		LDA		#$C0
		STA		_PPU_ADDR
		LDX		#0
		LDA		#0
		STA		byte_6A36
loc_B32C8:
		STA		_PPU_DATA
		INX
		CPX		#$40
		BNE		loc_B32C8
		FARX	_b5_sB_ppu_font_load
		FARX	_b0_s61_sram_shortcuts_init
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B32F1:
		LDA		#0
		STA		byte_6ADD
loc_B32F6:
		JSR		_pal_fade_out
		LDA		byte_6ADD
		ASL
		ASL
		TAX
		LDA		byte_B332B,X
		STA		_mapNumber
		LDA		byte_B332B+1,X
		STA		_playerMapX
		LDA		byte_B332B+2,X
		STA		_playerMapY
		LDA		byte_B332B+3,X
		STA		_playerFacingDir
		STA		byte_6BC
		JSR		sub_174CE2
		JSR		sub_B333B
		JSR		sub_B333B
		INC		byte_6ADD
		LDA		byte_6ADD
		CMP		#4
		BNE		loc_B32F6
		RTS

byte_B332B:
		.ROM	$1F33B, 16

; =============== S U B	R O U T	I N E =======================================
sub_B333B:
		JSR		loc_B333E
loc_B333E:
		LDX		#$42
		JMP		_sleep_X_sync

; =============== S U B	R O U T	I N E =======================================
_b7_s1C:
		LDA		byte_6ADD
		ASL
		ASL
		ASL
		ASL
		ASL
		ASL
		TAX
		LDY		#0
loc_B334F:
		LDA		byte_B3382,X
		STA		_npcs_pos_list,Y
		INX
		INY
		CPY		#$30
		BNE		loc_B334F
		TXA
		PHA
		JSR		_sram_b0_s31_get_party_chars_list
		PLA
		TAX
		LDA		word_4
		ASL
		ASL
		STA		word_4
		LDY		#0
loc_B336A:
		LDA		#$F0
		CPY		word_4
		BCS		loc_B3373
		LDA		byte_B3382,X
loc_B3373:
		STA		_npcs_pos_list+$30,Y
		INX
		INY
		CPY		#$10
		BCC		loc_B336A
		LDA		#0
		STA		byte_174
		RTS
byte_B3382:
		.ROM	$1F392, 256

; =============== S U B	R O U T	I N E =======================================
_b7_s1E:
		JSR		sub_B32F1
		FARX	_bA_s16
		FARX	_bB_s4_apu_set_flag0
		JSR		_pal_fade_out
		JSR		_ppu_disable
		LDA		#0
		STA		_ppu_scroll_shadow+1
		STA		byte_9A
		JSR		sub_1762FC
		JSR		_ppu_and_dequeue_enable
		JSR		_ppu_screen_clear
		JSR		sub_B36C8
		LDX		#$3C
		JSR		_sleep_X_sync
		SYSX	_apu_load,BGM_ENDTHEME_19
		JSR		_pal_fade_in
		LDX		#$64
		JSR		_sleep_X_sync
		FARX	_bA_s17
		JSR		_wait_for_vblank_render_off
		JSR		_pal_fade_out
		JSR		_ppu_enable
		JSR		_location_palette_and_rand_update
		JSR		sub_B3687
		JSR		sub_174CFF
		JSR		sub_B367D
		JSR		sub_B34E4
		JSR		sub_B36B5
loc_B34D2:
		LDA		byte_47F
		AND		#$1F
		BNE		loc_B34D2
		LDX		#$3C
		JSR		_sleep_X_sync
		JSR		_pal_fade_out
		JMP		sub_B36A2

; =============== S U B	R O U T	I N E =======================================
sub_B34E4:
		JSR		_ppu_screen_clear
		LDA		#0
		STA		_ppu_scroll_shadow
		STA		_ppu_scroll_shadow+1
		LDA		word_40+1
		ASL
		TAX
		LDA		_staff_data_lib,X
		STA		word_3E+1
		LDA		_staff_data_lib+1,X
		STA		word_40
		JSR		sub_B35BF
		JSR		sub_B3538
		FARX	_bC_s1A
		JSR		_pal_fade_in
		LDA		#$12
		STA		byte_43
		LDA		word_40+1
		LSR
		BCC		loc_B3518
		JSR		sub_B3648
		JMP		loc_B351B
loc_B3518:
		JSR		sub_B3657
loc_B351B:
		JSR		sub_B36EF
		LDA		word_40+1
		LSR
		BCC		loc_B3529
		JSR		sub_B362B
		JMP		loc_B352C
loc_B3529:
		JSR		sub_B361F
loc_B352C:
		JSR		_pal_fade_out
		INC		word_40+1
		LDA		word_40+1
		CMP		#$19
		BNE		sub_B34E4
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B3538:
		LDX		#$30
		LDA		word_40+1
		LSR
		BCC		loc_B3541
		LDX		#$D0
loc_B3541:
		TXA
		CLC
		ADC		_ppu_scroll_shadow+1
		STA		_ppu_scroll_shadow+1
		LDA		word_40+1
		ASL
		CLC
		ADC		word_40+1
		TAX
		LDA		word_B3574,X
		STA		_playerWorldX
		LDA		word_B3574+1,X
		STA		_playerWorldY
		LDA		byte_B3576,X
		STA		_location_type
		LDA		#0
		STA		byte_9A
		JSR		sub_1762FC
		FARX	_b5_s8
		LDA		_ppu_ctrl_shadow
		EOR		#1
		STA		_ppu_ctrl_shadow
		JMP		_wait_for_nmi_is_over_sync
word_B3574:
		.WORD	$C8B1
byte_B3576:
		.ROM	$1F586, 73

; =============== S U B	R O U T	I N E =======================================
sub_B35BF:
		LDY		#0
		LDA		(word_3E+1),Y
		STA		byte_42
		JSR		sub_B35E8
loc_B35C8:
		JSR		sub_B35E1
		JSR		sub_B35E1
		DEC		byte_42
		BNE		loc_B35C8
		RTS

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_B35D3:
;		JSR		_pal_fade_in
;		LDY		#2
;loc_B35D8:
;		LDX		#$6B
;		JSR		_sleep_X_sync
;		DEY
;		BNE		loc_B35D8
;		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B35E1:
		JSR		sub_B370E
		LDY		#0
		BEQ		sub_B35ED

; =============== S U B	R O U T	I N E =======================================
sub_B35E8:
		JSR		sub_B370E
		LDY		#1

; =============== S U B	R O U T	I N E =======================================
sub_B35ED:
		LDA		(word_3E+1),Y
		STA		byte_470
		LDX		#0
		INY
loc_B35F5:
		LDA		(word_3E+1),Y
		CMP		#$FF
		BEQ		loc_B3602
		STA		_window_draw_buf,X
		INX
		INY
		BNE		loc_B35F5
loc_B3602:
		INY
		TYA
		CLC
		ADC		word_3E+1
		STA		word_3E+1
		BCC		loc_B360D
		INC		word_40
loc_B360D:
		LDA		#0
loc_B360F:
		STA		_window_draw_buf,X
		INX
		CPX		#$20
		BNE		loc_B360F
		LDA		#$18
		STA		byte_471
		JMP		sub_17474C

; =============== S U B	R O U T	I N E =======================================
sub_B361F:
		LDA		_ppu_ctrl_shadow
		EOR		#1
		STA		_ppu_ctrl_shadow
		LDY		#$FF
		BNE		sub_B362D

; =============== S U B	R O U T	I N E =======================================
sub_B362B:
		LDY		#1

; =============== S U B	R O U T	I N E =======================================
sub_B362D:
		LDX		#$80
loc_B362F:
		TYA
		CLC
		ADC		_ppu_scroll_shadow
		STA		_ppu_scroll_shadow
		JSR		_wait_for_nmi_is_over_sync
		DEX
		BNE		loc_B362F
		LDY		#2
loc_B363F:
		LDX		#$91
		JSR		_sleep_X_sync
		DEY
		BNE		loc_B363F
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B3648:
		LDA		#0
		STA		_playerFacingDir
loc_B364D:
		DEC		_playerWorldY
		JSR		sub_B3666
		DEC		byte_43
		BNE		loc_B364D
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B3657:
		LDA		#2
		STA		_playerFacingDir
loc_B365C:
		INC		_playerWorldY
		JSR		sub_B3666
		DEC		byte_43
		BNE		loc_B365C
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B3666:
		LDA		#$10
		STA		_heroTileMovePixelsRemain
		LDA		#0
		STA		byte_85
loc_B366E:
		JSR		sub_175B03
		JSR		_wait_for_nmi_is_over_sync
		LDA		_heroTileMovePixelsRemain
		BNE		loc_B366E
		LDA		#$FF
		STA		byte_86
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B367D:
		LDA		#0
		STA		word_40+1
		STA		_location_type
		STA		byte_6ACD
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_B3687:
		LDX		#0
loc_B3689:
		LDA		byte_B3695,X
		STA		_ram_pal_buf,X
		INX
		CPX		#$D
		BNE		loc_B3689
		RTS
byte_B3695:
		.ROM	$1F6A5, 13

; =============== S U B	R O U T	I N E =======================================
sub_B36A2:
		LDA		byte_63C9
		ORA		#1
		STA		byte_63C9
		LDA		#0
		STA		byte_6A3E
		JSR		_b7_s1D
		FARX	_b1A_s0

; =============== S U B	R O U T	I N E =======================================
sub_B36B5:
		LDX		#<[_staff_copyrights]
		LDY		#>[_staff_copyrights]
		STX		word_3E+1
		STY		word_40
		JSR		_ppu_screen_clear
		JSR		sub_B35BF
		JMP		_pal_fade_in

; =============== S U B	R O U T	I N E =======================================
sub_B36C8:
		LDY		#0
		LDA		#$72
		STA		byte_470
		LDA		#$1D
		STA		byte_471
		LDX		#0
		TXA
loc_B36D7:
		STA		_window_draw_buf+$60,X
		INX
		CPX		#$D
		BNE		loc_B36D7
		TAX
loc_B36E0:
		LDA		_txt_thus_legend_was_born,Y
		STA		_window_draw_buf,X
		INY
		INX
		CPX		#$34
		BNE		loc_B36E0
		JMP		sub_17474C

; =============== S U B	R O U T	I N E =======================================
sub_B36EF:
		JSR		sub_B3735
		LDA		#$81
		STA		byte_471
		LDA		#0
		JSR		loc_B3708
		LDA		#$80
		JSR		loc_B3708
		LDA		#$F
		JSR		loc_B3708
		LDA		#$8F
loc_B3708:
		STA		byte_470
		JMP		sub_174748

; =============== S U B	R O U T	I N E =======================================
sub_B370E:
		LDA		byte_6ACD
		LSR
		LSR
		TAX
		LDA		byte_B3781,X
		STA		byte_45
		LDA		byte_6ACD
		AND		#3
		BEQ		loc_B3728
		TAX
loc_B3721:
		ASL		byte_45
		ASL		byte_45
		DEX
		BNE		loc_B3721
loc_B3728:
		LDA		byte_45
		AND		#$C0
		CLC
		ROL
		ROL
		ROL
		STA		byte_45
		INC		byte_6ACD

; =============== S U B	R O U T	I N E =======================================
sub_B3735:
		LDX		#0
		LDY		#0
loc_B3739:
		LDA		#0
		STA		_window_draw_buf,X
		LDA		byte_45
		STA		_window_draw_buf+$60,Y
		INX
		TXA
		LSR
		LSR
		TAY
		CPX		#$20
		BNE		loc_B3739
		RTS
_txt_thus_legend_was_born:
		.BYTE	0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
		.BYTE	_T,_h,_u,_s,_sem,0,_t,_h,_e,0,_l,_e,_g,_e,_n,_d,0,_w,_a,_s,0,_b,_o,_r,_n,_dot
byte_B3781:
		.ROM	$1F791, 36
_staff_data_lib:
		.WORD	_staff_txt_block0
		.WORD	_staff_txt_block1
		.WORD	_staff_txt_block2
		.WORD	_staff_txt_block3
		.WORD	_staff_txt_block4
		.WORD	_staff_txt_block5
		.WORD	_staff_txt_block6
		.WORD	_staff_txt_block7
		.WORD	_staff_txt_block8
		.WORD	_staff_txt_block9
		.WORD	_staff_txt_blockA
		.WORD	_staff_txt_blockB
		.WORD	_staff_txt_blockC
		.WORD	_staff_txt_blockD
		.WORD	_staff_txt_blockE
		.WORD	_staff_txt_blockF
		.WORD	_staff_txt_block10
		.WORD	_staff_txt_block11
		.WORD	_staff_txt_block12
		.WORD	_staff_txt_block13
		.WORD	_staff_txt_block14
		.WORD	_staff_txt_block15
		.WORD	_staff_txt_block16
		.WORD	_staff_txt_block17
		.WORD	_staff_txt_block18

_staff_txt_block0:
		.BYTE	$01,$B9,_d,_r,_a,_g,_o,_n,0,_q,_u,_e,_s,_t,$FF
		.BYTE	$CB,0,_i,_i,_i,$FF
		.BYTE	$DB,_s,_t,_a,_f,_f,$FF
_staff_txt_block1:
		.BYTE	$02,$02,_s,_c,_e,_n,_a,_r,_i,_o,$FF
		.BYTE	$12,0,_w,_r,_i,_t,_e,_r,$FF
		.BYTE	$33,_y,_u,_j,_i,$FF
		.BYTE	$42,0,_h,_o,_r,_i,_i,$FF
		.BYTE	$EF,$FF
_staff_txt_block2:
		.BYTE	$02,$B9,0,_c,_h,_a,_r,_a,_c,_t,_e,_r,$FF
		.BYTE	$CA,_d,_e,_s,_i,_g,_n,_e,_r,$FF
		.BYTE	$EA,0,_a,_k,_i,_r,_a,$FF
		.BYTE	$FA,_t,_o,_r,_i,_y,_a,_m,_a,$FF
		.BYTE	$00,$FF
_staff_txt_block3:
		.BYTE	$02,$02,0,_m,_u,_s,_i,_c,$FF
		.BYTE	$12,_c,_o,_m,_p,_o,_s,_e,_r,$FF
		.BYTE	$32,0,_k,_o,_i,_c,_h,_i,$FF
		.BYTE	$42,_s,_u,_g,_i,_y,_a,_m,_a,$FF
		.BYTE	$EF,$FF
_staff_txt_block4:
		.BYTE	$03,$9A,_s,_c,_e,_n,_a,_r,_i,_o,$FF
		.BYTE	$A9,0,_a,_s,_s,_i,_s,_t,_a,_n,_t,$FF
		.BYTE	$CA,_h,_i,_r,_o,_s,_h,_i,$FF
		.BYTE	$DA,_m,_i,_y,_a,_o,_k,_a,$FF
		.BYTE	$0A,0,_k,_e,_n,_j,_i,$FF
		.BYTE	$19,0,_y,_a,_n,_a,_g,_i,_s,_a,_w,_a,$FF
		.BYTE	$EF,$FF
_staff_txt_block5:
		.BYTE	$02,$02,0,_c,_h,_i,_e,_f,$FF
		.BYTE	$11,0,_p,_r,_o,_g,_r,_a,_m,_m,_e,_r,$FF
		.BYTE	$33,_k,_a,_n,$FF
		.BYTE	$42,0,_n,_a,_i,_t,_o,_h,$FF
		.BYTE	$EF,$FF
_staff_txt_block6:
		.BYTE	$03,$89,0,_p,_r,_o,_g,_r,_a,_m,_m,_e,_r,$FF
		.BYTE	$AA,0,_m,_a,_n,_a,_b,_u,$FF
		.BYTE	$BA,0,_y,_a,_m,_a,_n,_a,$FF
		.BYTE	$EB,_t,_o,_g,_o,$FF
		.BYTE	$FA,0,_n,_a,_r,_i,_t,_a,$FF
		.BYTE	$2A,0,_m,_a,_s,_a,_a,_k,_i,$FF
		.BYTE	$3B,_o,_k,_a,_n,_o,$FF
_staff_txt_block7:
		.BYTE	$02,$01,0,_a,_s,_s,_i,_s,_t,_a,_n,_t,$FF
		.BYTE	$11,0,_p,_r,_o,_g,_r,_a,_m,_m,_e,_r,$FF
		.BYTE	$32,0,_m,_a,_s,_u,_m,_i,$FF
		.BYTE	$42,_t,_a,_k,_i,_m,_o,_t,_o,$FF
		.BYTE	$EF,$FF
_staff_txt_block8:
		.BYTE	$02,$BA,_g,_r,_a,_p,_h,_i,_c,0,$FF
		.BYTE	$CA,_d,_e,_s,_i,_g,_n,_e,_r,$FF
		.BYTE	$EA,_t,_a,_k,_a,_s,_h,_i,$FF
		.BYTE	$FA,0,_y,_a,_s,_u,_n,_o,$FF
		.BYTE	$00,$FF
_staff_txt_block9:
		.BYTE	$02,$03,_s,_o,_u,_n,_d,$FF
		.BYTE	$12,_p,_r,_o,_g,_r,_a,_m,_m,_e,_r,$FF
		.BYTE	$32,0,_t,_a,_d,_a,_s,_h,_i,$FF
		.BYTE	$42,0,_f,_u,_k,_u,_z,_a,_w,_a,$FF
		.BYTE	$EF,$FF
_staff_txt_blockA:
		.BYTE	$04,$7A,_a,_s,_s,_i,_s,_t,_a,_n,_t ,$FF
		.BYTE	$9A,0,_k,_e,_i,_i,_c,_h,_i,$FF
		.BYTE	$AB,0,_h,_a,_r,_a,$FF
		.BYTE	$CB,_k,_a,_z,_u,_y,_a,$FF
		.BYTE	$DB,_a,_s,_a,_n,_o,$FF
		.BYTE	$0B,0,_r,_i,_k,_a,$FF
		.BYTE	$1B,_s,_u,_z,_u,_k,_i,$FF
		.BYTE	$3A,0,_s,_a,_t,_o,_s,_h,_i,$FF
		.BYTE	$4B,_f,_u,_d,_a,_b,_a,$FF
_staff_txt_blockB:
		.BYTE	$01,$02,_d,_i,_r,_e,_c,_t,_o,_r,$FF
		.BYTE	$22,0,_k,_o,_i,_c,_h,_i,$FF
		.BYTE	$32,_n,_a,_k,_a,_m,_u,_r,_a,$FF
_staff_txt_blockC:
		.BYTE	$01,$BA,_p,_r,_o,_d,_u,_c,_e,_r,$FF
		.BYTE	$DA,_y,_u,_k,_i,_n,_o,_b,_u,$FF
		.BYTE	$EB,_c,_h,_i,_d,_a,$FF
_staff_txt_blockD:
		.BYTE	$01,$02,_p,_u,_b,_l,_i,_s,_h,_e,_r ,$FF
		.BYTE	$22,_y,_a,_s,_u,_h,_i,_r,_o,$FF
		.BYTE	$32,_f,_u,_k,_u,_s,_h,_i,_m,_a,$FF
_staff_copyrights:
		.BYTE	$08,$14,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,_c,_o,_p,_y,_r,_i,_g,_h,_t,0,$FF
		.BYTE	$19,$00,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,_A,0,_1,_9,_9,_1,$FF
		.BYTE	$24,$00,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,_e,_n,_i,_x,$FF
		.BYTE	$26,$00,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,_c,_o,_r,_p,_o,_r,_a,_t,_i,_o,_n,$FF
		.BYTE	$41,$00,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,_b,_a,_s,_e,_d,0,_u,_p,_o,_n,0,_d,_r,$FF
		.BYTE	$48,$00,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,_a,_g,_o,_n,0,_q,_u,_e,_s,_t,0,_i,_i,_i,$FF
		.BYTE	$64,$0D,_o,_p,_y,_r,_i,_g,_h,_t,0,_A,0,_1,_9,_8,_8,$FF
		.BYTE	$73,$00,$FF
		.BYTE	$74,$00,_a,_r,_m,_o,_r,0,_p,_r,_o,_j,_e,_c,_t,$FF
		.BYTE	$85,$0C,_i,_r,_d,0,_s,_t,_u,_d,_i,_o,$FF
		.BYTE	$95,$00,_c,_h,_u,_n,0,_s,_o,_f,_t,$FF
		.BYTE	$A4,$0F,_n,_i,_x,0,_c,_o,_r,_p,_o,_r,_a,_t,_i,_o,_n,$FF
		.BYTE	$B3,$00,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,_m,_u,_s,_i,_c,0,_c,_o,_p,_y,_r,_i,_g,_h,_t,$FF
		.BYTE	$BB,$00,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,_A,0,_1,_9,_8,_8,$FF
		.BYTE	$C3,$00,$FF
		.BYTE	$C4,$00,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,_k,_o,_i,_c,_h,_i,0,_s,_u,_g,_i,_y,_a,_m,_a,$FF
		.BYTE	$D0,$00,$FF
_staff_txt_blockE:
		.BYTE	$01,$BA,_d,_r,_a,_g,_o,_n,$FF
		.BYTE	$C9,_w,_a,_r,_r,_i,_o,_r,0,_i,_i,_i,$FF
		.BYTE	$DA,0,_s,_t,_a,_f,_f,$FF
_staff_txt_blockF:
		.BYTE	$03,$D1,0,_s,_c,_r,_e,_e,_n,0,_t,_e,_x,_t,$FF
		.BYTE	$03,_j,_u,_l,_i,_a,_n,$FF
		.BYTE	$12,0,_s,_dot,_t,_a,_n,_e,_d,_a,$FF
		.BYTE	$21,$6D,_s,_t,_u,_d,_i,_o,0,_b,_u,_b,_o,_o,$6E,$FF
		.BYTE	$43,_l,_a,_r,_r,_y,$FF
		.BYTE	$52,0,_t,_y,_r,_r,_e,_l,_l,$FF
		.BYTE	$61,$6D,_s,_t,_u,_d,_i,_o,0,_b,_u,_b,_o,_o,$6E,$FF
_staff_txt_block10:
		.BYTE	$03,$9B,_t,_e,_x,_t ,$FF
		.BYTE	$AA,_a,_s,_s,_i,_s,_t,_a,_n,_t,$FF
		.BYTE	$CB,_p,_a,_u,_l,$FF
		.BYTE	$DA,0,_b,_o,_w,_l,_e,_r,$FF
		.BYTE	$0B,_p,_a,_u,_l,$FF
		.BYTE	$1A,_h,_a,_n,_d,_l,_e,_m,_a,_n,$FF
		.BYTE	$00,$FF
_staff_txt_block11:
		.BYTE	$02,$E1,0,_p,_r,_o,_g,_r,_a,_m,_m,_e,_r,$FF
		.BYTE	$12,_m,_a,_s,_a,_y,_u,_k,_i,$FF
		.BYTE	$22,_k,_a,_w,_a,_m,_o,_t,_o,$FF
		.BYTE	$42,0,_m,_a,_s,_u,_m,_i,$FF
		.BYTE	$52,_t,_a,_k,_i,_m,_o,_t,_o,$FF
_staff_txt_block12:
		.BYTE	$02,$A9,_c,_g,0,_d,_e,_s,_i,_g,_n,_e,_r,$FF
		.BYTE	$CA,_s,_a,_t,_o,_s,_h,_i,$FF
		.BYTE	$DA,0,_f,_u,_d,_a,_b,_a,$FF
		.BYTE	$0A,_j,_u,_n,_i,_c,_h,_i,$FF
		.BYTE	$1B,_g,_o,_d,_a,$FF
_staff_txt_block13:
		.BYTE	$01,$02,_a,_s,_s,_i,_s,_t,_a,_n,_t,$FF
		.BYTE	$23,_d,_a,_i,_z,_o,$FF
		.BYTE	$32,_s,_h,_i,_m,_a,_m,_u,_r,_a,$FF
_staff_txt_block14:
		.BYTE	$03,$9A,_a,_s,_s,_i,_s,_t,_a,_n,_t,$FF
		.BYTE	$AA,0,_d,_i,_r,_e,_c,_t,_o,_r,$FF
		.BYTE	$CB,_t,_o,_g,_o,$FF
		.BYTE	$DA,0,_n,_a,_r,_i,_t,_a,$FF
		.BYTE	$0A,0,_k,_e,_n,_i,_c,_h,_i,$FF
		.BYTE	$1A,0,_m,_a,_s,_u,_t,_a,$FF
		.BYTE	$00,$FF
_staff_txt_block15:
		.BYTE	$03,$D2,_a,_s,_s,_i,_s,_t,_a,_n,_t,$FF
		.BYTE	$E2,0,_p,_r,_o,_d,_u,_c,_e,_r,$FF
		.BYTE	$12,0,_s,_h,_i,_n,_y,_a,$FF
		.BYTE	$22,_n,_i,_s,_h,_i,_g,_a,_k,_i,$FF
		.BYTE	$42,_y,_o,_s,_h,_i,_n,_o,_r,_i,$FF
		.BYTE	$52,_y,_a,_m,_a,_g,_i,_s,_h,_i,$FF
		.BYTE	$EF,$FF
_staff_txt_block16:
		.BYTE	$01,$BA,_d,_i,_r,_e,_c,_t,_o,_r ,$FF
		.BYTE	$DA,0,_m,_a,_n,_a,_b,_u,$FF
		.BYTE	$EA,0,_y,_a,_m,_a,_n,_a,$FF
_staff_txt_block17:
		.BYTE	$01,$02,_p,_r,_o,_d,_u,_c,_e,_r ,$FF
		.BYTE	$22,_y,_u,_k,_i,_n,_o,_b,_u,$FF
		.BYTE	$33,_c,_h,_i,_d,_a,$FF
_staff_txt_block18:
		.BYTE	$03,$99,0,_p,_u,_b,_l,_i,_s,_h,_e,_r,$FF
		.BYTE	$BA,_y,_a,_s,_u,_h,_i,_r,_o,$FF
		.BYTE	$CA,_f,_u,_k,_u,_s,_h,_i,_m,_a,$FF
		.BYTE	$EA,0,_k,_e,_i,_j,_i,$FF
		.BYTE	$FA,0,_h,_o,_n,_d,_a,$FF
		.BYTE	$19,0,$6D,_e,_n,_i,_x,$FF
		.BYTE	$2B,_a,_m,_e,_r,_i,_c,_a,$6E,$FF

; =============== S U B	R O U T	I N E =======================================
; while enter the new location, reinit the current palette according
; to location type (world or map) and a current day-time
;
_b16_s0_location_palette_setup:
		LDA		_mmc_cur_prg_bank				; don't know why they need to save bank here
		PHA										; one more time. all far call subs saves
		LDA		#0								; previous bank numbers in stack, so they restored
		STA		byte_AA							; later for sure
		JSR		_location_palette_setup
		FARX	_bD_s28_frame_palette_by_status_adjust
		PLA
		STA		_mmc_cur_prg_bank
		JSR		_mmc1_prg_set
		LDA		#0
		STA		byte_AB
		RTS

; =============== S U B	R O U T	I N E =======================================
_location_palette_setup:
		LDA		#$F
		STA		_ram_pal_buf				; default bg color 0 palette index
		LDA		#<[_loc_maps_pal_lib_ofs]	; location palettes lib
		STA		_tmp_ptrB4
		LDA		#>[_loc_maps_pal_lib_ofs]
		STA		_tmp_ptrB4+1
		LDX		#0
		LDA		_world_map_steps_count		; check wether the current daytime
		CMP		#DAYNIGHT_CYCLE_BEGIN_NIGHT						; day or night
		BCC		loc_21C14F
		INX
loc_21C14F:
		STX		_tmp_varB6					; day/night temp flag
		LDA		byte_9A
		BNE		loc_21C060					; what location we enter
		LDX		#6							; enter the world map
loc_21C034:
		LDA		_world_map_step_daytime_list,X
		CMP		_world_map_steps_count		; look up for a palette index for current
		BCC		loc_21C041					; daytime on the world map
		BEQ		loc_21C041
		DEX
		BNE		loc_21C034
loc_21C041:
		LDA		_world_pal_ofs_list,X		; get the palette offset
		TAX
		LDY		#0
loc_21C047:
		STY		_tmp_varB6
		LDA		#_b6_dB_world_map_palette_lib_fidx
		JSR		_sys0_byte_read_x			; far read palette byte
											; all world map data located in bank 6
											; why this loop uses X, while Y is the same?
		PHA
		LDA		_world_map_pal_decode_table,Y	; for some reason, the palette indexes are
		TAY										; stored in interleaved format, so we have to
		PLA										; decode it with lookup table
		STA		_ram_pal_buf,Y
		LDY		_tmp_varB6
		INX
		INY
		CPY		#$C
		BCC		loc_21C047
		RTS
loc_21C060:									; enter the locations
		LDA		_mapNumber
		CMP		#8
		BEQ		loc_21C0B4
		CMP		#$2D
		BCC		loc_21C086
		CMP		#$41
		BCC		loc_21C0B8
		CMP		#$58
		BEQ		loc_21C0BC
		CMP		#$5B
		BEQ		loc_21C0C0
		CMP		#$85
		BEQ		loc_21C0C4
		CMP		#$9C
		BCC		loc_21C084
		CMP		#$9F
		BCC		loc_21C0A8
		BCS		loc_21C0C8
loc_21C084:
		SBC		#$13
loc_21C086:
		PHA
		LSR
		LSR
		TAX
		LDA		_loc_maps_pal_decode_data0,X
		STA		_tmp21+1
		PLA
		ASL
		CLC
		ADC		_tmp_varB6
		AND		#7
		TAY
loc_21C097:
		ASL		_tmp21+1
		DEY
		BPL		loc_21C097
		LDA		_tmp_varB6
		ROL
		TAY
		LDA		_loc_maps_pal_decode_data1,Y
		TAY
		JSR		_direct_palette_copy
		RTS
loc_21C0A8:
		SBC		#$9B
		LDY		_tmp_varB6
		LDA		_loc_maps_pal_decode_data2,Y
		TAY
		JSR		_direct_palette_copy
		RTS
loc_21C0B4:
		LDA		#0
		BEQ		loc_21C0CA
loc_21C0B8:
		SBC		#$2B
		BNE		loc_21C0CA
loc_21C0BC:
		LDA		#$15
		BNE		loc_21C0CA
loc_21C0C0:
		LDA		#$16
		BNE		loc_21C0CA
loc_21C0C4:
		LDA		#$17
		BNE		loc_21C0CA
loc_21C0C8:
		SBC		#$87
loc_21C0CA:
		TAX
		LDA		_loc_maps_pal_decode_data3,X
		STA		word_4
		LDY		_mapNumber
		CPY		#$D5
		BEQ		loc_21C0DC
		LDY		byte_9A
		CPY		#$19
		BCC		loc_21C0DF
loc_21C0DC:
		CLC
		ADC		_tmp_varB6
loc_21C0DF:
		ASL
		TAX
		LDA		_loc_maps_pal_decode_data4,X
		PHA
		LSR
		LSR
		LSR
		LSR
		STA		word_B7
		PLA
		AND		#$F
		STA		word_B7+1
		INX
		LDA		_loc_maps_pal_decode_data4,X
		PHA
		LSR
		LSR
		LSR
		LSR
		STA		byte_B9
		PLA
		AND		#$F
		STA		byte_BA
		LDA		byte_9A
		SEC
		SBC		#$C
		TAX
		LDA		_loc_maps_pal_decode_data5,X
		STA		word_4
		LDX		#0
		STX		_tmp_varB6
loc_21C10F:
		LDA		#0
		STA		word_4+1
		TXA
		PHA
		LDX		_tmp_varB6
		LDA		word_B7,X
		ASL
		ADC		word_B7,X
		ADC		word_4
		TAY
		PLA
		TAX
loc_21C121:
		LDA		(_tmp_ptrB4),Y
		STA		_ram_pal_buf+1,X
		INY
		INX
		INC		word_4+1
		LDA		word_4+1
		CMP		#3
		BNE		loc_21C121
		INC		_tmp_varB6
		CPX		#$C
		BNE		loc_21C10F
		RTS

; =============== S U B	R O U T	I N E =======================================
; some locations uses direct palette entries, without decoding, so copy
; it here as is in one step.
;
_direct_palette_copy:
		LDX		#0
loc_21C139:
		LDA		(_tmp_ptrB4),Y
		STA		_ram_pal_buf+1,X
		INY
		INX
		CPX		#$C
		BNE		loc_21C139
		RTS

_loc_maps_pal_decode_data1:
		.BYTE	  0, $C,$18,$24
_loc_maps_pal_decode_data2:
		.BYTE	$30,$3C

_loc_maps_pal_decode_data0:
		.ROM	$1E531, 34
_loc_maps_pal_lib_ofs:
		.ROM	$1E553, 240
_loc_maps_pal_decode_data4:
		.ROM	$1E643, 90
_loc_maps_pal_decode_data3:
		.ROM	$1E69D, 109
_loc_maps_pal_decode_data5:
		.ROM	$5834F, 100

; this is a copy of parameters from bank 6, used in filesystem
; may be merged in one bank 06 and used through files
; or may be better to move world map palette subroutine to
; bank 6 and use the direct reading of data instead.
; currently there is no free space in bank 6
;
_world_map_pal_decode_table:
		.ROM	$1B759, 12
_world_pal_ofs_list:
		.BYTE	  0, $C,$18,$24,$30,$3C,$48
_world_map_step_daytime_list:
		.BYTE	  0,$1E,$3C,$5A,$78,$96,$B4

		ECHO "bank 07 free space", [SAFE_STUB_ORG-.]

		ORG SAFE_STUB_ORG
		SAFE_STUB