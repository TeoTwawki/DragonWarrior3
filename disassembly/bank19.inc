
		ORG $8000

		.WORD _b19_s0		; data used at 8000

; =============== S U B	R O U T	I N E =======================================
_b19_s0:				; CODE XREF: sub_24E91A-P
					; DATA XREF: BANK19:8000-o
		LDA		off_2640AF	; code used at 8000
		STA		word_6C		; code used at 8000
		LDA		off_2640AF+1	; code used at 8000
		STA		word_6C+1	; code used at 8000
		JSR		sub_264077	; code used at 8000
		LDA		off_26496D	; code used at 8000
		STA		word_6C		; code used at 8000
		LDA		off_26496D+1	; code used at 8000
		STA		word_6C+1	; code used at 8000
		JSR		sub_264077	; code used at 8000
		LDA		off_265B14	; code used at 8000
		STA		word_6C		; code used at 8000
		LDA		off_265B14+1	; code used at 8000
		STA		word_6C+1	; code used at 8000
		JSR		sub_264077	; code used at 8000
		LDA		off_2661EA	; code used at 8000
		STA		word_6C		; code used at 8000
		LDA		off_2661EA+1	; code used at 8000
		STA		word_6C+1	; code used at 8000
		JSR		sub_264077	; code used at 8000
		LDA		off_2667D5	; code used at 8000
		STA		word_6C		; code used at 8000
		LDA		off_2667D5+1	; code used at 8000
		STA		word_6C+1	; code used at 8000
		JSR		sub_264077	; code used at 8000
		BRK
		.BYTE $A1, 7		; ofs 0x00020008, -> dst _b1_s4
		LDA		off_2667D7	; code used at 8000
		STA		word_6C		; code used at 8000
		LDA		off_2667D7+1	; code used at 8000
		STA		word_6C+1	; code used at 8000
		JSR		sub_264077	; code used at 8000
		JSR		sub_264090	; code used at 8000
		LDA		#0		; code used at 8000
		STA		word_6		; code used at 8000
		LDA		#$32       ; code used at 8000
		STA		word_6+1	; code used at 8000
		BRK
		.BYTE 1, $8F		; ofs 0x0024c002, -> dst _b18_s1
		LDA		word_6		; code used at 8000
		BEQ		locret_264076	; code used at 8000
		LDA		off_2679DD	; code used at 8000
		STA		word_6C		; code used at 8000
		LDA		off_2679DD+1	; code used at 8000
		STA		word_6C+1	; code used at 8000
		JSR		sub_264077	; code used at 8000
		LDA		#$FF		; code used at 8000
		STA		word_6		; code used at 8000
locret_264076:				; CODE XREF: _b19_s0+61-j
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_264077:				; CODE XREF: _b19_s0+A-p _b19_s0+17-p
					; _b19_s0+24-p _b19_s0+31-p _b19_s0+3E-p
					; _b19_s0+4E-p _b19_s0+6D-p
					; sub_264077+5-j sub_264077+E-j
		JSR		sub_265019	; code used at 8000
		BCS		locret_264088	; code used at 8000
		BVS		sub_264077	; code used at 8000
		BRK
		.BYTE 1, $8F		; ofs 0x0024c002, -> dst _b18_s1
		LDA		word_6		; code used at 8000
		BEQ		loc_264089	; code used at 8000
		JMP		sub_264077	; code used at 8000
locret_264088:				; CODE XREF: sub_264077+3-j
		RTS				; code used at 8000
loc_264089:				; CODE XREF: sub_264077+C-j
		PLA				; code used at 8000
		PLA				; code used at 8000
		LDA		#0		; code used at 8000
		STA		word_6		; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_264090:				; CODE XREF: _b19_s0+51-p
		LDA		#$E		; code used at 8000
		STA		_APU_DMC_FREQ	; code used at 8000
		LDA		#[[_pcm_data - $C000] >> 6]       ; code used at 8000
		STA		_APU_DMC_ADDR	; code used at 8000
		LDA		#$80       ; code used at 8000
		STA		_APU_DMC_LOAD	; code used at 8000
		LDA		#$AB       ; code used at 8000
		STA		_APU_DMC_LEN	; code used at 8000
		LDA		#$1F		; code used at 8000
		STA		_APU_STATUS	; code used at 8000
		LDA		#1		; code used at 8000
		STA		byte_6A3D	; code used at 8000
		RTS				; code used at 8000
off_2640AF:
		.WORD byte_2640B1	; DATA XREF: _b19_s0-r _b19_s0+5-r
					; data used at 8000
byte_2640B1:
					; DATA XREF: BANK19:off_2640AF-o
		;	ind data used at 8000
		.ROM	$640C1, 2236
off_26496D:
		.WORD byte_26496F	; DATA XREF: _b19_s0+D-r _b19_s0+12-r
					; data used at 8000
byte_26496F:
					; DATA XREF: BANK19:off_26496D-o
		;	ind data used at 8000
		.ROM	$6497F, 1706

; =============== S U B	R O U T	I N E =======================================
sub_265019:				; CODE XREF: sub_264077-p
		LDY		#$FF		; code used at 8000
		STY		word_4+1	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_6+1	; code used at 8000
		INC		word_6+1	; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		BEQ		loc_265074	; code used at 8000
		CMP		#$FF		; code used at 8000
		BEQ		loc_2650A1	; code used at 8000
		TAX				; code used at 8000
		BMI		loc_2650A9	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265034	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_265034:				; CODE XREF: sub_265019+17-j
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4		; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_26503E	; code used at 8000
		INC		word_6C+1
