
		ORG $8000

		PTR_IDX		_b19_s0

; =============== S U B	R O U T	I N E =======================================
_b19_s0:
		LDA		#<[byte_2640B1]
		STA		word_6C
		LDA		#>[byte_2640B1]
		STA		word_6C+1
		JSR		sub_264077
		LDA		#<[byte_26496F]
		STA		word_6C
		LDA		#>[byte_26496F]
		STA		word_6C+1
		JSR		sub_264077
		LDA		#<[byte_265B16]
		STA		word_6C
		LDA		#>[byte_265B16]
		STA		word_6C+1
		JSR		sub_264077
		LDA		#<[byte_2661EC]
		STA		word_6C
		LDA		#>[byte_2661EC]
		STA		word_6C+1
		JSR		sub_264077
		LDA		#<[byte_2667D9]
		STA		word_6C
		LDA		#>[byte_2667D9]
		STA		word_6C+1
		JSR		sub_264077
		FARX	_bB_s4_apu_set_flag0
		LDA		#<[byte_26786F]
		STA		word_6C
		LDA		#>[byte_26786F]
		STA		word_6C+1
		JSR		sub_264077
		JSR		sub_264090
		LDA		#0
		STA		word_6
		LDA		#$32
		STA		word_6+1
		FARX	_b18_s1
		LDA		word_6
		BEQ		locret_264076
		LDA		#<[byte_2679DF]
		STA		word_6C
		LDA		#>[byte_2679DF]
		STA		word_6C+1
		JSR		sub_264077
		LDA		#$FF
		STA		word_6
locret_264076:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_264077:
		JSR		sub_265019
		BCS		locret_264088
		BVS		sub_264077
		FARX	_b18_s1
		LDA		word_6
		BEQ		loc_264089
		JMP		sub_264077
locret_264088:
		RTS
loc_264089:
		PLA
		PLA
		LDA		#0
		STA		word_6
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_264090:
		LDA		#$E
		STA		_APU_DMC_FREQ
		LDA		#[[_pcm_data - $C000] >> 6]
		STA		_APU_DMC_ADDR
		LDA		#$80
		STA		_APU_DMC_LOAD
		LDA		#$AB
		STA		_APU_DMC_LEN
		LDA		#$1F
		STA		_APU_STATUS
		LDA		#1
		STA		byte_6A3D
		RTS
;off_2640AF:
;		.WORD	byte_2640B1
byte_2640B1:
		.ROM	$640C1, 2236
;off_26496D:
;		.WORD	byte_26496F
byte_26496F:
		.ROM	$6497F, 1706

; =============== S U B	R O U T	I N E =======================================
sub_265019:
		LDY		#$FF
		STY		word_4+1
		LDY		#0
		STY		word_6+1
		INC		word_6+1
		LDA		(word_6C),Y
		BEQ		loc_265074
		CMP		#$FF
		BEQ		loc_2650A1
		TAX
		BMI		loc_2650A9
		INC		word_6C
		BNE		loc_265034
		INC		word_6C+1
loc_265034:
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_26503E
		INC		word_6C+1
loc_26503E:
		LDA		(word_6C),Y
		STA		word_4+1
		INC		word_6C
		BNE		loc_265048
		INC		word_6C+1
loc_265048:
		LDA		(word_6C),Y
		STA		word_6+1
		INC		word_6C
		BNE		loc_265052
		INC		word_6C+1
loc_265052:
		TXA
		LDX		#0
		CMP		#1
		BEQ		loc_2650D5
		CMP		#2
		BEQ		loc_2650D8
		CMP		#3
		BEQ		loc_2650DB
		CMP		#4
		BEQ		loc_2650DE
		CMP		#5
		BEQ		loc_2650E1
		CMP		#6
		BEQ		loc_2650E4
		CMP		#7
		BEQ		loc_2650E7
loc_265071:
		JMP		loc_265071
loc_265074:
		INC		word_6C
		BNE		loc_26507A
		INC		word_6C+1
loc_26507A:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_265082
		INC		word_6C+1
loc_265082:
		CMP		#1
		BEQ		loc_2650FF
		CMP		#2
		BEQ		loc_265102
		CMP		#3
		BEQ		loc_265105
		CMP		#4
		BEQ		loc_265108
		CMP		#5
		BEQ		loc_26510B
		CMP		#6
		BEQ		loc_26510E
		CMP		#7
		BEQ		loc_265111
loc_26509E:
		JMP		loc_26509E
loc_2650A1:
		INC		word_6C
		BNE		loc_2650A7
		INC		word_6C+1
loc_2650A7:
		SEC
		RTS
