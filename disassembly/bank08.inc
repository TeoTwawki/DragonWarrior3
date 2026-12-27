
		ORG $8000

_chr_character_sprites_data:
		; ind	data used at 8000
		.ROM	$20010, 15552, 6950:$7E, 6951:$80, 6959:$7F, 7062:$0E, 7063:$F0, 7071:$0F
_unused_15:
		.ROM	$21880, 16
		.BYTE	$E0,$F0,$FC,$FE,$FC,$FE,$FC,$F8,$E0,$F0,$FC,$FE,$FC,$FE,$FC,$F8
		.BYTE	$13,$11,$00,$00,$00,$01,$0E,$00,$1F,$3F,$FF,$FF,$7F,$3F,$00,$00
		.BYTE	$F4,$46,$0E,$00,$18,$38,$F0,$F0,$FC,$FC,$FC,$F0,$F8,$F8,$F0,$00
		.BYTE	$13,$11,$00,$00,$00,$00,$00,$03,$1F,$3F,$3F,$7F,$FF,$FF,$7F,$3C
		.BYTE	$F4,$46,$0E,$06,$3E,$38,$70,$00,$FC,$FE,$FE,$F0,$F8,$F8,$00,$00
		.BYTE	$01,$0F,$07,$1F,$0F,$0F,$1F,$0E,$01,$0F,$07,$1F,$0F,$0F,$1F,$0F
		.BYTE	$F8,$FC,$FE,$FE,$FE,$FC,$FC,$38,$F8,$FC,$FE,$FA,$F2,$E8,$C8,$E0
		.BYTE	$01,$03,$00,$00,$07,$0F,$07,$07,$1F,$3F,$FF,$7F,$3F,$1F,$07,$00
		.BYTE	$C0,$EC,$FC,$70,$FC,$FC,$B8,$80,$F8,$F0,$F0,$F8,$FC,$FC,$80,$00
		.BYTE	$F8,$FC,$FC,$FE,$FE,$FC,$FC,$38,$F8,$FC,$FC,$FA,$F2,$E8,$C8,$E0
		.BYTE	$01,$03,$03,$01,$07,$0F,$07,$00,$0F,$0F,$1F,$3F,$7F,$7F,$38,$00
		.BYTE	$C0,$E0,$F0,$F0,$FC,$FC,$78,$78,$F8,$FC,$FC,$98,$9C,$FC,$78,$00
		.BYTE	$07,$0F,$3F,$7F,$3F,$7F,$3F,$1F,$07,$0F,$3F,$7E,$3C,$7A,$32,$18
		.BYTE	$E0,$F0,$F0,$F8,$F8,$F8,$F8,$FC,$E0,$F0,$F0,$F8,$B8,$58,$48,$1C
		.BYTE	$30,$78,$7C,$00,$1C,$1E,$0E,$00,$3F,$1F,$1F,$0F,$1F,$1F,$00,$00
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$C0,$F8,$FC,$FC,$FE,$FF,$FF,$FE,$3C
		.BYTE	$30,$78,$7C,$60,$7F,$1F,$0F,$0F,$3F,$7F,$7F,$0F,$1F
		.ROM	$27C3C, 8
		.BYTE	$C0,$70,$00,$F8,$FC,$FF,$FF,$FE,$FC,$00,$00,$07,$0F,$0F,$0C,$03
		.BYTE	$1F,$1F,$3F,$07,$0F,$0F,$0F,$0F,$1F,$1F,$3F,$3F,$3F,$3F,$37,$00
		.BYTE	$07,$3F,$00,$3F,$3F,$0F,$0F,$0F,$1F,$31,$00,$FC,$FC,$FC,$80,$00
		.BYTE	$E0,$FC,$E0,$FC,$F8,$F0,$F0,$F0,$F8,$FC,$00,$00,$07,$0F,$1F,$06
		.BYTE	$19,$3F,$3F,$00,$07,$0F,$1F,$1F,$1F,$3F,$3E,$00,$E0,$F0,$F0,$08
		.BYTE	$F8,$F0,$F0,$00,$E0,$F0,$F8,$F8,$C8,$A0,$20,$7F,$FF,$FF,$7F,$03
		.BYTE	$00,$00,$7F,$7F,$FF,$FC,$78,$1C,$1F,$3F,$7E,$E0,$C0,$30,$B0,$00
		.BYTE	$00,$30,$F0,$00,$80,$C0,$40,$E0,$E0,$F0,$30,$00,$07,$0F,$1F,$0C
		.BYTE	$13,$3F,$3F,$00,$07,$0F,$1F,$1F,$1F,$3F,$3E,$7F,$7F,$7F,$3F,$01
		.BYTE	$00,$00,$7F,$7F,$7F,$7E,$3C,$1E,$1F,$3F,$63,$E0,$C0,$C0,$C0,$C0
		.BYTE	$00,$30,$F0,$00,$80,$40,$20,$20,$E0,$F0,$F0,$07,$0F,$0E,$01,$0F
		.BYTE	$1F,$1F,$3F,$07,$0F,$0F,$0F,$0D,$1A,$12,$38,$E0,$F0,$70,$80,$F8
		.BYTE	$FC,$FC,$FC,$E0,$F0,$F0,$F0,$B8,$5C,$4C,$1C,$3F,$3B,$32,$01,$01
		.BYTE	$07,$3F,$00,$24,$07,$0D,$0E,$0F,$1F,$31,$00,$E4,$C0,$12,$F6,$F0
		.BYTE	$F8,$FC,$E0,$3C,$FC,$FC,$E0,$10,$F8,$FC,$00,$07,$0F,$0E,$01,$1F
		.BYTE	$1F,$3F,$7F,$07,$0F,$0F,$0F,$1D,$1A,$32,$78,$7F,$7B,$72,$61,$01
		.BYTE	$07,$3F,$07,$64,$47,$0D,$0E,$0F,$1F,$3F,$00,$E4,$CC,$1C,$F0,$F0
		.BYTE	$F8,$FC,$00,$3C,$F0,$F0,$E0,$10,$F8,$8C,$00,$00,$0F,$1F,$1F,$20
		.BYTE	$3F,$1F,$1F,$00,$0F,$1F,$3F,$3F,$27,$0B,$08,$00,$C0,$E0,$F0,$60
		.BYTE	$90,$F8,$F8,$00,$C0,$E0,$F0,$F0,$F0,$F8,$F8,$0F,$07,$04,$0C,$0E
		.BYTE	$0F,$1F,$1F,$01,$03,$07,$03,$01,$0C,$1F,$1F,$FC,$FC,$FC,$78,$00
		.BYTE	$F0,$F8,$FC,$FC,$FC,$FC,$F8,$F0,$70,$F8,$8C,$00,$C0,$E0,$F0,$C0
		.BYTE	$30,$F8,$F8,$00,$C0,$E0,$F0,$F0,$F0,$F8,$F8,$0F,$07,$19,$1B,$01
		.BYTE	$0F,$1F,$1F,$01,$03,$06,$04,$0E,$0F,$1F,$18,$FC,$FE,$FE,$FC,$80
		.BYTE	$F0,$F8,$FC,$FC,$FE,$7E,$3C,$70,$F0,$F8,$FC,$FF,$FF,$FF,$FF,$FF
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF

; =============== S U B	R O U T	I N E =======================================
sub_CBF80:				; CODE XREF: sub_174D1B+5-P
		LDA		byte_60CB	; code used at a000
		AND		#$10		; code used at a000
		BEQ		locret_CBF96	; code used at a000
		LDA		#$80 
		LDX		#$18
loc_CBF8B:				; CODE XREF: sub_CBF80+14-j
		STA		byte_100,X
		INX
		INX
		INX
		INX
		CPX		#$34 
		BNE		loc_CBF8B
locret_CBF96:				; CODE XREF: sub_CBF80+5-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_CBF97:				; CODE XREF: sub_174D26+5-P
		LDA		byte_30
		CMP		#5
		BNE		locret_CBFAD
		LDX		#$14
		LDA		byte_6DF
		CMP		#$78 
		BCC		loc_CBFA8
		LDX		#$14
loc_CBFA8:				; CODE XREF: sub_CBF97+D-j
		LDA		#$A
		STA		byte_101,X
locret_CBFAD:				; CODE XREF: sub_CBF97+4-j
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_CBFAE:				; CODE XREF: sub_174D31+5-P
		LDA		byte_60B9
		BMI		locret_CBFCB
		LDA		byte_60CA
		BPL		locret_CBFCB
		LDX		#6
		LDA		byte_6DF
		CMP		#$78 
		BCC		loc_CBFCC
		ROR		byte_131
		STX		byte_121
		INX
		STX		byte_125
locret_CBFCB:				; CODE XREF: sub_CBFAE+3-j sub_CBFAE+8-j
		RTS
loc_CBFCC:				; CODE XREF: sub_CBFAE+11-j
		SEC
		ROR		byte_131
		STX		byte_121
		INX
		STX		byte_125
		RTS

		ECHO "bank 08 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