loc_26503E:				; CODE XREF: sub_265019+21-j
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4+1	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265048	; code used at 8000
		INC		word_6C+1
loc_265048:				; CODE XREF: sub_265019+2B-j
		LDA		(word_6C),Y	; code used at 8000
		STA		word_6+1	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265052	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_265052:				; CODE XREF: sub_265019+35-j
		TXA				; code used at 8000
		LDX		#0		; code used at 8000
		CMP		#1		; code used at 8000
		BEQ		loc_2650D5	; code used at 8000
		CMP		#2		; code used at 8000
		BEQ		loc_2650D8	; code used at 8000
		CMP		#3		; code used at 8000
		BEQ		loc_2650DB	; code used at 8000
		CMP		#4		; code used at 8000
		BEQ		loc_2650DE	; code used at 8000
		CMP		#5		; code used at 8000
		BEQ		loc_2650E1	; code used at 8000
		CMP		#6		; code used at 8000
		BEQ		loc_2650E4	; code used at 8000
		CMP		#7		; code used at 8000
		BEQ		loc_2650E7	; code used at 8000
loc_265071:				; CODE XREF: sub_265019:loc_265071-j
		JMP		loc_265071
loc_265074:				; CODE XREF: sub_265019+C-j
		INC		word_6C		; code used at 8000
		BNE		loc_26507A	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_26507A:				; CODE XREF: sub_265019+5D-j
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265082	; code used at 8000
		INC		word_6C+1
loc_265082:				; CODE XREF: sub_265019+65-j
		CMP		#1		; code used at 8000
		BEQ		loc_2650FF	; code used at 8000
		CMP		#2		; code used at 8000
		BEQ		loc_265102	; code used at 8000
		CMP		#3		; code used at 8000
		BEQ		loc_265105	; code used at 8000
		CMP		#4		; code used at 8000
		BEQ		loc_265108	; code used at 8000
		CMP		#5		; code used at 8000
		BEQ		loc_26510B	; code used at 8000
		CMP		#6		; code used at 8000
		BEQ		loc_26510E	; code used at 8000
		CMP		#7		; code used at 8000
		BEQ		loc_265111	; code used at 8000
loc_26509E:				; CODE XREF: sub_265019:loc_26509E-j
		JMP		loc_26509E
loc_2650A1:				; CODE XREF: sub_265019+10-j
		INC		word_6C		; code used at 8000
		BNE		loc_2650A7	; code used at 8000
		INC		word_6C+1
loc_2650A7:				; CODE XREF: sub_265019+8A-j
		SEC				; code used at 8000
		RTS				; code used at 8000
loc_2650A9:				; CODE XREF: sub_265019+13-j
		INC		word_6C		; code used at 8000
		BNE		loc_2650AF	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_2650AF:				; CODE XREF: sub_265019+92-j
		LDA		#1		; code used at 8000
		STA		word_6+1	; code used at 8000
		TXA				; code used at 8000
		AND		#$70       ; code used at 8000
		CMP		#$10		; code used at 8000
		BEQ		loc_2650EA	; code used at 8000
		CMP		#$20       ; code used at 8000
		BEQ		loc_2650ED	; code used at 8000
		CMP		#$30       ; code used at 8000
		BEQ		loc_2650FC	; code used at 8000
		CMP		#$40       ; code used at 8000
		BEQ		loc_2650F0	; code used at 8000
		CMP		#$50       ; code used at 8000
		BEQ		loc_2650F3	; code used at 8000
		CMP		#$60       ; code used at 8000
		BEQ		loc_2650F9	; code used at 8000
		CMP		#$70       ; code used at 8000
		BEQ		loc_2650F6	; code used at 8000
loc_2650D2:				; CODE XREF: sub_265019:loc_2650D2-j
		JMP		loc_2650D2
loc_2650D5:				; CODE XREF: sub_265019+3E-j
		JMP		loc_265114
loc_2650D8:				; CODE XREF: sub_265019+42-j
		JMP		loc_26512C	; code used at 8000
loc_2650DB:				; CODE XREF: sub_265019+46-j
		JMP		loc_265191
loc_2650DE:				; CODE XREF: sub_265019+4A-j
		JMP		sub_2651D7	; code used at 8000
loc_2650E1:				; CODE XREF: sub_265019+4E-j
		JMP		sub_265241	; code used at 8000
loc_2650E4:				; CODE XREF: sub_265019+52-j
		JMP		sub_265259
loc_2650E7:				; CODE XREF: sub_265019+56-j
		JMP		sub_265264	; code used at 8000
loc_2650EA:				; CODE XREF: sub_265019+9F-j
		JMP		sub_26537A	; code used at 8000
loc_2650ED:				; CODE XREF: sub_265019+A3-j
		JMP		sub_2653EB	; code used at 8000
loc_2650F0:				; CODE XREF: sub_265019+AB-j
		JMP		sub_265433	; code used at 8000
loc_2650F3:				; CODE XREF: sub_265019+AF-j
		JMP		sub_265441	; code used at 8000
loc_2650F6:				; CODE XREF: sub_265019+B7-j
		JMP		sub_26557B	; code used at 8000
loc_2650F9:				; CODE XREF: sub_265019+B3-j
		JMP		sub_265444	; code used at 8000
loc_2650FC:				; CODE XREF: sub_265019+A7-j
		JMP		sub_265436
loc_2650FF:				; CODE XREF: sub_265019+6B-j
		JMP		sub_2655EC	; code used at 8000
loc_265102:				; CODE XREF: sub_265019+6F-j
		JMP		sub_265669	; code used at 8000