loc_2650A9:
		INC		word_6C
		BNE		loc_2650AF
		INC		word_6C+1
loc_2650AF:
		LDA		#1
		STA		word_6+1
		TXA
		AND		#$70
		CMP		#$10
		BEQ		loc_2650EA
		CMP		#$20
		BEQ		loc_2650ED
		CMP		#$30
		BEQ		loc_2650FC
		CMP		#$40
		BEQ		loc_2650F0
		CMP		#$50
		BEQ		loc_2650F3
		CMP		#$60
		BEQ		loc_2650F9
		CMP		#$70
		BEQ		loc_2650F6
loc_2650D2:
		JMP		loc_2650D2
loc_2650D5:
		JMP		loc_265114
loc_2650D8:
		JMP		loc_26512C
loc_2650DB:
		JMP		loc_265191
loc_2650DE:
		JMP		sub_2651D7
loc_2650E1:
		JMP		sub_265241
loc_2650E4:
		JMP		sub_265259
loc_2650E7:
		JMP		sub_265264
loc_2650EA:
		JMP		sub_26537A
loc_2650ED:
		JMP		sub_2653EB
loc_2650F0:
		JMP		sub_265433
loc_2650F3:
		JMP		sub_265441
loc_2650F6:
		JMP		sub_26557B
loc_2650F9:
		JMP		sub_265444
loc_2650FC:
		JMP		sub_265436
loc_2650FF:
		JMP		sub_2655EC
loc_265102:
		JMP		sub_265669
loc_265105:
		JMP		sub_2656BC
loc_265108:
		JMP		sub_265715
loc_26510B:
		JMP		sub_265715
loc_26510E:
		JMP		sub_265775
loc_265111:
		JMP		sub_26578F
loc_265114:
		LDA		(word_6C),Y
		STA		_spr_ram+4,X
		INC		word_6C
		BNE		loc_26511F
		INC		word_6C+1
loc_26511F:
		INX
		DEC		word_4
		BNE		loc_265114
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_26512C:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_265134
		INC		word_6C+1
loc_265134:
		CMP		#1
		BEQ		loc_26514F
		CMP		#2
		BEQ		loc_26515C
		CMP		#3
		BEQ		loc_265163
		CMP		#4
		BEQ		loc_265170
		CMP		#5
		BEQ		loc_265177
		CMP		#6
		BEQ		loc_265184
loc_26514C:
		JMP		loc_26514C
loc_26514F:
		LDA		_spr_ram+$48
		STA		_spr_ram+$B8
		LDA		#8
		STA		_spr_ram+$B9
		BNE		loc_265189
loc_26515C:
		LDA		#1
		STA		_spr_ram+$B9
		BNE		loc_265189
loc_265163:
		LDA		_spr_ram+$64
		STA		_spr_ram+$C0
		LDA		#8
		STA		_spr_ram+$C1
		BNE		loc_265189
loc_265170:
		LDA		#1
		STA		_spr_ram+$C1
		BNE		loc_265189
loc_265177:
		LDA		_spr_ram+$64
		STA		_spr_ram+$C4
		LDA		#8
		STA		_spr_ram+$C5
		BNE		loc_265189
loc_265184:
		LDA		#1
		STA		_spr_ram+$C5
loc_265189:
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_265191:
		LDA		word_4
		PHA
loc_265194:
		LDA		(word_6C),Y
		STA		_spr_ram+$79,X
		INC		word_6C
		BNE		loc_26519F
		INC		word_6C+1
loc_26519F:
		INX
		INX
		INX
		INX
		DEC		word_4
		BNE		loc_265194
		PLA
		STA		word_4
		LDX		#0
loc_2651AC:
		LDA		byte_2651C7,X
		CLC
		ADC		_spr_ram+$28
		STA		_spr_ram+$78,Y
		INY
		INY
		INY
		INY
		INX
		DEC		word_4
		BNE		loc_2651AC
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
byte_2651C7:
		.ROM	$63414, 16

; =============== S U B	R O U T	I N E =======================================
sub_2651D7:
		JSR		sub_265524
		LDA		_spr_ram+$4C
		CMP		#$F8
		BNE		loc_265213
		LDA		_spr_ram+$14
		STA		_spr_ram+$4C
		LDA		_spr_ram+$28
		STA		_spr_ram+$50
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_2651F7
		INC		word_6C+1
loc_2651F7:
		LDX		#0
loc_2651F9:
		LDA		_spr_ram+6,X
		AND		#$FC
		ORA		word_4
		STA		_spr_ram+6,X
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_2651F9
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_265213:
		LDA		#$F8
		STA		_spr_ram+$4C
		STA		_spr_ram+$50
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_265225
		INC		word_6C+1