loc_265105:				; CODE XREF: sub_265019+73-j
		JMP		sub_2656BC	; code used at 8000
loc_265108:				; CODE XREF: sub_265019+77-j
		JMP		sub_265715	; code used at 8000
loc_26510B:				; CODE XREF: sub_265019+7B-j
		JMP		sub_265715	; code used at 8000
loc_26510E:				; CODE XREF: sub_265019+7F-j
		JMP		sub_265775	; code used at 8000
loc_265111:				; CODE XREF: sub_265019+83-j
		JMP		sub_26578F	; code used at 8000
loc_265114:				; CODE XREF: sub_265019:loc_2650D5-j
					; sub_265019+109-j
		LDA		(word_6C),Y
		STA		_spr_ram+4,X
		INC		word_6C
		BNE		loc_26511F
		INC		word_6C+1
loc_26511F:				; CODE XREF: sub_265019+102-j
		INX
		DEC		word_4
		BNE		loc_265114
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS
loc_26512C:				; CODE XREF: sub_265019:loc_2650D8-j
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265134	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_265134:				; CODE XREF: sub_265019+117-j
		CMP		#1		; code used at 8000
		BEQ		loc_26514F	; code used at 8000
		CMP		#2		; code used at 8000
		BEQ		loc_26515C	; code used at 8000
		CMP		#3		; code used at 8000
		BEQ		loc_265163	; code used at 8000
		CMP		#4		; code used at 8000
		BEQ		loc_265170	; code used at 8000
		CMP		#5		; code used at 8000
		BEQ		loc_265177	; code used at 8000
		CMP		#6		; code used at 8000
		BEQ		loc_265184	; code used at 8000
loc_26514C:				; CODE XREF: sub_265019:loc_26514C-j
		JMP		loc_26514C
loc_26514F:				; CODE XREF: sub_265019+11D-j
		LDA		_spr_ram+$48	; code used at 8000
		STA		_spr_ram+$B8	; code used at 8000
		LDA		#8		; code used at 8000
		STA		_spr_ram+$B9	; code used at 8000
		BNE		loc_265189	; code used at 8000
loc_26515C:				; CODE XREF: sub_265019+121-j
		LDA		#1		; code used at 8000
		STA		_spr_ram+$B9	; code used at 8000
		BNE		loc_265189	; code used at 8000
loc_265163:				; CODE XREF: sub_265019+125-j
		LDA		_spr_ram+$64	; code used at 8000
		STA		_spr_ram+$C0	; code used at 8000
		LDA		#8		; code used at 8000
		STA		_spr_ram+$C1	; code used at 8000
		BNE		loc_265189	; code used at 8000
loc_265170:				; CODE XREF: sub_265019+129-j
		LDA		#1		; code used at 8000
		STA		_spr_ram+$C1	; code used at 8000
		BNE		loc_265189	; code used at 8000
loc_265177:				; CODE XREF: sub_265019+12D-j
		LDA		_spr_ram+$64	; code used at 8000
		STA		_spr_ram+$C4	; code used at 8000
		LDA		#8		; code used at 8000
		STA		_spr_ram+$C5	; code used at 8000
		BNE		loc_265189	; code used at 8000
loc_265184:				; CODE XREF: sub_265019+131-j
		LDA		#1		; code used at 8000
		STA		_spr_ram+$C5	; code used at 8000
loc_265189:				; CODE XREF: sub_265019+141-j
					; sub_265019+148-j sub_265019+155-j
					; sub_265019+15C-j sub_265019+169-j
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_265191:				; CODE XREF: sub_265019:loc_2650DB-j
		LDA		word_4
		PHA
loc_265194:				; CODE XREF: sub_265019+18C-j
		LDA		(word_6C),Y
		STA		_spr_ram+$79,X
		INC		word_6C
		BNE		loc_26519F
		INC		word_6C+1
loc_26519F:				; CODE XREF: sub_265019+182-j
		INX
		INX
		INX
		INX
		DEC		word_4
		BNE		loc_265194
		PLA
		STA		word_4
		LDX		#0
loc_2651AC:				; CODE XREF: sub_265019+1A4-j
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
					; DATA XREF: sub_265019:loc_2651AC-r

; =============== S U B	R O U T	I N E =======================================
sub_2651D7:				; CODE XREF: sub_265019:loc_2650DE-j
		JSR		sub_265524	; code used at 8000
		LDA		_spr_ram+$4C	; code used at 8000
		CMP		#$F8       ; code used at 8000
		BNE		loc_265213	; code used at 8000
		LDA		_spr_ram+$14	; code used at 8000
		STA		_spr_ram+$4C	; code used at 8000
		LDA		_spr_ram+$28	; code used at 8000
		STA		_spr_ram+$50	; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4		; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2651F7	; code used at 8000
		INC		word_6C+1
loc_2651F7:				; CODE XREF: sub_2651D7+1C-j
		LDX		#0		; code used at 8000
loc_2651F9:				; CODE XREF: sub_2651D7+32-j
		LDA		_spr_ram+6,X	; code used at 8000
		AND		#$FC       ; code used at 8000
		ORA		word_4		; code used at 8000
		STA		_spr_ram+6,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$50       ; code used at 8000
		BCC		loc_2651F9	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_265213:				; CODE XREF: sub_2651D7+8-j
		LDA		#$F8       ; code used at 8000
		STA		_spr_ram+$4C	; code used at 8000
		STA		_spr_ram+$50	; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4		; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265225	; code used at 8000
		INC		word_6C+1
loc_265225:				; CODE XREF: sub_2651D7+4A-j
		LDX		#0		; code used at 8000
loc_265227:				; CODE XREF: sub_2651D7+60-j
		LDA		_spr_ram+6,X	; code used at 8000
		AND		#$FC       ; code used at 8000
		ORA		word_4		; code used at 8000
		STA		_spr_ram+6,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$50       ; code used at 8000
		BCC		loc_265227	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265241:				; CODE XREF: sub_265019:loc_2650E1-j
					; sub_265241+E-j
		LDA		(word_6C),Y	; code used at 8000
		STA		_spr_ram+$C8,X	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_26524C	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_26524C:				; CODE XREF: sub_265241+7-j
		INX				; code used at 8000
		DEC		word_4		; code used at 8000
		BNE		sub_265241	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265259:				; CODE XREF: sub_265019:loc_2650E4-j
		JSR		sub_265541
		LDY		#0
		STY		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265264:				; CODE XREF: sub_265019:loc_2650E7-j
		JSR		sub_265524	; code used at 8000
		LDA		_spr_ram+6	; code used at 8000
		AND		#$40       ; code used at 8000
		BEQ		loc_265271	; code used at 8000
		JMP		loc_2652F1	; code used at 8000
loc_265271:				; CODE XREF: sub_265264+8-j
		LDA		_spr_ram+$C	; code used at 8000
		CMP		_spr_ram+$40	; code used at 8000
		BCS		loc_2652C2	; code used at 8000
		SEC				; code used at 8000
		SBC		#8		; code used at 8000
		STA		_spr_ram+$40	; code used at 8000
		STA		_spr_ram+$44	; code used at 8000
		LDA		#$F8       ; code used at 8000
		STA		_spr_ram+$4C	; code used at 8000
		STA		_spr_ram+$50	; code used at 8000
		LDA		_spr_ram+$43	; code used at 8000
		STA		_spr_ram+$E3	; code used at 8000
		LDA		_spr_ram+$47	; code used at 8000
		STA		_spr_ram+$E7	; code used at 8000
		LDA		_spr_ram+$4F	; code used at 8000
		STA		_spr_ram+$EB	; code used at 8000
		LDA		_spr_ram+$53	; code used at 8000
		STA		_spr_ram+$EF	; code used at 8000
		LDA		_spr_ram+$F	; code used at 8000
		STA		_spr_ram+$43	; code used at 8000
		LDA		_spr_ram+$13	; code used at 8000
		STA		_spr_ram+$47	; code used at 8000
		LDA		_spr_ram+$17	; code used at 8000
		CLC				; code used at 8000
		ADC		#8		; code used at 8000
		STA		_spr_ram+$4F	; code used at 8000
		STA		_spr_ram+$53	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_2652C2:				; CODE XREF: sub_265264+13-j
		LDA		_spr_ram+$48	; code used at 8000
		STA		_spr_ram+$40	; code used at 8000
		STA		_spr_ram+$44	; code used at 8000
		STA		_spr_ram+$4C	; code used at 8000
		STA		_spr_ram+$50	; code used at 8000
		LDA		_spr_ram+$E3	; code used at 8000
		STA		_spr_ram+$43	; code used at 8000
		LDA		_spr_ram+$E7	; code used at 8000
		STA		_spr_ram+$47	; code used at 8000
		LDA		_spr_ram+$EB	; code used at 8000
		STA		_spr_ram+$4F	; code used at 8000
		LDA		_spr_ram+$EF	; code used at 8000
		STA		_spr_ram+$53	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_2652F1:				; CODE XREF: sub_265264+A-j
		LDA		_spr_ram+$C	; code used at 8000
		CMP		_spr_ram+$40	; code used at 8000
		BCS		loc_265342	; code used at 8000
		SEC				; code used at 8000
		SBC		#8		; code used at 8000
		STA		_spr_ram+$40	; code used at 8000
		STA		_spr_ram+$44	; code used at 8000
		LDA		#$F8       ; code used at 8000
		STA		_spr_ram+$4C	; code used at 8000
		STA		_spr_ram+$50	; code used at 8000
		LDA		_spr_ram+$43	; code used at 8000
		STA		_spr_ram+$E3	; code used at 8000
		LDA		_spr_ram+$47	; code used at 8000
		STA		_spr_ram+$E7	; code used at 8000
		LDA		_spr_ram+$4F	; code used at 8000
		STA		_spr_ram+$EB	; code used at 8000
		LDA		_spr_ram+$53	; code used at 8000
		STA		_spr_ram+$EF	; code used at 8000
		LDA		_spr_ram+$F	; code used at 8000
		STA		_spr_ram+$43	; code used at 8000
		LDA		_spr_ram+$13	; code used at 8000
		STA		_spr_ram+$47	; code used at 8000
		LDA		_spr_ram+$17	; code used at 8000
		SEC				; code used at 8000
		SBC		#8		; code used at 8000
		STA		_spr_ram+$4F	; code used at 8000
		STA		_spr_ram+$53	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_265342:				; CODE XREF: sub_265264+93-j
		LDA		_spr_ram+$48	; code used at 8000
		STA		_spr_ram+$40	; code used at 8000
		STA		_spr_ram+$44	; code used at 8000
		STA		_spr_ram+$4C	; code used at 8000
		STA		_spr_ram+$50	; code used at 8000
		LDA		_spr_ram+$E3	; code used at 8000
		STA		_spr_ram+$43	; code used at 8000
		LDA		_spr_ram+$E7	; code used at 8000
		STA		_spr_ram+$47	; code used at 8000
		LDA		_spr_ram+$EB	; code used at 8000
		STA		_spr_ram+$4F	; code used at 8000
		LDA		_spr_ram+$EF	; code used at 8000
		STA		_spr_ram+$53	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265371:
		JMP		sub_265524