loc_265225:
		LDX		#0
loc_265227:
		LDA		_spr_ram+6,X
		AND		#$FC
		ORA		word_4
		STA		_spr_ram+6,X
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_265227
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265241:
		LDA		(word_6C),Y
		STA		_spr_ram+$C8,X
		INC		word_6C
		BNE		loc_26524C
		INC		word_6C+1
loc_26524C:
		INX
		DEC		word_4
		BNE		sub_265241
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265259:
		JSR		sub_265541
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265264:
		JSR		sub_265524
		LDA		_spr_ram+6
		AND		#$40
		BEQ		loc_265271
		JMP		loc_2652F1
loc_265271:
		LDA		_spr_ram+$C
		CMP		_spr_ram+$40
		BCS		loc_2652C2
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
loc_2652C2:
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
loc_2652F1:
		LDA		_spr_ram+$C
		CMP		_spr_ram+$40
		BCS		loc_265342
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
		SEC
		SBC		#8
		STA		_spr_ram+$4F
		STA		_spr_ram+$53
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_265342:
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
; unreferenced code
;sub_265371:
;		JMP		sub_265524

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_265374:
;		JMP		sub_265541

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_265377:
;		JMP		sub_26555E

; =============== S U B	R O U T	I N E =======================================
sub_26537A:
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_265386
		INC		word_6C+1
loc_265386:
		LDY		#$14
		LDX		#7
		JSR		sub_265447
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
		JSR		sub_265447
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_2653CD
		INC		word_6C+1
loc_2653CD:
		LDY		#$12
		LDX		#4
		JSR		sub_265447
		LDY		#$10
		LDX		#$78
		JSR		sub_265447
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_2653E5
		INC		word_6C+1
loc_2653E5:
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2653EB:
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_2653F7
		INC		word_6C+1
loc_2653F7:
		LDY		#9
		LDX		#$57
		JSR		sub_265447
		LDA		_spr_ram+$C3
		CLC
		ADC		word_4
		STA		_spr_ram+$C3
		LDA		_spr_ram+$C7
		CLC
		ADC		word_4
		STA		_spr_ram+$C7
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_26541C
		INC		word_6C+1
loc_26541C:
		LDY		#9
		LDX		#$54
		JSR		sub_265447
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_26542D
		INC		word_6C+1
loc_26542D:
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265433:
		JMP		sub_2654D7

; =============== S U B	R O U T	I N E =======================================
sub_265436:
		TXA
		PHA
		JSR		sub_26537A
		PLA
		TAX
		JSR		sub_2653EB
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265441:
		JMP		sub_26546D

; =============== S U B	R O U T	I N E =======================================
sub_265444:
		JMP		sub_2654AD

; =============== S U B	R O U T	I N E =======================================
sub_265447:
		PHA
loc_265448:
		LDA		_spr_ram,X
		CLC
		ADC		word_4
		STA		_spr_ram,X
		INX
		INX
		INX
		INX
		DEY
		BNE		loc_265448
		PLA
		RTS

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_26545A:
;		PHA
;loc_26545B:
;		LDA		_spr_ram,X
;		SEC
;		SBC		4
;		STA		_spr_ram,X
;		INX
;		INX
;		INX
;		INX
;		DEY
;		BNE		loc_26545B
;		PLA
;		RTS

; =============== S U B	R O U T	I N E =======================================
sub_26546D:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_265475
		INC		word_6C+1
loc_265475:
		TAX
		LDA		#<[byte_265879]
		STA		word_6E
		LDA		#>[byte_265879]
		STA		word_6E+1
		TXA
		BEQ		loc_265491
loc_265483:
		LDA		word_6E
		CLC
		ADC		#$14
		STA		word_6E
		BCC		loc_26548E
		INC		word_6E+1
loc_26548E:
		DEX
		BNE		loc_265483
loc_265491:
		LDY		#0
		LDX		#0
loc_265495:
		LDA		(word_6E),Y
		STA		_spr_ram+5,X
		INY
		INX
		INX
		INX
		INX
		CPY		#$14
		BCC		loc_265495
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS
;off_2654AB:
;		.WORD	byte_265879

; =============== S U B	R O U T	I N E =======================================
sub_2654AD:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_2654B5
		INC		word_6C+1
loc_2654B5:
		STA		word_4
		ASL
		ASL
		ASL
		CLC
		ADC		word_4
		TAY
		LDX		#0
loc_2654C0:
		LDA		byte_2659A5,Y
		STA		_spr_ram+$55,X
		INY
		INX
		INX
		INX
		INX
		CPX		#$24
		BCC		loc_2654C0
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2654D7:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_2654DF
		INC		word_6C+1