; =============== S U B	R O U T	I N E =======================================
sub_265374:
		JMP		sub_265541

; =============== S U B	R O U T	I N E =======================================
sub_265377:
		JMP		sub_26555E

; =============== S U B	R O U T	I N E =======================================
sub_26537A:				; CODE XREF: sub_265019:loc_2650EA-j
					; sub_265436+2-p
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4		; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265386	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_265386:				; CODE XREF: sub_26537A+8-j
		LDY		#$14		; code used at 8000
		LDX		#7		; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDA		_spr_ram+$BB	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$BB	; code used at 8000
		LDA		_spr_ram+$E3	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$E3	; code used at 8000
		LDA		_spr_ram+$E7	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$E7	; code used at 8000
		LDA		_spr_ram+$EB	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$EB	; code used at 8000
		LDA		_spr_ram+$EF	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$EF	; code used at 8000
		LDY		#$10		; code used at 8000
		LDX		#$7B       ; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4		; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2653CD	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_2653CD:				; CODE XREF: sub_26537A+4F-j
		LDY		#$12		; code used at 8000
		LDX		#4		; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDY		#$10		; code used at 8000
		LDX		#$78       ; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2653E5	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_2653E5:				; CODE XREF: sub_26537A+67-j
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2653EB:				; CODE XREF: sub_265019:loc_2650ED-j
					; sub_265436+7-p
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4		; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2653F7	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_2653F7:				; CODE XREF: sub_2653EB+8-j
		LDY		#9		; code used at 8000
		LDX		#$57       ; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDA		_spr_ram+$C3	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$C3	; code used at 8000
		LDA		_spr_ram+$C7	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$C7	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4		; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_26541C	; code used at 8000
		INC		word_6C+1
loc_26541C:				; CODE XREF: sub_2653EB+2D-j
		LDY		#9		; code used at 8000
		LDX		#$54       ; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_26542D	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_26542D:				; CODE XREF: sub_2653EB+3E-j
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265433:				; CODE XREF: sub_265019:loc_2650F0-j
		JMP		sub_2654D7	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265436:				; CODE XREF: sub_265019:loc_2650FC-j
		TXA
		PHA
		JSR		sub_26537A
		PLA
		TAX
		JSR		sub_2653EB
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265441:				; CODE XREF: sub_265019:loc_2650F3-j
		JMP		sub_26546D	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265444:				; CODE XREF: sub_265019:loc_2650F9-j
		JMP		sub_2654AD	; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265447:				; CODE XREF: sub_26537A+10-p
					; sub_26537A+44-p sub_26537A+57-p
					; sub_26537A+5E-p sub_2653EB+10-p
					; sub_2653EB+35-p sub_26557B+10-p
					; sub_26557B+44-p sub_26557B+57-p
					; sub_26557B+5E-p
		PHA				; code used at 8000
loc_265448:				; CODE XREF: sub_265447+F-j
		LDA		_spr_ram,X	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		DEY				; code used at 8000
		BNE		loc_265448	; code used at 8000
		PLA				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_26545A:
		PHA
loc_26545B:				; CODE XREF: sub_26545A+F-j
		LDA		_spr_ram,X
		SEC
		SBC		4
		STA		_spr_ram,X
		INX
		INX
		INX
		INX
		DEY
		BNE		loc_26545B
		PLA
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_26546D:				; CODE XREF: sub_265441-j
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265475	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_265475:				; CODE XREF: sub_26546D+4-j
		TAX				; code used at 8000
		LDA		off_2654AB	; code used at 8000
		STA		word_6E		; code used at 8000
		LDA		off_2654AB+1	; code used at 8000
		STA		word_6E+1	; code used at 8000
		TXA				; code used at 8000
		BEQ		loc_265491	; code used at 8000
loc_265483:				; CODE XREF: sub_26546D+22-j
		LDA		word_6E		; code used at 8000
		CLC				; code used at 8000
		ADC		#$14		; code used at 8000
		STA		word_6E		; code used at 8000
		BCC		loc_26548E	; code used at 8000
		INC		word_6E+1	; code used at 8000
loc_26548E:				; CODE XREF: sub_26546D+1D-j
		DEX				; code used at 8000
		BNE		loc_265483	; code used at 8000
loc_265491:				; CODE XREF: sub_26546D+14-j
		LDY		#0		; code used at 8000
		LDX		#0		; code used at 8000
loc_265495:				; CODE XREF: sub_26546D+34-j
		LDA		(word_6E),Y	; code used at 8000
		STA		_spr_ram+5,X	; code used at 8000
		INY				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPY		#$14		; code used at 8000
		BCC		loc_265495	; code used at 8000
		LDA		#0		; code used at 8000
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
off_2654AB:
		.WORD byte_265879	; DATA XREF: sub_26546D+9-r
					; sub_26546D+E-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2654AD:				; CODE XREF: sub_265444-j
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2654B5	; code used at 8000
		INC		word_6C+1
loc_2654B5:				; CODE XREF: sub_2654AD+4-j
		STA		word_4		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		TAY				; code used at 8000
		LDX		#0		; code used at 8000
loc_2654C0:				; CODE XREF: sub_2654AD+20-j
		LDA		byte_2659A5,Y	; code used at 8000
		STA		_spr_ram+$55,X	; code used at 8000
		INY				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$24       ; code used at 8000
		BCC		loc_2654C0	; code used at 8000
		LDA		#0		; code used at 8000
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2654D7:				; CODE XREF: sub_265433-j
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2654DF	; code used at 8000
		INC		word_6C+1