loc_2654DF:
		ASL
		ASL
		ASL
		ASL
		TAY
		LDX		#0
loc_2654E6:
		LDA		byte_265A74,Y
		STA		_spr_ram+$79,X
		INY
		INX
		INX
		INX
		INX
		CPX		#$40
		BCC		loc_2654E6
		LDX		#0
		LDY		#0
loc_2654F9:
		LDA		byte_265514,X
		CLC
		ADC		_spr_ram+$28
		STA		_spr_ram+$78,Y
		INY
		INY
		INY
		INY
		INX
		CPX		#$10
		BCC		loc_2654F9
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS
byte_265514:
		.ROM	$63414, 16

; =============== S U B	R O U T	I N E =======================================
sub_265524:
		LDX		#0
loc_265526:
		LDA		(word_6C),Y
		STA		_spr_ram+5,X
		INC		word_6C
		BNE		loc_265531
		INC		word_6C+1
loc_265531:
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_265526
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265541:
		LDX		#0
loc_265543:
		LDA		(word_6C),Y
		STA		_spr_ram+$55,X
		INC		word_6C
		BNE		loc_26554E
		INC		word_6C+1
loc_26554E:
		INX
		INX
		INX
		INX
		CPX		#$24
		BCC		loc_265543
		LDA		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_26555E:
		LDX		#0
loc_265560:
		LDA		($6C),Y
		STA		$279,X
		INC		$6C
		BNE		loc_26556B
		INC		$6D
loc_26556B:
		INX
		INX
		INX
		INX
		CPX		#$40
		BCC		loc_265560
		LDA		#0
		STA		4
		BIT		4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_26557B:
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_265587
		INC		word_6C+1
loc_265587:
		LDY		#$14
		LDX		#7
		JSR		sub_265447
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
		JSR		sub_265447
		LDY		#0
		LDA		(word_6C),Y
		STA		word_4
		INC		word_6C
		BNE		loc_2655CE
		INC		word_6C+1
loc_2655CE:
		LDY		#$14
		LDX		#4
		JSR		sub_265447
		LDY		#$10
		LDX		#$78
		JSR		sub_265447
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_2655E6
		INC		word_6C+1
loc_2655E6:
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2655EC:
		LDX		#0
loc_2655EE:
		LDA		_spr_ram+6,X
		EOR		#$40
		STA		_spr_ram+6,X
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_2655EE
		LDX		#0
		LDY		#0
		LDA		_spr_ram+6
		AND		#$40
		BEQ		loc_265639
loc_265609:
		LDA		byte_265817,X
		CLC
		ADC		_spr_ram+7,Y
		STA		_spr_ram+7,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$50
		BCC		loc_265609
		LDY		#0
loc_26561E:
		LDA		byte_265817,X
		CLC
		ADC		_spr_ram+$E3,Y
		STA		_spr_ram+$E3,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$10
		BCC		loc_26561E
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_265639:
		LDA		byte_26582F,X
		CLC
		ADC		_spr_ram+7,Y
		STA		_spr_ram+7,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$50
		BCC		loc_265639
		LDY		#0
loc_26564E:
		LDA		byte_26582F,X
		CLC
		ADC		_spr_ram+$E3,Y
		STA		_spr_ram+$E3,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$10
		BCC		loc_26564E
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265669:
		LDX		#0
loc_26566B:
		LDA		_spr_ram+$56,X
		EOR		#$40
		STA		_spr_ram+$56,X
		INX
		INX
		INX
		INX
		CPX		#$24
		BCC		loc_26566B
		LDX		#0
		LDY		#0
		LDA		_spr_ram+$56
		AND		#$40
		BEQ		loc_2656A1
loc_265686:
		LDA		byte_265847,X
		CLC
		ADC		_spr_ram+$57,Y
		STA		_spr_ram+$57,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$24
		BCC		loc_265686
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_2656A1:
		LDA		byte_265850,X
		CLC
		ADC		_spr_ram+$57,Y
		STA		_spr_ram+$57,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$24
		BCC		loc_2656A1
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_2656BC:
		LDX		#0
loc_2656BE:
		LDA		_spr_ram+$7A,X
		EOR		#$40
		STA		_spr_ram+$7A,X
		INX
		INX
		INX
		INX
		CPX		#$40
		BCC		loc_2656BE
		LDX		#0
		LDY		#0
		LDA		_spr_ram+$7A
		AND		#$40
		BEQ		loc_2656F7