loc_2654DF:				; CODE XREF: sub_2654D7+4-j
		ASL		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		ASL		; code used at 8000
		TAY				; code used at 8000
		LDX		#0		; code used at 8000
loc_2654E6:				; CODE XREF: sub_2654D7+1C-j
		LDA		byte_265A74,Y	; code used at 8000
		STA		_spr_ram+$79,X	; code used at 8000
		INY				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$40       ; code used at 8000
		BCC		loc_2654E6	; code used at 8000
		LDX		#0		; code used at 8000
		LDY		#0		; code used at 8000
loc_2654F9:				; CODE XREF: sub_2654D7+33-j
		LDA		byte_265514,X	; code used at 8000
		CLC				; code used at 8000
		ADC		_spr_ram+$28	; code used at 8000
		STA		_spr_ram+$78,Y	; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_2654F9	; code used at 8000
		LDA		#0		; code used at 8000
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
byte_265514:
		.ROM	$63414, 16
					; DATA XREF: sub_2654D7:loc_2654F9-r
					; data used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265524:				; CODE XREF: sub_2651D7-p sub_265264-p
					; sub_265371-j
		LDX		#0		; code used at 8000
loc_265526:				; CODE XREF: sub_265524+13-j
		LDA		(word_6C),Y	; code used at 8000
		STA		_spr_ram+5,X	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265531	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_265531:				; CODE XREF: sub_265524+9-j
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$50       ; code used at 8000
		BCC		loc_265526	; code used at 8000
		LDA		#0		; code used at 8000
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265541:				; CODE XREF: sub_265259-p sub_265374-j
		LDX		#0
loc_265543:				; CODE XREF: sub_265541+13-j
		LDA		(word_6C),Y
		STA		_spr_ram+$55,X
		INC		word_6C
		BNE		loc_26554E
		INC		word_6C+1
loc_26554E:				; CODE XREF: sub_265541+9-j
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
sub_26555E:				; CODE XREF: sub_265377-j
		LDX		#0
loc_265560:				; CODE XREF: sub_26555E+13-j
		LDA		($6C),Y
		STA		$279,X
		INC		$6C
		BNE		loc_26556B
		INC		$6D
loc_26556B:				; CODE XREF: sub_26555E+9-j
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
sub_26557B:				; CODE XREF: sub_265019:loc_2650F6-j
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4		; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265587	; code used at 8000
		INC		word_6C+1
loc_265587:				; CODE XREF: sub_26557B+8-j
		LDY		#$14		; code used at 8000
		LDX		#7		; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDA		_spr_ram+$BB	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$BB	; code used at 8000
		LDA		_spr_ram+$E3	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$E3	; code used at 8000
		LDA		_spr_ram+$E7	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$E7	; code used at 8000
		LDA		_spr_ram+$EB	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$EB	; code used at 8000
		LDA		_spr_ram+$EF	; code used at 8000
		CLC				; code used at 8000
		ADC		word_4		; code used at 8000
		STA		_spr_ram+$EF	; code used at 8000
		LDY		#$10		; code used at 8000
		LDX		#$7B       ; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		STA		word_4		; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2655CE	; code used at 8000
		INC		word_6C+1
loc_2655CE:				; CODE XREF: sub_26557B+4F-j
		LDY		#$14		; code used at 8000
		LDX		#4		; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDY		#$10		; code used at 8000
		LDX		#$78       ; code used at 8000
		JSR		sub_265447	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2655E6	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_2655E6:				; CODE XREF: sub_26557B+67-j
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2655EC:				; CODE XREF: sub_265019:loc_2650FF-j
		LDX		#0		; code used at 8000
loc_2655EE:				; CODE XREF: sub_2655EC+10-j
		LDA		_spr_ram+6,X	; code used at 8000
		EOR		#$40       ; code used at 8000
		STA		_spr_ram+6,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$50       ; code used at 8000
		BCC		loc_2655EE	; code used at 8000
		LDX		#0		; code used at 8000
		LDY		#0		; code used at 8000
		LDA		_spr_ram+6	; code used at 8000
		AND		#$40       ; code used at 8000
		BEQ		loc_265639	; code used at 8000
loc_265609:				; CODE XREF: sub_2655EC+2E-j
		LDA		byte_265817,X	; code used at 8000
		CLC				; code used at 8000
		ADC		_spr_ram+7,Y	; code used at 8000
		STA		_spr_ram+7,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$50       ; code used at 8000
		BCC		loc_265609	; code used at 8000
		LDY		#0		; code used at 8000
loc_26561E:				; CODE XREF: sub_2655EC+43-j
		LDA		byte_265817,X	; code used at 8000
		CLC				; code used at 8000
		ADC		_spr_ram+$E3,Y	; code used at 8000
		STA		_spr_ram+$E3,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$10		; code used at 8000
		BCC		loc_26561E	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_265639:				; CODE XREF: sub_2655EC+1B-j
					; sub_2655EC+5E-j
		LDA		byte_26582F,X	; code used at 8000
		CLC				; code used at 8000
		ADC		_spr_ram+7,Y	; code used at 8000
		STA		_spr_ram+7,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$50       ; code used at 8000
		BCC		loc_265639	; code used at 8000
		LDY		#0		; code used at 8000
loc_26564E:				; CODE XREF: sub_2655EC+73-j
		LDA		byte_26582F,X	; code used at 8000
		CLC				; code used at 8000
		ADC		_spr_ram+$E3,Y	; code used at 8000
		STA		_spr_ram+$E3,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$10		; code used at 8000
		BCC		loc_26564E	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265669:				; CODE XREF: sub_265019:loc_265102-j
		LDX		#0		; code used at 8000
loc_26566B:				; CODE XREF: sub_265669+10-j
		LDA		_spr_ram+$56,X	; code used at 8000
		EOR		#$40       ; code used at 8000
		STA		_spr_ram+$56,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$24       ; code used at 8000
		BCC		loc_26566B	; code used at 8000
		LDX		#0		; code used at 8000
		LDY		#0		; code used at 8000
		LDA		_spr_ram+$56	; code used at 8000
		AND		#$40       ; code used at 8000
		BEQ		loc_2656A1	; code used at 8000
loc_265686:				; CODE XREF: sub_265669+2E-j
		LDA		byte_265847,X	; code used at 8000
		CLC				; code used at 8000
		ADC		_spr_ram+$57,Y	; code used at 8000
		STA		_spr_ram+$57,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$24       ; code used at 8000
		BCC		loc_265686	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_2656A1:				; CODE XREF: sub_265669+1B-j
					; sub_265669+49-j
		LDA		byte_265850,X	; code used at 8000
		CLC				; code used at 8000
		ADC		_spr_ram+$57,Y	; code used at 8000
		STA		_spr_ram+$57,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$24       ; code used at 8000
		BCC		loc_2656A1	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_2656BC:				; CODE XREF: sub_265019:loc_265105-j
		LDX		#0		; code used at 8000
loc_2656BE:				; CODE XREF: sub_2656BC+10-j
		LDA		_spr_ram+$7A,X	; code used at 8000
		EOR		#$40       ; code used at 8000
		STA		_spr_ram+$7A,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$40       ; code used at 8000
		BCC		loc_2656BE	; code used at 8000
		LDX		#0		; code used at 8000
		LDY		#0		; code used at 8000
		LDA		_spr_ram+$7A	; code used at 8000
		AND		#$40       ; code used at 8000
		BEQ		loc_2656F7	; code used at 8000
loc_2656D9:				; CODE XREF: sub_2656BC+31-j
		LDA		byte_265859,X	; code used at 8000
		CLC				; code used at 8000
		ADC		_spr_ram+$7B,Y	; code used at 8000
		SEC				; code used at 8000
		SBC		#$40       ; code used at 8000
		STA		_spr_ram+$7B,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$40       ; code used at 8000
		BCC		loc_2656D9	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_2656F7:				; CODE XREF: sub_2656BC+1B-j
					; sub_2656BC+4F-j
		LDA		byte_265869,X	; code used at 8000
		CLC				; code used at 8000
		ADC		_spr_ram+$7B,Y	; code used at 8000
		CLC				; code used at 8000
		ADC		#$40       ; code used at 8000
		STA		_spr_ram+$7B,Y	; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		INY				; code used at 8000
		CPY		#$40       ; code used at 8000
		BCC		loc_2656F7	; code used at 8000
		LDY		#0		; code used at 8000
		STY		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265715:				; CODE XREF: sub_265019:loc_265108-j
					; sub_265019:loc_26510B-j
		LDX		#0		; code used at 8000
loc_265717:				; CODE XREF: sub_265715+9-j
		LDA		_spr_ram+$54,X	; code used at 8000
		PHA				; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_265717	; code used at 8000
		LDX		#0		; code used at 8000
loc_265722:				; CODE XREF: sub_265715+16-j
		LDA		_spr_ram+$A8,X	; code used at 8000
		STA		_spr_ram+$54,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$10		; code used at 8000
		BCC		loc_265722	; code used at 8000
		LDX		#$F		; code used at 8000
loc_26572F:				; CODE XREF: sub_265715+1F-j
		PLA				; code used at 8000
		STA		_spr_ram+$A8,X	; code used at 8000
		DEX				; code used at 8000
		BPL		loc_26572F	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265740	; code used at 8000
		INC		word_6C+1
loc_265740:				; CODE XREF: sub_265715+27-j
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_265746:
		LDX		#0
loc_265748:				; CODE XREF: sub_265746+9-j
		LDA		_spr_ram+$A8,X
		PHA
		INX
		CPX		#$10
		BCC		loc_265748
		LDX		#0
		LDY		#$F
loc_265755:				; CODE XREF: sub_265746+1D-j
		LDA		_spr_ram+$54,X
		STA		_spr_ram+$A8,Y
		PLA
		STA		_spr_ram+$54,X
		DEY
		INX
		CPX		#$10
		BCC		loc_265755
		LDY		#0
		LDA		(word_6C),Y
		INC		word_6C
		BNE		loc_26576F
		INC		word_6C+1
loc_26576F:				; CODE XREF: sub_265746+25-j
		STA		word_4
		BIT		word_4
		CLC
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_265775:				; CODE XREF: sub_265019:loc_26510E-j
		LDX		#0		; code used at 8000
		LDY		#0		; code used at 8000
		LDA		#$F8       ; code used at 8000
loc_26577B:				; CODE XREF: sub_265775+10-j
		STA		_spr_ram+$78,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INY				; code used at 8000
		CPY		#$10		; code used at 8000
		BCC		loc_26577B	; code used at 8000
		LDY		#0		; code used at 8000
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000

; =============== S U B	R O U T	I N E =======================================
sub_26578F:				; CODE XREF: sub_265019:loc_265111-j
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265799	; code used at 8000
		INC		word_6C+1