loc_2656D9:
		LDA		byte_265859,X
		CLC
		ADC		_spr_ram+$7B,Y
		SEC
		SBC		#$40
		STA		_spr_ram+$7B,Y
		INX
		INY
		INY
		INY
		INY
		CPY		#$40
		BCC		loc_2656D9
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_2656F7:
		LDA		byte_265869,X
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
		BCC		loc_2656F7
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265715:
		LDX		#0
loc_265717:
		LDA		_spr_ram+$54,X
		PHA
		INX
		CPX		#$10
		BCC		loc_265717
		LDX		#0
loc_265722:
		LDA		_spr_ram+$A8,X
		STA		_spr_ram+$54,X
		INX
		CPX		#$10
		BCC		loc_265722
		LDX		#$F
loc_26572F:
		PLA
		STA		_spr_ram+$A8,X
		DEX
		BPL		loc_26572F
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_265740
		INC		word_6C+1
loc_265740:
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
; unreferenced code
;sub_265746:
;		LDX		#0
;loc_265748:
;		LDA		_spr_ram+$A8,X
;		PHA
;		INX
;		CPX		#$10
;		BCC		loc_265748
;		LDX		#0
;		LDY		#$F
;loc_265755:
;		LDA		_spr_ram+$54,X
;		STA		_spr_ram+$A8,Y
;		PLA
;		STA		_spr_ram+$54,X
;		DEY
;		INX
;		CPX		#$10
;		BCC		loc_265755
;		LDY		#0
;		LDA		(word_6C),Y
;		INC		word_6C
;		BNE		loc_26576F
;		INC		word_6C+1
;loc_26576F:
;		STA		word_4
;		BIT		word_4
;		CLC
;		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265775:
		LDX		#0
		LDY		#0
		LDA		#$F8
loc_26577B:
		STA		_spr_ram+$78,X
		INX
		INX
		INX
		INX
		INY
		CPY		#$10
		BCC		loc_26577B
		LDY		#0
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_26578F:
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_265799
		INC		word_6C+1
loc_265799:
		CMP		#1
		BEQ		loc_2657A8
		CMP		#2
		BEQ		loc_2657CF
		CMP		#3
		BEQ		loc_2657F3
loc_2657A5:
		JMP		loc_2657A5
loc_2657A8:
		LDY		#0
		LDX		#0
loc_2657AC:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_2657B4
		INC		word_6C+1
loc_2657B4:
		STA		_spr_ram+4,X
		INX
		INX
		INX
		INX
		CPX		#$50
		BCC		loc_2657AC
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_2657C9
		INC		word_6C+1
loc_2657C9:
		STA		word_4
		BIT		word_4
		CLC
		RTS
loc_2657CF:
		LDY		#0
		LDX		#0
loc_2657D3:
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_2657DB
		INC		word_6C+1
loc_2657DB:
		STA		_spr_ram+$78,X
		INX
		CPX		#$40
		BCC		loc_2657D3
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_2657ED
		INC		word_6C+1
loc_2657ED:
		STA		word_4
		BIT		word_4
		CLC
		RTS
loc_2657F3:
		LDY		#0
		LDX		#0
loc_2657F7:
		LDA		(word_6C),Y
		STA		_spr_ram+4,X
		INC		word_6C
		BNE		loc_265802
		INC		word_6C+1
loc_265802:
		INX
		CPX		#$50
		BCC		loc_2657F7
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_265811
		INC		word_6C+1
loc_265811:
		STA		word_4
		BIT		word_4
		CLC
		RTS
byte_265817:
		.ROM	$63A6F, 24
byte_26582F:
		.ROM	$63A87, 24
byte_265847:
		.ROM	$63A9F, 9
byte_265850:
		.ROM	$63AA8, 9
byte_265859:
		.ROM	$63AB1, 16
byte_265869:
		.ROM	$63AC1, 16
byte_265879:
		.ROM	$63AD1, 300
byte_2659A5:
		.ROM	$63BFD, 207
byte_265A74:
		.ROM	$63CCC, 160
;off_265B14:
;		.WORD	byte_265B16
byte_265B16:
		.ROM	$65B26, 1748
;off_2661EA:
;		.WORD	byte_2661EC
byte_2661EC:
		.ROM	$661FC, 1513
;off_2667D5:
;		.WORD	byte_2667D9
;off_2667D7:
;		.WORD	byte_26786F
byte_2667D9:
		.ROM	$667E9, 4246
byte_26786F:
		.ROM	$6787F, 366
;off_2679DD:
;		.WORD	byte_2679DF
byte_2679DF:
		.ROM	$679EF, 727

		ECHO "bank 19 free space", [SAFE_STUB_ORG-.]

		ORG SAFE_STUB_ORG
		SAFE_STUB