loc_265799:				; CODE XREF: sub_26578F+6-j
		CMP		#1		; code used at 8000
		BEQ		loc_2657A8	; code used at 8000
		CMP		#2		; code used at 8000
		BEQ		loc_2657CF	; code used at 8000
		CMP		#3		; code used at 8000
		BEQ		loc_2657F3	; code used at 8000
loc_2657A5:				; CODE XREF: sub_26578F:loc_2657A5-j
		JMP		loc_2657A5
loc_2657A8:				; CODE XREF: sub_26578F+C-j
		LDY		#0		; code used at 8000
		LDX		#0		; code used at 8000
loc_2657AC:				; CODE XREF: sub_26578F+2E-j
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2657B4	; code used at 8000
		INC		word_6C+1
loc_2657B4:				; CODE XREF: sub_26578F+21-j
		STA		_spr_ram+4,X	; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		INX				; code used at 8000
		CPX		#$50       ; code used at 8000
		BCC		loc_2657AC	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2657C9	; code used at 8000
		INC		word_6C+1
loc_2657C9:				; CODE XREF: sub_26578F+36-j
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_2657CF:				; CODE XREF: sub_26578F+10-j
		LDY		#0		; code used at 8000
		LDX		#0		; code used at 8000
loc_2657D3:				; CODE XREF: sub_26578F+52-j
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2657DB	; code used at 8000
		INC		word_6C+1
loc_2657DB:				; CODE XREF: sub_26578F+48-j
		STA		_spr_ram+$78,X	; code used at 8000
		INX				; code used at 8000
		CPX		#$40       ; code used at 8000
		BCC		loc_2657D3	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_2657ED	; code used at 8000
		INC		word_6C+1
loc_2657ED:				; CODE XREF: sub_26578F+5A-j
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
loc_2657F3:				; CODE XREF: sub_26578F+14-j
		LDY		#0		; code used at 8000
		LDX		#0		; code used at 8000
loc_2657F7:				; CODE XREF: sub_26578F+76-j
		LDA		(word_6C),Y	; code used at 8000
		STA		_spr_ram+4,X	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265802	; code used at 8000
		INC		word_6C+1	; code used at 8000
loc_265802:				; CODE XREF: sub_26578F+6F-j
		INX				; code used at 8000
		CPX		#$50       ; code used at 8000
		BCC		loc_2657F7	; code used at 8000
		LDY		#0		; code used at 8000
		LDA		(word_6C),Y	; code used at 8000
		INC		word_6C		; code used at 8000
		BNE		loc_265811	; code used at 8000
		INC		word_6C+1
loc_265811:				; CODE XREF: sub_26578F+7E-j
		STA		word_4		; code used at 8000
		BIT		word_4		; code used at 8000
		CLC				; code used at 8000
		RTS				; code used at 8000
byte_265817:
					; DATA XREF: sub_2655EC:loc_265609-r
					; sub_2655EC:loc_26561E-r
		;	data used at 8000
		.ROM	$63A6F, 24
byte_26582F:
					; DATA XREF: sub_2655EC:loc_265639-r
					; sub_2655EC:loc_26564E-r
		;	data used at 8000
		.ROM	$63A87, 24
byte_265847:
		.ROM	$63A9F, 9
					; DATA XREF: sub_265669:loc_265686-r
					; data used at 8000
byte_265850:
		.ROM	$63AA8, 9
					; DATA XREF: sub_265669:loc_2656A1-r
					; data used at 8000
byte_265859:
		.ROM	$63AB1, 16
					; DATA XREF: sub_2656BC:loc_2656D9-r
					; data used at 8000
byte_265869:
		.ROM	$63AC1, 16
					; DATA XREF: sub_2656BC:loc_2656F7-r
					; data used at 8000
byte_265879:
					; DATA XREF: BANK19:off_2654AB-o
		;	ind data used at 8000
		.ROM	$63AD1, 300
byte_2659A5:
					; DATA XREF: sub_2654AD:loc_2654C0-r
		;	data used at 8000
		.ROM	$63BFD, 207
byte_265A74:
					; DATA XREF: sub_2654D7:loc_2654E6-r
		;	data used at 8000
		.ROM	$63CCC, 160
off_265B14:
		.WORD byte_265B16	; DATA XREF: _b19_s0+1A-r _b19_s0+1F-r
					; data used at 8000
byte_265B16:
					; DATA XREF: BANK19:off_265B14-o
		;	ind data used at 8000
		.ROM	$65B26, 1748
off_2661EA:
		.WORD byte_2661EC	; DATA XREF: _b19_s0+27-r _b19_s0+2C-r
					; data used at a000
byte_2661EC:
					; DATA XREF: BANK19:off_2661EA-o
		;	ind data used at a000
		.ROM	$661FC, 1513
off_2667D5:
		.WORD byte_2667D9	; DATA XREF: _b19_s0+34-r _b19_s0+39-r
					; data used at a000
off_2667D7:
		.WORD byte_26786F	; DATA XREF: _b19_s0+44-r _b19_s0+49-r
					; data used at a000
byte_2667D9:
					; DATA XREF: BANK19:off_2667D5-o
		;	ind data used at a000
		.ROM	$667E9, 4246
byte_26786F:
					; DATA XREF: BANK19:off_2667D7-o
		;	ind data used at a000
		.ROM	$6787F, 366
off_2679DD:
		.WORD byte_2679DF	; DATA XREF: _b19_s0+63-r _b19_s0+68-r
					; data used at a000
byte_2679DF:
					; DATA XREF: BANK19:off_2679DD-o
		;	ind data used at a000
		.ROM	$679EF, 727

		ECHO "bank 19 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
