		ORG $8000

; Item data. Called with BRK n,$DF from any bank (n = entry below).
		.WORD	_it_flags_x	; 0: A = flags[X]
		.WORD	_it_price_x	; 1: A = price byte[X]
		.WORD	_it_flags_y	; 2: A = flags[Y]
		.WORD	_it_type		; 3: A = id -> A = type 0-3, 5
		.WORD	_it_can_equip	; 4: byte_CF = id, word_4 = class -> carry
		.WORD	_it_can_use	; 5: same, for using the item
		.WORD	_it_power_y	; 6: A = power[Y]
		.WORD	_it_name		; 7: A = id, X = 0/1 (first/second line)
		.WORD	_it_shop_item	; 8: X = position -> A = item sold by shop byte_6FF
		.WORD	_it_shop_count	; 9: A = Y = number of items shop byte_6FF sells
		.WORD	_it_battle_msg	; 10: A = message for battle item number Y
		.WORD	_it_battle_fx	; 11: A = effect for battle item number Y

_it_battle_msg:
		LDA		_it_battle_msg_tbl,Y
		RTS
_it_battle_fx:
		LDA		_it_battle_fx_tbl,Y
		RTS
; one entry per item usable in battle, in item ID order
_it_battle_msg_tbl:
		.BYTE	$8E,$8E,$8E,$8E,$8E,$8E,$8E,$8E
		.BYTE	$8E,$94,$8E,$9A,$9F,$9F,$9F,$9F
		.BYTE	$9F,$A5,$9B,$9A,$9E,3,3,3
		.BYTE	3,3,3,3,3,$9B,$AA,$AB
		.BYTE	$AC,3,$AE,$AF,3,$9B,$B3,$9A
		.BYTE	3,$8E,$8E,$8E,$8E,$8E,$8E,$8E
		.BYTE	$8E,$8E,$8E
_it_battle_fx_tbl:
		.BYTE	0,5,$A,$24,$30,$27,7,4
		.BYTE	$F,$2C,$D,$1B,$37,$37,$37,$37
		.BYTE	$37,$38,$39,$1E,$3A,$3B,$3C,$3D
		.BYTE	$3E,$3F,$40,$41,$34,$45,$26,$21
		.BYTE	$42,$35,$22,$43,$44,$27,$18,$36
		.BYTE	$40,$24,$22,$20,$4F,$1B,4,7
		.BYTE	$11,$0E,$15
_it_flags_x:
		LDA		_it_flags_tbl,X
		RTS
_it_price_x:
		LDA		_it_price_tbl,X
		RTS
_it_flags_y:
		LDA		_it_flags_tbl,Y
		RTS
_it_power_y:
		LDA		_it_power_tbl,Y
		RTS

_it_type:
		PHA
		TXA
		PHA
		TSX
		LDA		$102,X
		TAX
		LDA		_it_typemask,X
		TAX
		LDA		_it_legacy,X
		TSX
		STA		$102,X
		PLA
		TAX
		PLA
		RTS

_it_can_equip:
		LDX		word_4
		LDA		_it_classbit,X
		CPX		#8
		LDX		byte_CF
		BCS		.hi
		AND		_it_equip_lo,X
		JMP		.mask
.hi:
		AND		_it_equip_hi,X
.mask:
		BEQ		_it_no
		LDA		_it_new0,X		; bit 0: female only, bit 2: male only
		LSR
		BCS		_it_sex
		AND		#2
		BEQ		_it_yes
		LDX		byte_CE
		LDA		byte_718,X
		AND		#8
		BEQ		_it_yes
		BNE		_it_no

_it_can_use:
		LDX		word_4
		LDA		_it_classbit,X
		CPX		#8
		LDX		byte_CF
		BCS		.use_hi
		AND		_it_use_lo,X
		JMP		.use_mask
.use_hi:
		AND		_it_use_hi,X
.use_mask:
		BEQ		_it_no
		LDA		_it_new0,X		; bit 1: female only
		AND		#2
		BEQ		_it_yes
_it_sex:
		LDX		byte_CE
		LDA		byte_718,X
		AND		#8
		BEQ		_it_no
_it_yes:
		SEC
		RTS
_it_no:
		CLC
		RTS

; Same output as _b2_sC: name in word_4+1, ended with $60
_it_name:
		TAY
		CPX		#0
		BNE		.second
		LDA		_it_name0_lo,Y
		STA		word_6E
		LDA		_it_name0_hi,Y
		STA		word_6E+1
		JMP		.copy
.second:
		LDA		_it_name1_lo,Y
		STA		word_6E
		LDA		_it_name1_hi,Y
		STA		word_6E+1
.copy:
		LDX		#$F
		LDA		#0
.zero:
		STA		word_4,X
		DEX
		BPL		.zero		; X ends at $FF, so the first letter goes to word_4
		LDY		#0
.char:
		LDA		(word_6E),Y
		CMP		#$FF
		BEQ		.end
		STA		word_4+1,X
		INY
		INX
		CPX		#$F
		BCC		.char
.end:
		LDA		#$60
		STA		word_4+1,X
		RTS

_it_shop_ptr:
		LDA		byte_6FF
		ASL
		TAY
		LDA		_it_shop_lists,Y
		STA		byte_BE
		LDA		_it_shop_lists+1,Y
		STA		byte_BF
		RTS
_it_shop_item:
		JSR		_it_shop_ptr
		TXA
		TAY
		LDA		(byte_BE),Y
		RTS
_it_shop_count:
		JSR		_it_shop_ptr
		LDY		#$FF
.count:
		INY
		LDA		(byte_BE),Y
		CMP		#$FF
		BNE		.count
		TYA
		RTS

; Shop stock, by shop number (below $14 sells weapons). Each list ends with $FF
_it_shop_lists:
		.WORD	_it_shop_00
		.WORD	_it_shop_01
		.WORD	_it_shop_02
		.WORD	_it_shop_03
		.WORD	_it_shop_04
		.WORD	_it_shop_05
		.WORD	_it_shop_05
		.WORD	_it_shop_07
		.WORD	_it_shop_08
		.WORD	_it_shop_09
		.WORD	_it_shop_0A
		.WORD	_it_shop_0B
		.WORD	_it_shop_0C
		.WORD	_it_shop_0D
		.WORD	_it_shop_0E
		.WORD	_it_shop_0F
		.WORD	_it_shop_10
		.WORD	_it_shop_11
		.WORD	_it_shop_12
		.WORD	_it_shop_13
		.WORD	_it_shop_14
		.WORD	_it_shop_15
		.WORD	_it_shop_16
		.WORD	_it_shop_17
		.WORD	_it_shop_18
		.WORD	_it_shop_19
		.WORD	_it_shop_1A
		.WORD	_it_shop_1B
		.WORD	_it_shop_1C
		.WORD	_it_shop_1C
		.WORD	_it_shop_1E
		.WORD	_it_shop_1F
		.WORD	_it_shop_20
		.WORD	_it_shop_20
		.WORD	_it_shop_22
		.WORD	_it_shop_23
		.WORD	_it_shop_24
		.WORD	_it_shop_25
		.WORD	_it_shop_26
		.WORD	_it_shop_27
		.WORD	_it_shop_28
		.WORD	_it_shop_29
		.WORD	_it_shop_2A
		.WORD	_it_shop_2B
		.WORD	_it_shop_2C
		.WORD	_it_shop_2D
		.WORD	_it_shop_2E
		.WORD	_it_shop_2F
		.WORD	_it_shop_30
		.WORD	_it_shop_31
		.WORD	_it_shop_32
_it_shop_2E:	; Dhama merchant, tools: Wing of Wyvern, Medical Herb, Antidote Herb, Full Moon Herb
		.BYTE	$68,$65,$66,$6C,$FF
_it_shop_2F:	; Dhama merchant, weapons: Iron Spear, Iron Claw, Chain whip, Bladerang, Wizard's Wand
		.BYTE	$04,$09,$85,$84,$07,$FF
_it_shop_30:	; Dhama merchant, armor: Scale shield, Fighting Suit, Dark Hood, Full Plate Armor, Black Coat
		.BYTE	$A7,$2B,$D0,$25,$B6,$FF
_it_shop_31:	; Baharata: Staff of Force, Giant Shears, Magic Abacus, Iron Shield, Dark Hood, Full Plate Armor
		.BYTE	$15,$0B,$8C,$39,$D0,$25,$FF
_it_shop_32:	; Cantlin: Flame Sword, Dragon shield, Stealth suit, Magic Armor, Dark robe
		.BYTE	$97,$AA,$BD,$26,$BC,$FF
_it_shop_00:	; Magic Knife, Chain Sickle, Iron Spear, Chain whip, Broad Sword, Battle Axe
		.BYTE	$03,$0C,$04,$85,$06,$05,$FF
_it_shop_01:	; Staff of Force, Sledge Hammer, Zombie Slasher, Flame Sword, Magic Armor, Sacred Robe, Bronze Shield, Iron Mask
		.BYTE	$15,$19,$17,$97,$26,$2C,$3D,$46,$FF
_it_shop_02:	; Cypress Stick, Club, Bronze knife, Copper Sword, Clothes, Wayfarer's Clothes, Leather Armor, Leather Shield
		.BYTE	$00,$01,$82,$02,$20,$30,$22,$38,$FF
_it_shop_03:	; Bronze knife, Magic Knife, Thorn Whip, Chain Sickle, Training Suit, Leather Armor, Leather Shield, Leather Helmet
		.BYTE	$82,$03,$0A,$0C,$21,$22,$38,$45,$FF
_it_shop_04:	; Iron Spear, Broad Sword, Iron Claw, Half Plate Armor, Fighting Suit, Bronze Shield, Scale shield, Iron Shield
		.BYTE	$04,$06,$09,$24,$2B,$3D,$A7,$39,$FF
_it_shop_05:	; Zombie Slasher, Dragon Killer, Staff of Judgment, Magic Armor, Sacred Robe, Dragon Mail, Silver Shield
		.BYTE	$17,$1E,$1F,$26,$2C,$35,$3E,$FF
_it_shop_07:	; Battle Axe, Giant Shears, Cloak of Evasion, Turban, Iron Helmet, Staff of Force
		.BYTE	$05,$0B,$27,$43,$40,$15,$FF
_it_shop_08:	; Magic Abacus, Chain Mail, Half Plate Armor, Bronze Shield, Iron Shield, Iron Apron, Revealing Swimsuit
		.BYTE	$8C,$2F,$24,$3D,$39,$29,$31,$FF
_it_shop_09:	; Boomerang, Broad Sword, Battle Axe, Giant Shears, Half Plate Armor, Cloak of Evasion, Full Plate Armor, Iron Shield
		.BYTE	$83,$06,$05,$0B,$24,$27,$25,$39,$FF
_it_shop_0A:	; Slapstick, Metal Knuckles, Staff of Judgment, Giant Shears, Sledge Hammer, Black Coat, Cloak of Evasion, Iron Mask
		.BYTE	$89,$8D,$1F,$0B,$19,$B6,$27,$46,$FF
_it_shop_0B:	; Magic Knife, Iron Spear, Bladerang, Battle Axe, Sledge Hammer, Cloak of Evasion, Sacred Robe, Iron Mask
		.BYTE	$03,$04,$84,$05,$19,$27,$2C,$46,$FF
_it_shop_0C:	; Club, Poison Needle, Thorn Whip, Flamerang, Clothes, Flashy Clothes, Fighting Suit, Magic shield
		.BYTE	$01,$08,$0A,$90,$20,$23,$2B,$A9,$FF
_it_shop_0D:	; Iron Claw, Staff of Judgment, Spiked whip, Zombie Slasher, Dragon Killer, Magic Armor, Silver Shield, Wizard's Wand
		.BYTE	$09,$1F,$8F,$17,$1E,$26,$3E,$07,$FF
_it_shop_0E:	; Wizard's Wand, Staff of Judgment, Dragon Killer, Falcon Sword, Sacred Robe, Dragon Mail, Angel's Robe
		.BYTE	$07,$1F,$1E,$18,$2C,$35,$37,$FF
_it_shop_0F:	; Broad Sword, Sledge Hammer, Flame Sword, Dragon Mail, Water Flying Cloth, Silver Shield, Iron Mask
		.BYTE	$06,$19,$97,$35,$2E,$3E,$46,$FF
_it_shop_10:	; Zombie Slasher, Staff of Judgment, Sacred Robe, Dragon Mail, Magic shield, Shield of Strength, Mythril helm, Revealing Swimsuit
		.BYTE	$17,$1F,$2C,$35,$A9,$3A,$DB,$31,$FF
_it_shop_11:	; Falcon Sword, Sword of Destruction, Cloak of Evasion, Magic Armor, Magic shield, Silver Shield, Ogre shield, Iron Mask
		.BYTE	$18,$13,$27,$26,$A9,$3E,$AE,$46,$FF
_it_shop_12:	; Battle Axe, Sledge Hammer, Full Plate Armor, Magic Armor, Iron Shield, Iron Mask
		.BYTE	$05,$19,$25,$26,$39,$46,$FF
_it_shop_13:	; Chain Sickle, Iron Spear, Broad Sword, Leather Armor, Shell Armor, Leather dress, Chain Mail, Bronze Shield
		.BYTE	$0C,$04,$06,$22,$33,$B2,$2F,$3D,$FF
_it_shop_14:	; Fairy Water, Wing of Wyvern, Full Moon Herb, Spider's Web, Wizard's Wand, Cloak of Evasion
		.BYTE	$67,$68,$6C,$74,$07,$27,$FF
_it_shop_15:	; Wizard's Ring, Invisibility Herb, Wing of Wyvern, Poison Moth Powder, Spider's Web, Angel's Robe
		.BYTE	$4E,$56,$68,$73,$74,$37,$FF
_it_shop_16:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Poison Moth Powder
		.BYTE	$65,$66,$67,$68,$6C,$73,$FF
_it_shop_17:	; Medical Herb, Antidote Herb, Wing of Wyvern, Pot lid
		.BYTE	$65,$66,$68,$A6,$FF
_it_shop_18:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Pot lid, Turban, Leather dress
		.BYTE	$65,$66,$67,$68,$A6,$43,$B2,$FF
_it_shop_19:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Iron Apron
		.BYTE	$65,$66,$67,$68,$6C,$29,$FF
_it_shop_1A:	; Medical Herb, Leather Helmet
		.BYTE	$65,$45,$FF
_it_shop_1B:	; Medical Herb, Fairy Water, Wing of Wyvern, Leather Helmet
		.BYTE	$65,$67,$68,$45,$FF
_it_shop_1C:	; Medical Herb, Fairy Water, Wing of Wyvern, Poison Moth Powder, Spider's Web, Invisibility Herb
		.BYTE	$65,$67,$68,$73,$74,$56,$FF
_it_shop_1E:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Spider's Web
		.BYTE	$65,$66,$67,$68,$6C,$74,$FF
_it_shop_1F:	; Antidote Herb, Full Moon Herb
		.BYTE	$66,$6C,$FF
_it_shop_20:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Leather Helmet
		.BYTE	$65,$66,$67,$68,$6C,$45,$FF
_it_shop_22:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb
		.BYTE	$65,$66,$67,$68,$6C,$FF
_it_shop_23:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Spider's Web
		.BYTE	$65,$66,$67,$68,$6C,$74,$FF
_it_shop_24:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Iron Apron
		.BYTE	$65,$66,$67,$68,$6C,$29,$FF
_it_shop_25:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Poison Moth Powder
		.BYTE	$65,$66,$67,$68,$6C,$73,$FF
_it_shop_26:	; Fairy Water, Wing of Wyvern, Invisibility Herb
		.BYTE	$67,$68,$56,$FF
_it_shop_27:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Poison Moth Powder, Invisibility Herb
		.BYTE	$65,$66,$67,$68,$6C,$73,$56,$FF
_it_shop_28:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Invisibility Herb
		.BYTE	$65,$66,$67,$68,$6C,$56,$FF
_it_shop_29:	; Medical Herb, Fairy Water, Wing of Wyvern, Full Moon Herb
		.BYTE	$65,$67,$68,$6C,$FF
_it_shop_2A:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Poison Moth Powder
		.BYTE	$65,$66,$67,$68,$6C,$73,$FF
_it_shop_2B:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb
		.BYTE	$65,$66,$67,$68,$6C,$FF
_it_shop_2C:	; Medical Herb, Antidote Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Iron Apron, Leather Helmet
		.BYTE	$65,$66,$67,$68,$6C,$29,$45,$FF
_it_shop_2D:	; Medical Herb, Fairy Water, Wing of Wyvern, Full Moon Herb, Sword of Kings
		.BYTE	$65,$67,$68,$6C,$1C,$FF

_it_classbit:
		.BYTE	1,2,4,8,$10,$20,$40,$80,1	; class 8 (thief) is bit 0 of the high byte
_it_legacy:
		.BYTE	5,0,1,5,2,5,5,5,3,5,5
		.BYTE	5,5,5,5,5,5,5,5,5,5,5
		.BYTE	5,5,5,5,5,5,5,5,5,5,5

; type mask: 1 weapon, 2 armor, 4 shield, 8 helmet, $10 accessory, $20 item
_it_typemask:
		.BYTE	$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01	; $00
		.BYTE	$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01	; $10
		.BYTE	$02,$02,$02,$02,$02,$02,$02,$02,$02,$02,$02,$02,$02,$02,$02,$02	; $20
		.BYTE	$02,$02,$02,$02,$02,$02,$02,$02,$04,$04,$04,$04,$04,$04,$04,$08	; $30
		.BYTE	$08,$08,$08,$08,$08,$08,$08,$20,$20,$20,$01,$20,$20,$20,$20,$20	; $40
		.BYTE	$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20	; $50
		.BYTE	$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20	; $60
		.BYTE	$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20	; $70
		.BYTE	$20,$20,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01,$01	; $80
		.BYTE	$01,$20,$01,$01,$01,$01,$01,$01,$20,$20,$20,$20,$20,$20,$20,$01	; $90
		.BYTE	$01,$01,$20,$01,$20,$01,$04,$04,$04,$04,$04,$04,$04,$04,$04,$04	; $A0
		.BYTE	$20,$20,$02,$20,$20,$20,$02,$02,$20,$20,$20,$20,$02,$02,$20,$20	; $B0
		.BYTE	$02,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$08,$08,$08,$08	; $C0
		.BYTE	$08,$08,$08,$08,$20,$08,$20,$20,$08,$08,$20,$08,$20,$08,$08,$08	; $D0
		.BYTE	$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20	; $E0
		.BYTE	$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20,$20	; $F0
_it_equip_lo:
		.BYTE	$FF,$FD,$FD,$FF,$FD,$F1,$79,$0A,$02,$40,$B9,$10,$FD,$11,$11,$10	; $00
		.BYTE	$0E,$11,$0E,$11,$11,$0E,$B0,$3D,$29,$10,$11,$0A,$01,$19,$11,$0C	; $10
		.BYTE	$FF,$C8,$3D,$80,$31,$11,$1D,$FF,$01,$20,$FF,$48,$0C,$11,$02,$3D	; $20
		.BYTE	$BF,$FF,$FF,$3D,$11,$11,$11,$0E,$BD,$31,$11,$01,$11,$3D,$1D,$BF	; $30
		.BYTE	$1D,$AE,$11,$A0,$FF,$BF,$11,$01,$FF,$FF,$40,$FF,$00,$00,$00,$00	; $40
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $50
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $60
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $70
		.BYTE	$00,$00,$FF,$F1,$F1,$B1,$0E,$0C,$0A,$A0,$0C,$0C,$20,$71,$0E,$B1	; $80
		.BYTE	$B1,$00,$0E,$B1,$11,$10,$10,$31,$00,$00,$00,$00,$00,$00,$00,$50	; $90
		.BYTE	$B1,$B1,$00,$50,$00,$01,$BF,$3D,$CE,$BF,$11,$31,$31,$99,$11,$DF	; $A0
		.BYTE	$00,$00,$7F,$00,$00,$00,$C0,$FF,$00,$00,$00,$00,$C2,$40,$00,$00	; $B0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$BD,$0F,$FF,$A0	; $C0
		.BYTE	$40,$FF,$A0,$8C,$00,$AF,$00,$00,$C2,$AA,$00,$11,$00,$11,$01,$01	; $D0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $E0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $F0
_it_equip_hi:
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $00
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $10
		.BYTE	$01,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $20
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $30
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $40
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $50
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $60
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $70
		.BYTE	$00,$00,$01,$01,$01,$01,$00,$00,$00,$00,$00,$00,$00,$01,$00,$01	; $80
		.BYTE	$01,$00,$00,$01,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$01	; $90
		.BYTE	$01,$01,$00,$01,$00,$00,$01,$01,$01,$01,$01,$00,$00,$00,$00,$00	; $A0
		.BYTE	$00,$00,$01,$00,$00,$00,$01,$01,$00,$00,$00,$00,$01,$01,$00,$00	; $B0
		.BYTE	$01,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$01,$01,$01,$00	; $C0
		.BYTE	$01,$01,$00,$00,$00,$01,$00,$00,$01,$01,$00,$01,$00,$00,$00,$00	; $D0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $E0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $F0
_it_use_lo:
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$11,$11,$FF	; $00
		.BYTE	$0E,$FF,$0E,$FF,$FF,$FF,$FF,$FF,$20,$FF,$11,$FF,$01,$19,$FF,$0C	; $10
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $20
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $30
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$01,$FF,$FF,$40,$FF,$04,$0E,$0F,$FF	; $40
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $50
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $60
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $70
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$20,$FF,$FF,$FF	; $80
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$31,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $90
		.BYTE	$FF,$FF,$FF,$FF,$FF,$01,$FF,$FF,$FF,$FF,$11,$FF,$FF,$99,$FF,$FF	; $A0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $B0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $C0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$01	; $D0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $E0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $F0
_it_use_hi:
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $00
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $10
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $20
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $30
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$00,$00,$00,$00,$00,$00,$00,$00,$FF	; $40
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $50
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $60
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $70
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$00,$00,$00,$FF,$00,$00,$00,$FF,$00,$FF	; $80
		.BYTE	$FF,$FF,$00,$FF,$00,$00,$00,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $90
		.BYTE	$FF,$FF,$FF,$FF,$FF,$00,$FF,$FF,$FF,$FF,$01,$FF,$FF,$00,$FF,$FF	; $A0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $B0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $C0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$00	; $D0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $E0
		.BYTE	$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF,$FF	; $F0
_it_power_tbl:
		.BYTE	$02,$07,$0C,$0E,$1C,$28,$21,$0F,$0A,$1E,$12,$30,$18,$5F,$50,$5A	; $00
		.BYTE	$10,$30,$21,$6E,$64,$37,$32,$41,$05,$37,$55,$1E,$7D,$3F,$4D,$23	; $10
		.BYTE	$04,$0A,$0C,$1C,$19,$20,$28,$14,$4B,$16,$0F,$17,$1E,$41,$28,$14	; $20
		.BYTE	$08,$01,$28,$10,$32,$2D,$37,$23,$04,$0C,$28,$32,$23,$07,$1E,$06	; $30
		.BYTE	$10,$08,$23,$08,$FF,$02,$19,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $40
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $50
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $60
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $70
		.BYTE	$00,$00,$08,$13,$18,$1B,$1E,$1E,$1E,$1F,$21,$23,$28,$28,$28,$28	; $80
		.BYTE	$2A,$00,$32,$34,$36,$38,$40,$44,$00,$00,$00,$00,$00,$00,$00,$5A	; $90
		.BYTE	$63,$69,$00,$78,$00,$96,$02,$09,$16,$19,$1E,$1F,$20,$21,$36,$28	; $A0
		.BYTE	$00,$00,$0E,$00,$00,$00,$1D,$1E,$00,$00,$00,$00,$3A,$3C,$00,$00	; $B0
		.BYTE	$42,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$06,$06,$0A,$0F	; $C0
		.BYTE	$12,$14,$14,$15,$00,$16,$00,$00,$19,$1A,$00,$1E,$00,$28,$1E,$24	; $D0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $E0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $F0
_it_price_tbl:
		.BYTE	$05,$03,$01,$02,$4B,$19,$0F,$0F,$01,$4D,$20,$25,$37,$41,$0F,$05	; $00
		.BYTE	$00,$80,$07,$2D,$05,$19,$00,$62,$19,$41,$4B,$19,$23,$01,$0F,$1B	; $10
		.BYTE	$01,$08,$0F,$0D,$0B,$18,$3A,$1D,$00,$07,$23,$08,$2C,$07,$7D,$30	; $20
		.BYTE	$07,$4E,$00,$03,$00,$62,$00,$03,$09,$07,$0F,$00,$01,$12,$58,$00	; $30
		.BYTE	$0A,$08,$00,$10,$02,$08,$23,$80,$80,$81,$8F,$80,$80,$00,$99,$80	; $40
		.BYTE	$00,$80,$80,$80,$80,$00,$83,$80,$80,$80,$80,$80,$80,$80,$1E,$98	; $50
		.BYTE	$88,$8C,$86,$90,$82,$88,$8A,$82,$99,$85,$81,$80,$83,$82,$80,$80	; $60
		.BYTE	$80,$81,$00,$05,$23,$00,$80,$80,$00,$00,$00,$00,$00,$82,$84,$85	; $70
		.BYTE	$00,$00,$28,$23,$0C,$64,$21,$11,$2A,$0D,$00,$17,$4D,$12,$00,$1F	; $80
		.BYTE	$41,$00,$0F,$00,$00,$57,$5F,$78,$00,$00,$00,$00,$00,$00,$00,$00	; $90
		.BYTE	$00,$00,$00,$00,$00,$00,$14,$3C,$0E,$14,$23,$1E,$20,$00,$19,$23	; $A0
		.BYTE	$00,$00,$28,$00,$00,$00,$18,$00,$00,$00,$00,$00,$10,$2A,$00,$00	; $B0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$0E,$1E,$19,$34	; $C0
		.BYTE	$0C,$4C,$0C,$17,$00,$00,$00,$00,$2C,$39,$00,$0F,$00,$23,$00,$00	; $D0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $E0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $F0
_it_flags_tbl:
		.BYTE	$00,$01,$02,$02,$01,$02,$02,$E2,$01,$01,$01,$02,$01,$E3,$E3,$02	; $00
		.BYTE	$F3,$14,$83,$0B,$0B,$02,$F0,$02,$03,$02,$A2,$E2,$F3,$E3,$03,$E2	; $10
		.BYTE	$01,$01,$01,$02,$02,$02,$02,$02,$10,$02,$01,$02,$02,$0B,$02,$01	; $20
		.BYTE	$01,$03,$10,$02,$10,$02,$10,$03,$01,$02,$83,$10,$09,$01,$02,$10	; $30
		.BYTE	$02,$00,$18,$01,$08,$01,$02,$90,$90,$82,$83,$90,$14,$02,$82,$B0	; $40
		.BYTE	$90,$10,$13,$10,$10,$10,$06,$14,$10,$10,$10,$90,$14,$10,$13,$85	; $50
		.BYTE	$85,$85,$85,$85,$86,$C4,$C4,$E5,$84,$C4,$81,$14,$C5,$01,$10,$10	; $60
		.BYTE	$F0,$A1,$B0,$E6,$E4,$90,$14,$14,$14,$14,$14,$14,$14,$86,$06,$06	; $70
		.BYTE	$00,$00,$00,$01,$02,$01,$E2,$02,$E2,$02,$D0,$02,$82,$02,$10,$02	; $80
		.BYTE	$02,$00,$C3,$10,$10,$02,$02,$E2,$00,$00,$00,$00,$00,$00,$00,$10	; $90
		.BYTE	$B0,$10,$00,$10,$00,$B0,$00,$01,$02,$02,$02,$03,$03,$F0,$03,$03	; $A0
		.BYTE	$00,$00,$01,$00,$00,$00,$02,$10,$00,$00,$00,$00,$03,$02,$00,$00	; $B0
		.BYTE	$10,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$01,$01,$01,$01	; $C0
		.BYTE	$02,$01,$02,$02,$00,$10,$00,$00,$02,$02,$00,$03,$00,$03,$10,$B0	; $D0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $E0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$10,$00	; $F0
_it_new0:
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $00
		.BYTE	$00,$00,$00,$00,$00,$00,$03,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $10
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $20
		.BYTE	$00,$01,$01,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $30
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $40
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $50
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $60
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $70
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $80
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $90
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $A0
		.BYTE	$00,$00,$01,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $B0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$01,$01	; $C0
		.BYTE	$00,$01,$04,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $D0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $E0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $F0
_it_new1:
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $00
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $10
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $20
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $30
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $40
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $50
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $60
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $70
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $80
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $90
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $A0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $B0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $C0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $D0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $E0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $F0
_it_new2:
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $00
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $10
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $20
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $30
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $40
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $50
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $60
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $70
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $80
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $90
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $A0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $B0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $C0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $D0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $E0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $F0
_it_new3:
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $00
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $10
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $20
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $30
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $40
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $50
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $60
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $70
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $80
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $90
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $A0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $B0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $C0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $D0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $E0
		.BYTE	$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00,$00	; $F0
_it_name0_lo:
		.BYTE	<_it_n0_00,<_it_n0_01,<_it_n0_02,<_it_n0_03,<_it_n0_04,<_it_n0_05,<_it_n0_06,<_it_n0_07
		.BYTE	<_it_n0_08,<_it_n0_09,<_it_n0_0A,<_it_n0_0B,<_it_n0_0C,<_it_n0_0D,<_it_n0_0E,<_it_n0_0F
		.BYTE	<_it_n0_10,<_it_n0_11,<_it_n0_12,<_it_n0_13,<_it_n0_14,<_it_n0_15,<_it_n0_16,<_it_n0_17
		.BYTE	<_it_n0_18,<_it_n0_19,<_it_n0_1A,<_it_n0_1B,<_it_n0_1C,<_it_n0_1D,<_it_n0_1E,<_it_n0_1F
		.BYTE	<_it_n0_20,<_it_n0_21,<_it_n0_22,<_it_n0_23,<_it_n0_24,<_it_n0_25,<_it_n0_26,<_it_n0_27
		.BYTE	<_it_n0_28,<_it_n0_29,<_it_n0_2A,<_it_n0_2B,<_it_n0_2C,<_it_n0_2D,<_it_n0_2E,<_it_n0_2F
		.BYTE	<_it_n0_30,<_it_n0_31,<_it_n0_32,<_it_n0_33,<_it_n0_34,<_it_n0_35,<_it_n0_36,<_it_n0_37
		.BYTE	<_it_n0_38,<_it_n0_39,<_it_n0_3A,<_it_n0_3B,<_it_n0_3C,<_it_n0_3D,<_it_n0_3E,<_it_n0_3F
		.BYTE	<_it_n0_40,<_it_n0_41,<_it_n0_42,<_it_n0_43,<_it_n0_44,<_it_n0_45,<_it_n0_46,<_it_n0_47
		.BYTE	<_it_n0_48,<_it_n0_49,<_it_n0_4A,<_it_n0_4B,<_it_n0_4C,<_it_n0_4D,<_it_n0_4E,<_it_n0_4F
		.BYTE	<_it_n0_50,<_it_n0_51,<_it_n0_52,<_it_n0_53,<_it_n0_54,<_it_n0_55,<_it_n0_56,<_it_n0_57
		.BYTE	<_it_n0_58,<_it_n0_59,<_it_n0_5A,<_it_n0_5B,<_it_n0_5C,<_it_n0_5D,<_it_n0_5E,<_it_n0_5F
		.BYTE	<_it_n0_60,<_it_n0_61,<_it_n0_62,<_it_n0_63,<_it_n0_64,<_it_n0_65,<_it_n0_66,<_it_n0_67
		.BYTE	<_it_n0_68,<_it_n0_69,<_it_n0_6A,<_it_n0_6B,<_it_n0_6C,<_it_n0_6D,<_it_n0_6E,<_it_n0_6F
		.BYTE	<_it_n0_70,<_it_n0_71,<_it_n0_72,<_it_n0_73,<_it_n0_74,<_it_n0_75,<_it_n0_76,<_it_n0_77
		.BYTE	<_it_n0_78,<_it_n0_79,<_it_n0_7A,<_it_n0_7B,<_it_n0_7C,<_it_n0_7D,<_it_n0_7E,<_it_n0_7F
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n0_82,<_it_n0_83,<_it_n0_84,<_it_n0_85,<_it_n0_86,<_it_n0_87
		.BYTE	<_it_n0_88,<_it_n0_89,<_it_n0_8A,<_it_n0_8B,<_it_n0_8C,<_it_n0_8D,<_it_n0_8E,<_it_n0_8F
		.BYTE	<_it_n0_90,<_it_n_empty,<_it_n0_92,<_it_n0_93,<_it_n0_94,<_it_n0_95,<_it_n0_96,<_it_n0_97
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n0_9F
		.BYTE	<_it_n0_A0,<_it_n0_A1,<_it_n_empty,<_it_n0_A3,<_it_n_empty,<_it_n0_A5,<_it_n0_A6,<_it_n0_A7
		.BYTE	<_it_n0_A8,<_it_n0_A9,<_it_n0_AA,<_it_n0_AB,<_it_n0_AC,<_it_n0_AD,<_it_n0_AE,<_it_n0_AF
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n0_B2,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n0_B6,<_it_n0_B7
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n0_BC,<_it_n0_BD,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n0_C0,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n0_CC,<_it_n0_CD,<_it_n0_CE,<_it_n0_CF
		.BYTE	<_it_n0_D0,<_it_n0_D1,<_it_n0_D2,<_it_n0_D3,<_it_n_empty,<_it_n0_D5,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n0_D8,<_it_n0_D9,<_it_n_empty,<_it_n0_DB,<_it_n_empty,<_it_n0_DD,<_it_n0_DE,<_it_n0_DF
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n0_FE,<_it_n_empty
_it_name0_hi:
		.BYTE	>_it_n0_00,>_it_n0_01,>_it_n0_02,>_it_n0_03,>_it_n0_04,>_it_n0_05,>_it_n0_06,>_it_n0_07
		.BYTE	>_it_n0_08,>_it_n0_09,>_it_n0_0A,>_it_n0_0B,>_it_n0_0C,>_it_n0_0D,>_it_n0_0E,>_it_n0_0F
		.BYTE	>_it_n0_10,>_it_n0_11,>_it_n0_12,>_it_n0_13,>_it_n0_14,>_it_n0_15,>_it_n0_16,>_it_n0_17
		.BYTE	>_it_n0_18,>_it_n0_19,>_it_n0_1A,>_it_n0_1B,>_it_n0_1C,>_it_n0_1D,>_it_n0_1E,>_it_n0_1F
		.BYTE	>_it_n0_20,>_it_n0_21,>_it_n0_22,>_it_n0_23,>_it_n0_24,>_it_n0_25,>_it_n0_26,>_it_n0_27
		.BYTE	>_it_n0_28,>_it_n0_29,>_it_n0_2A,>_it_n0_2B,>_it_n0_2C,>_it_n0_2D,>_it_n0_2E,>_it_n0_2F
		.BYTE	>_it_n0_30,>_it_n0_31,>_it_n0_32,>_it_n0_33,>_it_n0_34,>_it_n0_35,>_it_n0_36,>_it_n0_37
		.BYTE	>_it_n0_38,>_it_n0_39,>_it_n0_3A,>_it_n0_3B,>_it_n0_3C,>_it_n0_3D,>_it_n0_3E,>_it_n0_3F
		.BYTE	>_it_n0_40,>_it_n0_41,>_it_n0_42,>_it_n0_43,>_it_n0_44,>_it_n0_45,>_it_n0_46,>_it_n0_47
		.BYTE	>_it_n0_48,>_it_n0_49,>_it_n0_4A,>_it_n0_4B,>_it_n0_4C,>_it_n0_4D,>_it_n0_4E,>_it_n0_4F
		.BYTE	>_it_n0_50,>_it_n0_51,>_it_n0_52,>_it_n0_53,>_it_n0_54,>_it_n0_55,>_it_n0_56,>_it_n0_57
		.BYTE	>_it_n0_58,>_it_n0_59,>_it_n0_5A,>_it_n0_5B,>_it_n0_5C,>_it_n0_5D,>_it_n0_5E,>_it_n0_5F
		.BYTE	>_it_n0_60,>_it_n0_61,>_it_n0_62,>_it_n0_63,>_it_n0_64,>_it_n0_65,>_it_n0_66,>_it_n0_67
		.BYTE	>_it_n0_68,>_it_n0_69,>_it_n0_6A,>_it_n0_6B,>_it_n0_6C,>_it_n0_6D,>_it_n0_6E,>_it_n0_6F
		.BYTE	>_it_n0_70,>_it_n0_71,>_it_n0_72,>_it_n0_73,>_it_n0_74,>_it_n0_75,>_it_n0_76,>_it_n0_77
		.BYTE	>_it_n0_78,>_it_n0_79,>_it_n0_7A,>_it_n0_7B,>_it_n0_7C,>_it_n0_7D,>_it_n0_7E,>_it_n0_7F
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n0_82,>_it_n0_83,>_it_n0_84,>_it_n0_85,>_it_n0_86,>_it_n0_87
		.BYTE	>_it_n0_88,>_it_n0_89,>_it_n0_8A,>_it_n0_8B,>_it_n0_8C,>_it_n0_8D,>_it_n0_8E,>_it_n0_8F
		.BYTE	>_it_n0_90,>_it_n_empty,>_it_n0_92,>_it_n0_93,>_it_n0_94,>_it_n0_95,>_it_n0_96,>_it_n0_97
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n0_9F
		.BYTE	>_it_n0_A0,>_it_n0_A1,>_it_n_empty,>_it_n0_A3,>_it_n_empty,>_it_n0_A5,>_it_n0_A6,>_it_n0_A7
		.BYTE	>_it_n0_A8,>_it_n0_A9,>_it_n0_AA,>_it_n0_AB,>_it_n0_AC,>_it_n0_AD,>_it_n0_AE,>_it_n0_AF
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n0_B2,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n0_B6,>_it_n0_B7
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n0_BC,>_it_n0_BD,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n0_C0,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n0_CC,>_it_n0_CD,>_it_n0_CE,>_it_n0_CF
		.BYTE	>_it_n0_D0,>_it_n0_D1,>_it_n0_D2,>_it_n0_D3,>_it_n_empty,>_it_n0_D5,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n0_D8,>_it_n0_D9,>_it_n_empty,>_it_n0_DB,>_it_n_empty,>_it_n0_DD,>_it_n0_DE,>_it_n0_DF
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n0_FE,>_it_n_empty
_it_name1_lo:
		.BYTE	<_it_n1_00,<_it_n1_01,<_it_n1_02,<_it_n1_03,<_it_n1_04,<_it_n1_05,<_it_n1_06,<_it_n1_07
		.BYTE	<_it_n1_08,<_it_n1_09,<_it_n1_0A,<_it_n1_0B,<_it_n1_0C,<_it_n1_0D,<_it_n1_0E,<_it_n1_0F
		.BYTE	<_it_n1_10,<_it_n1_11,<_it_n1_12,<_it_n1_13,<_it_n1_14,<_it_n1_15,<_it_n1_16,<_it_n1_17
		.BYTE	<_it_n1_18,<_it_n1_19,<_it_n1_1A,<_it_n1_1B,<_it_n1_1C,<_it_n1_1D,<_it_n1_1E,<_it_n1_1F
		.BYTE	<_it_n1_20,<_it_n1_21,<_it_n1_22,<_it_n1_23,<_it_n1_24,<_it_n1_25,<_it_n1_26,<_it_n1_27
		.BYTE	<_it_n1_28,<_it_n1_29,<_it_n1_2A,<_it_n1_2B,<_it_n1_2C,<_it_n1_2D,<_it_n1_2E,<_it_n1_2F
		.BYTE	<_it_n1_30,<_it_n1_31,<_it_n1_32,<_it_n1_33,<_it_n1_34,<_it_n1_35,<_it_n1_36,<_it_n1_37
		.BYTE	<_it_n1_38,<_it_n1_39,<_it_n1_3A,<_it_n1_3B,<_it_n1_3C,<_it_n1_3D,<_it_n1_3E,<_it_n1_3F
		.BYTE	<_it_n1_40,<_it_n1_41,<_it_n1_42,<_it_n1_43,<_it_n1_44,<_it_n1_45,<_it_n1_46,<_it_n1_47
		.BYTE	<_it_n1_48,<_it_n1_49,<_it_n1_4A,<_it_n1_4B,<_it_n1_4C,<_it_n1_4D,<_it_n1_4E,<_it_n1_4F
		.BYTE	<_it_n1_50,<_it_n1_51,<_it_n1_52,<_it_n1_53,<_it_n1_54,<_it_n1_55,<_it_n1_56,<_it_n1_57
		.BYTE	<_it_n1_58,<_it_n1_59,<_it_n1_5A,<_it_n1_5B,<_it_n1_5C,<_it_n1_5D,<_it_n1_5E,<_it_n1_5F
		.BYTE	<_it_n1_60,<_it_n1_61,<_it_n1_62,<_it_n1_63,<_it_n1_64,<_it_n1_65,<_it_n1_66,<_it_n1_67
		.BYTE	<_it_n1_68,<_it_n1_69,<_it_n1_6A,<_it_n1_6B,<_it_n1_6C,<_it_n1_6D,<_it_n1_6E,<_it_n1_6F
		.BYTE	<_it_n1_70,<_it_n1_71,<_it_n1_72,<_it_n1_73,<_it_n1_74,<_it_n1_75,<_it_n1_76,<_it_n1_77
		.BYTE	<_it_n1_78,<_it_n1_79,<_it_n1_7A,<_it_n1_7B,<_it_n1_7C,<_it_n1_7D,<_it_n1_7E,<_it_n1_7F
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n1_82,<_it_n_empty,<_it_n_empty,<_it_n1_85,<_it_n1_86,<_it_n1_87
		.BYTE	<_it_n1_88,<_it_n_empty,<_it_n1_8A,<_it_n1_8B,<_it_n1_8C,<_it_n1_8D,<_it_n1_8E,<_it_n1_8F
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n1_92,<_it_n_empty,<_it_n1_94,<_it_n1_95,<_it_n1_96,<_it_n1_97
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n1_9F
		.BYTE	<_it_n_empty,<_it_n1_A1,<_it_n_empty,<_it_n1_A3,<_it_n_empty,<_it_n1_A5,<_it_n1_A6,<_it_n1_A7
		.BYTE	<_it_n1_A8,<_it_n1_A9,<_it_n1_AA,<_it_n1_AB,<_it_n1_AC,<_it_n1_AD,<_it_n1_AE,<_it_n1_AF
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n1_B2,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n1_B6,<_it_n1_B7
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n1_BC,<_it_n1_BD,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n1_C0,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n1_CC,<_it_n1_CD,<_it_n1_CE,<_it_n1_CF
		.BYTE	<_it_n1_D0,<_it_n1_D1,<_it_n1_D2,<_it_n1_D3,<_it_n_empty,<_it_n1_D5,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n1_D8,<_it_n1_D9,<_it_n_empty,<_it_n1_DB,<_it_n_empty,<_it_n1_DD,<_it_n1_DE,<_it_n1_DF
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty
		.BYTE	<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n_empty,<_it_n1_FE,<_it_n_empty
_it_name1_hi:
		.BYTE	>_it_n1_00,>_it_n1_01,>_it_n1_02,>_it_n1_03,>_it_n1_04,>_it_n1_05,>_it_n1_06,>_it_n1_07
		.BYTE	>_it_n1_08,>_it_n1_09,>_it_n1_0A,>_it_n1_0B,>_it_n1_0C,>_it_n1_0D,>_it_n1_0E,>_it_n1_0F
		.BYTE	>_it_n1_10,>_it_n1_11,>_it_n1_12,>_it_n1_13,>_it_n1_14,>_it_n1_15,>_it_n1_16,>_it_n1_17
		.BYTE	>_it_n1_18,>_it_n1_19,>_it_n1_1A,>_it_n1_1B,>_it_n1_1C,>_it_n1_1D,>_it_n1_1E,>_it_n1_1F
		.BYTE	>_it_n1_20,>_it_n1_21,>_it_n1_22,>_it_n1_23,>_it_n1_24,>_it_n1_25,>_it_n1_26,>_it_n1_27
		.BYTE	>_it_n1_28,>_it_n1_29,>_it_n1_2A,>_it_n1_2B,>_it_n1_2C,>_it_n1_2D,>_it_n1_2E,>_it_n1_2F
		.BYTE	>_it_n1_30,>_it_n1_31,>_it_n1_32,>_it_n1_33,>_it_n1_34,>_it_n1_35,>_it_n1_36,>_it_n1_37
		.BYTE	>_it_n1_38,>_it_n1_39,>_it_n1_3A,>_it_n1_3B,>_it_n1_3C,>_it_n1_3D,>_it_n1_3E,>_it_n1_3F
		.BYTE	>_it_n1_40,>_it_n1_41,>_it_n1_42,>_it_n1_43,>_it_n1_44,>_it_n1_45,>_it_n1_46,>_it_n1_47
		.BYTE	>_it_n1_48,>_it_n1_49,>_it_n1_4A,>_it_n1_4B,>_it_n1_4C,>_it_n1_4D,>_it_n1_4E,>_it_n1_4F
		.BYTE	>_it_n1_50,>_it_n1_51,>_it_n1_52,>_it_n1_53,>_it_n1_54,>_it_n1_55,>_it_n1_56,>_it_n1_57
		.BYTE	>_it_n1_58,>_it_n1_59,>_it_n1_5A,>_it_n1_5B,>_it_n1_5C,>_it_n1_5D,>_it_n1_5E,>_it_n1_5F
		.BYTE	>_it_n1_60,>_it_n1_61,>_it_n1_62,>_it_n1_63,>_it_n1_64,>_it_n1_65,>_it_n1_66,>_it_n1_67
		.BYTE	>_it_n1_68,>_it_n1_69,>_it_n1_6A,>_it_n1_6B,>_it_n1_6C,>_it_n1_6D,>_it_n1_6E,>_it_n1_6F
		.BYTE	>_it_n1_70,>_it_n1_71,>_it_n1_72,>_it_n1_73,>_it_n1_74,>_it_n1_75,>_it_n1_76,>_it_n1_77
		.BYTE	>_it_n1_78,>_it_n1_79,>_it_n1_7A,>_it_n1_7B,>_it_n1_7C,>_it_n1_7D,>_it_n1_7E,>_it_n1_7F
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n1_82,>_it_n_empty,>_it_n_empty,>_it_n1_85,>_it_n1_86,>_it_n1_87
		.BYTE	>_it_n1_88,>_it_n_empty,>_it_n1_8A,>_it_n1_8B,>_it_n1_8C,>_it_n1_8D,>_it_n1_8E,>_it_n1_8F
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n1_92,>_it_n_empty,>_it_n1_94,>_it_n1_95,>_it_n1_96,>_it_n1_97
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n1_9F
		.BYTE	>_it_n_empty,>_it_n1_A1,>_it_n_empty,>_it_n1_A3,>_it_n_empty,>_it_n1_A5,>_it_n1_A6,>_it_n1_A7
		.BYTE	>_it_n1_A8,>_it_n1_A9,>_it_n1_AA,>_it_n1_AB,>_it_n1_AC,>_it_n1_AD,>_it_n1_AE,>_it_n1_AF
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n1_B2,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n1_B6,>_it_n1_B7
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n1_BC,>_it_n1_BD,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n1_C0,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n1_CC,>_it_n1_CD,>_it_n1_CE,>_it_n1_CF
		.BYTE	>_it_n1_D0,>_it_n1_D1,>_it_n1_D2,>_it_n1_D3,>_it_n_empty,>_it_n1_D5,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n1_D8,>_it_n1_D9,>_it_n_empty,>_it_n1_DB,>_it_n_empty,>_it_n1_DD,>_it_n1_DE,>_it_n1_DF
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty
		.BYTE	>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n_empty,>_it_n1_FE,>_it_n_empty
_it_n_empty:
		.BYTE	$FF
_it_n0_7E:	; Silver Apple
		.BYTE	$37,$13,$16,$20,$0F,$1C,$FF
_it_n0_7F:	; Golden Apple
		.BYTE	$2B,$19,$16,$0E,$0F,$18,$FF
_it_n0_00:	; Cypress Stick
		.BYTE	$27,$23,$1A,$1C,$0F,$1D,$1D,$FF
_it_n0_01:	; Club
		.BYTE	$27,$16,$1F,$0C,$FF
_it_n0_02:	; Copper Sword
		.BYTE	$27,$19,$1A,$1A,$0F,$1C,$FF
_it_n0_03:	; Magic Knife
		.BYTE	$31,$0B,$11,$13,$0D,$FF
_it_n0_04:	; Iron Spear
		.BYTE	$2D,$1C,$19,$18,$FF
_it_n0_05:	; Battle Axe
		.BYTE	$26,$0B,$1E,$1E,$16,$0F,$FF
_it_n0_06:	; Broad Sword
		.BYTE	$26,$1C,$19,$0B,$0E,$FF
_it_n0_07:	; Wizard's Wand
		.BYTE	$3B,$13,$24,$0B,$1C,$0E,$68,$1D,$FF
_it_n0_08:	; Poison Needle
		.BYTE	$34,$19,$13,$1D,$19,$18,$FF
_it_n0_09:	; Iron Claw
		.BYTE	$2D,$1C,$19,$18,$FF
_it_n0_0A:	; Thorn Whip
		.BYTE	$38,$12,$19,$1C,$18,$FF
_it_n0_0B:	; Giant Shears
		.BYTE	$2B,$13,$0B,$18,$1E,$FF
_it_n0_0C:	; Chain Sickle
		.BYTE	$27,$12,$0B,$13,$18,$FF
_it_n0_0D:	; Thor's Sword
		.BYTE	$38,$12,$19,$1C,$68,$1D,$FF
_it_n0_0E:	; Snowblast Sword
		.BYTE	$37,$18,$19,$21,$0C,$16,$0B,$1D,$1E,$FF
_it_n0_0F:	; Demon Axe
		.BYTE	$28,$0F,$17,$19,$18,$FF
_it_n0_10:	; Staff of Rain
		.BYTE	$37,$1E,$0B,$10,$10,$50,$19,$10,$FF
_it_n0_11:	; Sword of Gaia
		.BYTE	$37,$21,$19,$1C,$0E,$50,$19,$10,$FF
_it_n0_12:	; Staff of Reflection
		.BYTE	$37,$1E,$0B,$10,$10,$50,$19,$10,$FF
_it_n0_13:	; Sword of Destruction
		.BYTE	$37,$21,$19,$1C,$0E,$50,$19,$10,$FF
_it_n0_14:	; Multi-edge Sword
		.BYTE	$31,$1F,$16,$1E,$13,$6B,$0F,$0E,$11,$0F,$FF
_it_n0_15:	; Staff of Force
		.BYTE	$37,$1E,$0B,$10,$10,$50,$19,$10,$FF
_it_n0_16:	; Sword of Illusion
		.BYTE	$37,$21,$19,$1C,$0E,$50,$19,$10,$FF
_it_n0_17:	; Zombie Slasher
		.BYTE	$3E,$19,$17,$0C,$13,$0F,$FF
_it_n0_18:	; Falcon Sword
		.BYTE	$2A,$0B,$16,$0D,$19,$18,$FF
_it_n0_19:	; Sledge Hammer
		.BYTE	$37,$16,$0F,$0E,$11,$0F,$FF
_it_n0_1A:	; Thunder Sword
		.BYTE	$38,$12,$1F,$18,$0E,$0F,$1C,$FF
_it_n0_1B:	; Staff of Thunder
		.BYTE	$37,$1E,$0B,$10,$10,$50,$19,$10,$FF
_it_n0_1C:	; Sword of Kings
		.BYTE	$37,$21,$19,$1C,$0E,$50,$19,$10,$FF
_it_n0_1D:	; Orochi Sword
		.BYTE	$33,$1C,$19,$0D,$12,$13,$FF
_it_n0_1E:	; Dragon Killer
		.BYTE	$28,$1C,$0B,$11,$19,$18,$FF
_it_n0_1F:	; Staff of Judgment
		.BYTE	$37,$1E,$0B,$10,$10,$50,$19,$10,$FF
_it_n0_20:	; Clothes
		.BYTE	$27,$16,$19,$1E,$12,$0F,$1D,$FF
_it_n0_21:	; Training Suit
		.BYTE	$38,$1C,$0B,$13,$18,$13,$18,$11,$FF
_it_n0_22:	; Leather Armor
		.BYTE	$30,$0F,$0B,$1E,$12,$0F,$1C,$FF
_it_n0_23:	; Flashy Clothes
		.BYTE	$2A,$16,$0B,$1D,$12,$23,$FF
_it_n0_24:	; Half Plate Armor
		.BYTE	$2C,$0B,$16,$10,$50,$34,$16,$0B,$1E,$0F,$FF
_it_n0_25:	; Full Plate Armor
		.BYTE	$2A,$1F,$16,$16,$50,$34,$16,$0B,$1E,$0F,$FF
_it_n0_26:	; Magic Armor
		.BYTE	$31,$0B,$11,$13,$0D,$FF
_it_n0_27:	; Cloak of Evasion
		.BYTE	$27,$16,$19,$0B,$15,$50,$19,$10,$FF
_it_n0_28:	; Armor of Radiance
		.BYTE	$25,$1C,$17,$19,$1C,$50,$19,$10,$FF
_it_n0_29:	; Iron Apron
		.BYTE	$2D,$1C,$19,$18,$FF
_it_n0_2A:	; Animal Suit
		.BYTE	$25,$18,$13,$17,$0B,$16,$FF
_it_n0_2B:	; Fighting Suit
		.BYTE	$2A,$13,$11,$12,$1E,$13,$18,$11,$FF
_it_n0_2C:	; Sacred Robe
		.BYTE	$37,$0B,$0D,$1C,$0F,$0E,$FF
_it_n0_2D:	; Armor of Hades
		.BYTE	$25,$1C,$17,$19,$1C,$50,$19,$10,$FF
_it_n0_2E:	; Water Flying Cloth
		.BYTE	$3B,$0B,$1E,$0F,$1C,$50,$2A,$16,$23,$13,$18,$11,$FF
_it_n0_2F:	; Chain Mail
		.BYTE	$27,$12,$0B,$13,$18,$FF
_it_n0_30:	; Wayfarer's Clothes
		.BYTE	$3B,$0B,$23,$10,$0B,$1C,$0F,$1C,$68,$1D,$FF
_it_n0_31:	; Revealing Swimsuit
		.BYTE	$36,$0F,$20,$0F,$0B,$16,$13,$18,$11,$FF
_it_n0_32:	; Magic Bikini
		.BYTE	$31,$0B,$11,$13,$0D,$FF
_it_n0_33:	; Shell Armor
		.BYTE	$37,$12,$0F,$16,$16,$FF
_it_n0_34:	; Armor of Terrafirma
		.BYTE	$25,$1C,$17,$19,$1C,$50,$19,$10,$FF
_it_n0_35:	; Dragon Mail
		.BYTE	$28,$1C,$0B,$11,$19,$18,$FF
_it_n0_36:	; Swordedge Armor
		.BYTE	$37,$21,$19,$1C,$0E,$0F,$0E,$11,$0F,$FF
_it_n0_37:	; Angel's Robe
		.BYTE	$25,$18,$11,$0F,$16,$68,$1D,$FF
_it_n0_38:	; Leather Shield
		.BYTE	$30,$0F,$0B,$1E,$12,$0F,$1C,$FF
_it_n0_39:	; Iron Shield
		.BYTE	$2D,$1C,$19,$18,$FF
_it_n0_3A:	; Shield of Strength
		.BYTE	$37,$12,$13,$0F,$16,$0E,$50,$19,$10,$FF
_it_n0_3B:	; Shield of Heroes
		.BYTE	$37,$12,$13,$0F,$16,$0E,$50,$19,$10,$FF
_it_n0_3C:	; Shield of Sorrow
		.BYTE	$37,$12,$13,$0F,$16,$0E,$50,$19,$10,$FF
_it_n0_3D:	; Bronze Shield
		.BYTE	$26,$1C,$19,$18,$24,$0F,$FF
_it_n0_3E:	; Silver Shield
		.BYTE	$37,$13,$16,$20,$0F,$1C,$FF
_it_n0_3F:	; Golden Crown
		.BYTE	$2B,$19,$16,$0E,$0F,$18,$FF
_it_n0_40:	; Iron Helmet
		.BYTE	$2D,$1C,$19,$18,$FF
_it_n0_41:	; Mysterious Hat
		.BYTE	$31,$23,$1D,$1E,$0F,$1C,$13,$19,$1F,$1D,$FF
_it_n0_42:	; Unlucky Helmet
		.BYTE	$39,$18,$16,$1F,$0D,$15,$23,$FF
_it_n0_43:	; Turban
		.BYTE	$38,$1F,$1C,$0C,$0B,$18,$FF
_it_n0_44:	; Noh Mask
		.BYTE	$32,$19,$12,$FF
_it_n0_45:	; Leather Helmet
		.BYTE	$30,$0F,$0B,$1E,$12,$0F,$1C,$FF
_it_n0_46:	; Iron Mask
		.BYTE	$2D,$1C,$19,$18,$FF
_it_n0_47:	; Sacred Amulet
		.BYTE	$37,$0B,$0D,$1C,$0F,$0E,$FF
_it_n0_48:	; Ring of Life
		.BYTE	$36,$13,$18,$11,$50,$19,$10,$FF
_it_n0_49:	; Shoes of Happiness
		.BYTE	$37,$12,$19,$0F,$1D,$50,$19,$10,$FF
_it_n0_4A:	; Golden Claw
		.BYTE	$2B,$19,$16,$0E,$0F,$18,$FF
_it_n0_4B:	; Meteorite Armband
		.BYTE	$31,$0F,$1E,$0F,$19,$1C,$13,$1E,$0F,$FF
_it_n0_4C:	; Book of Satori
		.BYTE	$26,$19,$19,$15,$50,$19,$10,$FF
_it_n0_4D:	; (blank)
		.BYTE	$50,$50,$FF
_it_n0_4E:	; Wizard's Ring
		.BYTE	$3B,$13,$24,$0B,$1C,$0E,$68,$1D,$FF
_it_n0_4F:	; Black Pepper
		.BYTE	$26,$16,$0B,$0D,$15,$FF
_it_n0_50:	; Sage's Stone
		.BYTE	$37,$0B,$11,$0F,$68,$1D,$FF
_it_n0_51:	; Mirror of Ra
		.BYTE	$31,$13,$1C,$1C,$19,$1C,$50,$19,$10,$FF
_it_n0_52:	; Vase of Drought
		.BYTE	$3A,$0B,$1D,$0F,$50,$19,$10,$FF
_it_n0_53:	; Lamp of Darkness
		.BYTE	$30,$0B,$17,$1A,$50,$19,$10,$FF
_it_n0_54:	; Staff of Change
		.BYTE	$37,$1E,$0B,$10,$10,$50,$19,$10,$FF
_it_n0_55:	; Stone of Life
		.BYTE	$37,$1E,$19,$18,$0F,$50,$19,$10,$FF
_it_n0_56:	; Invisibility Herb
		.BYTE	$2D,$18,$20,$13,$1D,$13,$0C,$13,$16,$13,$1E,$23,$FF
_it_n0_57:	; Magic Ball
		.BYTE	$31,$0B,$11,$13,$0D,$FF
_it_n0_58:	; Thief's Key
		.BYTE	$38,$12,$13,$0F,$10,$68,$1D,$FF
_it_n0_59:	; Magic Key
		.BYTE	$31,$0B,$11,$13,$0D,$FF
_it_n0_5A:	; Final Key
		.BYTE	$2A,$13,$18,$0B,$16,$FF
_it_n0_5B:	; Dream Ruby
		.BYTE	$28,$1C,$0F,$0B,$17,$FF
_it_n0_5C:	; Wake Up Powder
		.BYTE	$3B,$0B,$15,$0F,$50,$39,$1A,$FF
_it_n0_5D:	; Royal Scroll
		.BYTE	$36,$19,$23,$0B,$16,$FF
_it_n0_5E:	; Oricon
		.BYTE	$33,$1C,$13,$0D,$19,$18,$FF
_it_n0_5F:	; Strength Seed
		.BYTE	$37,$1E,$1C,$0F,$18,$11,$1E,$12,$FF
_it_n0_60:	; Agility Seed
		.BYTE	$25,$11,$13,$16,$13,$1E,$23,$FF
_it_n0_61:	; Vitality Seed
		.BYTE	$3A,$13,$1E,$0B,$16,$13,$1E,$23,$FF
_it_n0_62:	; Luck Seed
		.BYTE	$30,$1F,$0D,$15,$FF
_it_n0_63:	; Intelligence Seed
		.BYTE	$2D,$18,$1E,$0F,$16,$16,$13,$11,$0F,$18,$0D,$0F,$FF
_it_n0_64:	; Acorns of Life
		.BYTE	$25,$0D,$19,$1C,$18,$1D,$50,$19,$10,$FF
_it_n0_65:	; Medical Herb
		.BYTE	$31,$0F,$0E,$13,$0D,$0B,$16,$FF
_it_n0_66:	; Antidote Herb
		.BYTE	$25,$18,$1E,$13,$0E,$19,$1E,$0F,$FF
_it_n0_67:	; Fairy Water
		.BYTE	$2A,$0B,$13,$1C,$23,$FF
_it_n0_68:	; Wing of Wyvern
		.BYTE	$3B,$13,$18,$11,$50,$19,$10,$FF
_it_n0_69:	; Leaf of World Tree
		.BYTE	$30,$0F,$0B,$10,$50,$19,$10,$FF
_it_n0_6A:	; (blank)
		.BYTE	$50,$50,$50,$FF
_it_n0_6B:	; Locket of Love
		.BYTE	$30,$19,$0D,$15,$0F,$1E,$50,$19,$10,$FF
_it_n0_6C:	; Full Moon Herb
		.BYTE	$2A,$1F,$16,$16,$50,$31,$19,$19,$18,$FF
_it_n0_6D:	; Water Blaster
		.BYTE	$3B,$0B,$1E,$0F,$1C,$FF
_it_n0_6E:	; Sailor's Thigh Bone
		.BYTE	$37,$0B,$13,$16,$19,$1C,$68,$1D,$FF
_it_n0_6F:	; Echoing Flute
		.BYTE	$29,$0D,$12,$19,$13,$18,$11,$FF
_it_n0_70:	; Fairy Flute
		.BYTE	$2A,$0B,$13,$1C,$23,$FF
_it_n0_71:	; Silver Harp
		.BYTE	$37,$13,$16,$20,$0F,$1C,$FF
_it_n0_72:	; Sphere of Light
		.BYTE	$37,$1A,$12,$0F,$1C,$0F,$50,$19,$10,$FF
_it_n0_73:	; Poison Moth Powder
		.BYTE	$34,$19,$13,$1D,$19,$18,$50,$31,$19,$1E,$12,$FF
_it_n0_74:	; Spider's Web
		.BYTE	$37,$1A,$13,$0E,$0F,$1C,$68,$1D,$FF
_it_n0_75:	; Stone of Sunlight
		.BYTE	$37,$1E,$19,$18,$0F,$50,$19,$10,$FF
_it_n0_76:	; Rainbow Drop
		.BYTE	$36,$0B,$13,$18,$0C,$19,$21,$FF
_it_n0_77:	; Silver Orb
		.BYTE	$37,$13,$16,$20,$0F,$1C,$FF
_it_n0_78:	; Red Orb
		.BYTE	$36,$0F,$0E,$FF
_it_n0_79:	; Yellow Orb
		.BYTE	$3D,$0F,$16,$16,$19,$21,$FF
_it_n0_7A:	; Purple Orb
		.BYTE	$34,$1F,$1C,$1A,$16,$0F,$FF
_it_n0_7B:	; Blue Orb
		.BYTE	$26,$16,$1F,$0F,$FF
_it_n0_7D:	; Mystic Nut
		.BYTE	$31,$23,$1D,$1E,$13,$0D,$FF
_it_n0_7C:	; Green Orb
		.BYTE	$2B,$1C,$0F,$0F,$18,$FF
_it_n1_7E:	; Silver Apple
		.BYTE	$25,$1A,$1A,$16,$0F,$FF
_it_n1_7F:	; Golden Apple
		.BYTE	$25,$1A,$1A,$16,$0F,$FF
_it_n1_00:	; Cypress Stick
		.BYTE	$37,$1E,$13,$0D,$15,$FF
_it_n1_01:	; Club
		.BYTE	$FF
_it_n1_02:	; Copper Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n1_03:	; Magic Knife
		.BYTE	$2F,$18,$13,$10,$0F,$FF
_it_n1_04:	; Iron Spear
		.BYTE	$37,$1A,$0F,$0B,$1C,$FF
_it_n1_05:	; Battle Axe
		.BYTE	$25,$22,$0F,$FF
_it_n1_06:	; Broad Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n1_07:	; Wizard's Wand
		.BYTE	$3B,$0B,$18,$0E,$FF
_it_n1_08:	; Poison Needle
		.BYTE	$32,$0F,$0F,$0E,$16,$0F,$FF
_it_n1_09:	; Iron Claw
		.BYTE	$27,$16,$0B,$21,$FF
_it_n1_0A:	; Thorn Whip
		.BYTE	$3B,$12,$13,$1A,$FF
_it_n1_0B:	; Giant Shears
		.BYTE	$37,$12,$0F,$0B,$1C,$1D,$FF
_it_n1_0C:	; Chain Sickle
		.BYTE	$37,$13,$0D,$15,$16,$0F,$FF
_it_n1_0D:	; Thor's Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n1_0E:	; Snowblast Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n1_0F:	; Demon Axe
		.BYTE	$25,$22,$0F,$FF
_it_n1_10:	; Staff of Rain
		.BYTE	$36,$0B,$13,$18,$FF
_it_n1_11:	; Sword of Gaia
		.BYTE	$2B,$0B,$13,$0B,$FF
_it_n1_12:	; Staff of Reflection
		.BYTE	$36,$0F,$10,$16,$0F,$0D,$1E,$13,$19,$18,$FF
_it_n1_13:	; Sword of Destruction
		.BYTE	$28,$0F,$1D,$1E,$1C,$1F,$0D,$1E,$13,$19,$18,$FF
_it_n1_14:	; Multi-edge Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n1_15:	; Staff of Force
		.BYTE	$2A,$19,$1C,$0D,$0F,$FF
_it_n1_16:	; Sword of Illusion
		.BYTE	$2D,$16,$16,$1F,$1D,$13,$19,$18,$FF
_it_n1_17:	; Zombie Slasher
		.BYTE	$37,$16,$0B,$1D,$12,$0F,$1C,$FF
_it_n1_18:	; Falcon Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n1_19:	; Sledge Hammer
		.BYTE	$2C,$0B,$17,$17,$0F,$1C,$FF
_it_n1_1A:	; Thunder Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n1_1B:	; Staff of Thunder
		.BYTE	$38,$12,$1F,$18,$0E,$0F,$1C,$FF
_it_n1_1C:	; Sword of Kings
		.BYTE	$2F,$13,$18,$11,$1D,$FF
_it_n1_1D:	; Orochi Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n1_1E:	; Dragon Killer
		.BYTE	$2F,$13,$16,$16,$0F,$1C,$FF
_it_n1_1F:	; Staff of Judgment
		.BYTE	$2E,$1F,$0E,$11,$17,$0F,$18,$1E,$FF
_it_n1_20:	; Clothes
		.BYTE	$FF
_it_n1_21:	; Training Suit
		.BYTE	$37,$1F,$13,$1E,$FF
_it_n1_22:	; Leather Armor
		.BYTE	$25,$1C,$17,$19,$1C,$FF
_it_n1_23:	; Flashy Clothes
		.BYTE	$27,$16,$19,$1E,$12,$0F,$1D,$FF
_it_n1_24:	; Half Plate Armor
		.BYTE	$25,$1C,$17,$19,$1C,$FF
_it_n1_25:	; Full Plate Armor
		.BYTE	$25,$1C,$17,$19,$1C,$FF
_it_n1_26:	; Magic Armor
		.BYTE	$25,$1C,$17,$19,$1C,$FF
_it_n1_27:	; Cloak of Evasion
		.BYTE	$29,$20,$0B,$1D,$13,$19,$18,$FF
_it_n1_28:	; Armor of Radiance
		.BYTE	$36,$0B,$0E,$13,$0B,$18,$0D,$0F,$FF
_it_n1_29:	; Iron Apron
		.BYTE	$25,$1A,$1C,$19,$18,$FF
_it_n1_2A:	; Animal Suit
		.BYTE	$37,$1F,$13,$1E,$FF
_it_n1_2B:	; Fighting Suit
		.BYTE	$37,$1F,$13,$1E,$FF
_it_n1_2C:	; Sacred Robe
		.BYTE	$36,$19,$0C,$0F,$FF
_it_n1_2D:	; Armor of Hades
		.BYTE	$2C,$0B,$0E,$0F,$1D,$FF
_it_n1_2E:	; Water Flying Cloth
		.BYTE	$27,$16,$19,$1E,$12,$FF
_it_n1_2F:	; Chain Mail
		.BYTE	$31,$0B,$13,$16,$FF
_it_n1_30:	; Wayfarer's Clothes
		.BYTE	$27,$16,$19,$1E,$12,$0F,$1D,$FF
_it_n1_31:	; Revealing Swimsuit
		.BYTE	$37,$21,$13,$17,$1D,$1F,$13,$1E,$FF
_it_n1_32:	; Magic Bikini
		.BYTE	$26,$13,$15,$13,$18,$13,$FF
_it_n1_33:	; Shell Armor
		.BYTE	$25,$1C,$17,$19,$1C,$FF
_it_n1_34:	; Armor of Terrafirma
		.BYTE	$38,$0F,$1C,$1C,$0B,$10,$13,$1C,$17,$0B,$FF
_it_n1_35:	; Dragon Mail
		.BYTE	$31,$0B,$13,$16,$FF
_it_n1_36:	; Swordedge Armor
		.BYTE	$25,$1C,$17,$19,$1C,$FF
_it_n1_37:	; Angel's Robe
		.BYTE	$36,$19,$0C,$0F,$FF
_it_n1_38:	; Leather Shield
		.BYTE	$37,$12,$13,$0F,$16,$0E,$FF
_it_n1_39:	; Iron Shield
		.BYTE	$37,$12,$13,$0F,$16,$0E,$FF
_it_n1_3A:	; Shield of Strength
		.BYTE	$37,$1E,$1C,$0F,$18,$11,$1E,$12,$FF
_it_n1_3B:	; Shield of Heroes
		.BYTE	$2C,$0F,$1C,$19,$0F,$1D,$FF
_it_n1_3C:	; Shield of Sorrow
		.BYTE	$37,$19,$1C,$1C,$19,$21,$FF
_it_n1_3D:	; Bronze Shield
		.BYTE	$37,$12,$13,$0F,$16,$0E,$FF
_it_n1_3E:	; Silver Shield
		.BYTE	$37,$12,$13,$0F,$16,$0E,$FF
_it_n1_3F:	; Golden Crown
		.BYTE	$27,$1C,$19,$21,$18,$FF
_it_n1_40:	; Iron Helmet
		.BYTE	$2C,$0F,$16,$17,$0F,$1E,$FF
_it_n1_41:	; Mysterious Hat
		.BYTE	$2C,$0B,$1E,$FF
_it_n1_42:	; Unlucky Helmet
		.BYTE	$2C,$0F,$16,$17,$0F,$1E,$FF
_it_n1_43:	; Turban
		.BYTE	$FF
_it_n1_44:	; Noh Mask
		.BYTE	$31,$0B,$1D,$15,$FF
_it_n1_45:	; Leather Helmet
		.BYTE	$2C,$0F,$16,$17,$0F,$1E,$FF
_it_n1_46:	; Iron Mask
		.BYTE	$31,$0B,$1D,$15,$FF
_it_n1_47:	; Sacred Amulet
		.BYTE	$25,$17,$1F,$16,$0F,$1E,$FF
_it_n1_48:	; Ring of Life
		.BYTE	$30,$13,$10,$0F,$FF
_it_n1_49:	; Shoes of Happiness
		.BYTE	$2C,$0B,$1A,$1A,$13,$18,$0F,$1D,$1D,$FF
_it_n1_4A:	; Golden Claw
		.BYTE	$27,$16,$0B,$21,$FF
_it_n1_4B:	; Meteorite Armband
		.BYTE	$25,$1C,$17,$0C,$0B,$18,$0E,$FF
_it_n1_4C:	; Book of Satori
		.BYTE	$37,$0B,$1E,$19,$1C,$13,$FF
_it_n1_4D:	; (blank)
		.BYTE	$FF
_it_n1_4E:	; Wizard's Ring
		.BYTE	$36,$13,$18,$11,$FF
_it_n1_4F:	; Black Pepper
		.BYTE	$34,$0F,$1A,$1A,$0F,$1C,$FF
_it_n1_50:	; Sage's Stone
		.BYTE	$37,$1E,$19,$18,$0F,$FF
_it_n1_51:	; Mirror of Ra
		.BYTE	$36,$0B,$FF
_it_n1_52:	; Vase of Drought
		.BYTE	$28,$1C,$19,$1F,$11,$12,$1E,$FF
_it_n1_53:	; Lamp of Darkness
		.BYTE	$28,$0B,$1C,$15,$18,$0F,$1D,$1D,$FF
_it_n1_54:	; Staff of Change
		.BYTE	$27,$12,$0B,$18,$11,$0F,$FF
_it_n1_55:	; Stone of Life
		.BYTE	$30,$13,$10,$0F,$FF
_it_n1_56:	; Invisibility Herb
		.BYTE	$2C,$0F,$1C,$0C,$FF
_it_n1_57:	; Magic Ball
		.BYTE	$26,$0B,$16,$16,$FF
_it_n1_58:	; Thief's Key
		.BYTE	$2F,$0F,$23,$FF
_it_n1_59:	; Magic Key
		.BYTE	$2F,$0F,$23,$FF
_it_n1_5A:	; Final Key
		.BYTE	$2F,$0F,$23,$FF
_it_n1_5B:	; Dream Ruby
		.BYTE	$36,$1F,$0C,$23,$FF
_it_n1_5C:	; Wake Up Powder
		.BYTE	$34,$19,$21,$0E,$0F,$1C,$FF
_it_n1_5D:	; Royal Scroll
		.BYTE	$37,$0D,$1C,$19,$16,$16,$FF
_it_n1_5E:	; Oricon
		.BYTE	$FF
_it_n1_5F:	; Strength Seed
		.BYTE	$37,$0F,$0F,$0E,$FF
_it_n1_60:	; Agility Seed
		.BYTE	$37,$0F,$0F,$0E,$FF
_it_n1_61:	; Vitality Seed
		.BYTE	$37,$0F,$0F,$0E,$FF
_it_n1_62:	; Luck Seed
		.BYTE	$37,$0F,$0F,$0E,$FF
_it_n1_63:	; Intelligence Seed
		.BYTE	$37,$0F,$0F,$0E,$FF
_it_n1_64:	; Acorns of Life
		.BYTE	$30,$13,$10,$0F,$FF
_it_n1_65:	; Medical Herb
		.BYTE	$2C,$0F,$1C,$0C,$FF
_it_n1_66:	; Antidote Herb
		.BYTE	$2C,$0F,$1C,$0C,$FF
_it_n1_67:	; Fairy Water
		.BYTE	$3B,$0B,$1E,$0F,$1C,$FF
_it_n1_68:	; Wing of Wyvern
		.BYTE	$3B,$23,$20,$0F,$1C,$18,$FF
_it_n1_69:	; Leaf of World Tree
		.BYTE	$3B,$19,$1C,$16,$0E,$50,$38,$1C,$0F,$0F,$FF
_it_n1_6A:	; (blank)
		.BYTE	$FF
_it_n1_6B:	; Locket of Love
		.BYTE	$30,$19,$20,$0F,$FF
_it_n1_6C:	; Full Moon Herb
		.BYTE	$2C,$0F,$1C,$0C,$FF
_it_n1_6D:	; Water Blaster
		.BYTE	$26,$16,$0B,$1D,$1E,$0F,$1C,$FF
_it_n1_6E:	; Sailor's Thigh Bone
		.BYTE	$38,$12,$13,$11,$12,$50,$26,$19,$18,$0F,$FF
_it_n1_6F:	; Echoing Flute
		.BYTE	$2A,$16,$1F,$1E,$0F,$FF
_it_n1_70:	; Fairy Flute
		.BYTE	$2A,$16,$1F,$1E,$0F,$FF
_it_n1_71:	; Silver Harp
		.BYTE	$2C,$0B,$1C,$1A,$FF
_it_n1_72:	; Sphere of Light
		.BYTE	$30,$13,$11,$12,$1E,$FF
_it_n1_73:	; Poison Moth Powder
		.BYTE	$34,$19,$21,$0E,$0F,$1C,$FF
_it_n1_74:	; Spider's Web
		.BYTE	$3B,$0F,$0C,$FF
_it_n1_75:	; Stone of Sunlight
		.BYTE	$37,$1F,$18,$16,$13,$11,$12,$1E,$FF
_it_n1_76:	; Rainbow Drop
		.BYTE	$28,$1C,$19,$1A,$FF
_it_n1_77:	; Silver Orb
		.BYTE	$33,$1C,$0C,$FF
_it_n1_78:	; Red Orb
		.BYTE	$33,$1C,$0C,$FF
_it_n1_79:	; Yellow Orb
		.BYTE	$33,$1C,$0C,$FF
_it_n1_7A:	; Purple Orb
		.BYTE	$33,$1C,$0C,$FF
_it_n1_7B:	; Blue Orb
		.BYTE	$33,$1C,$0C,$FF
_it_n1_7D:	; Mystic Nut
		.BYTE	$32,$1F,$1E,$FF
_it_n1_7C:	; Green Orb
		.BYTE	$33,$1C,$0C,$FF
_it_n0_82:	; Bronze knife
		.BYTE	$26,$1C,$19,$18,$24,$0F,$FF
_it_n1_82:	; Bronze knife
		.BYTE	$15,$18,$13,$10,$0F,$FF
_it_n0_83:	; Boomerang
		.BYTE	$26,$19,$19,$17,$0F,$1C,$0B,$18,$11,$FF
_it_n0_84:	; Bladerang
		.BYTE	$26,$16,$0B,$0E,$0F,$1C,$0B,$18,$11,$FF
_it_n0_85:	; Chain whip
		.BYTE	$27,$12,$0B,$13,$18,$FF
_it_n1_85:	; Chain whip
		.BYTE	$21,$12,$13,$1A,$FF
_it_n0_8D:	; Metal Knuckles
		.BYTE	$31,$0F,$1E,$0B,$16,$FF
_it_n1_8D:	; Metal Knuckles
		.BYTE	$2F,$18,$1F,$0D,$15,$16,$0F,$1D,$FF
_it_n0_8F:	; Spiked whip
		.BYTE	$37,$1A,$13,$15,$0F,$0E,$FF
_it_n1_8F:	; Spiked whip
		.BYTE	$21,$12,$13,$1A,$FF
_it_n0_90:	; Flamerang
		.BYTE	$2A,$16,$0B,$17,$0F,$1C,$0B,$18,$11,$FF
_it_n0_97:	; Flame Sword
		.BYTE	$2A,$16,$0B,$17,$0F,$FF
_it_n1_97:	; Flame Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n0_A7:	; Scale shield
		.BYTE	$37,$0D,$0B,$16,$0F,$FF
_it_n1_A7:	; Scale shield
		.BYTE	$1D,$12,$13,$0F,$16,$0E,$FF
_it_n0_B2:	; Leather dress
		.BYTE	$30,$0F,$0B,$1E,$12,$0F,$1C,$FF
_it_n1_B2:	; Leather dress
		.BYTE	$0E,$1C,$0F,$1D,$1D,$FF
_it_n0_A9:	; Magic shield
		.BYTE	$31,$0B,$11,$13,$0D,$FF
_it_n1_A9:	; Magic shield
		.BYTE	$1D,$12,$13,$0F,$16,$0E,$FF
_it_n0_DB:	; Mythril helm
		.BYTE	$31,$23,$1E,$12,$1C,$13,$16,$FF
_it_n1_DB:	; Mythril helm
		.BYTE	$12,$0F,$16,$17,$FF
_it_n0_CC:	; Wooden Hat
		.BYTE	$3B,$19,$19,$0E,$0F,$18,$FF
_it_n1_CC:	; Wooden Hat
		.BYTE	$2C,$0B,$1E,$FF
_it_n0_CD:	; Feathered Cap
		.BYTE	$2A,$0F,$0B,$1E,$12,$0F,$1C,$0F,$0E,$FF
_it_n1_CD:	; Feathered Cap
		.BYTE	$27,$0B,$1A,$FF
_it_n0_CE:	; Fur Hood
		.BYTE	$2A,$1F,$1C,$FF
_it_n1_CE:	; Fur Hood
		.BYTE	$2C,$19,$19,$0E,$FF
_it_n0_CF:	; Bunny Ears
		.BYTE	$26,$1F,$18,$18,$23,$FF
_it_n1_CF:	; Bunny Ears
		.BYTE	$29,$0B,$1C,$1D,$FF
_it_n0_D1:	; Silver Barrette
		.BYTE	$37,$13,$16,$20,$0F,$1C,$FF
_it_n1_D1:	; Silver Barrette
		.BYTE	$26,$0B,$1C,$1C,$0F,$1E,$1E,$0F,$FF
_it_n0_D2:	; Silk Hat
		.BYTE	$37,$13,$16,$15,$FF
_it_n1_D2:	; Silk Hat
		.BYTE	$2C,$0B,$1E,$FF
_it_n0_D5:	; Thinking Cap
		.BYTE	$38,$12,$13,$18,$15,$13,$18,$11,$FF
_it_n1_D5:	; Thinking Cap
		.BYTE	$27,$0B,$1A,$FF
_it_n0_A8:	; Silver platter
		.BYTE	$37,$13,$16,$20,$0F,$1C,$FF
_it_n1_A8:	; Silver platter
		.BYTE	$1A,$16,$0B,$1E,$1E,$0F,$1C,$FF
_it_n0_AB:	; Ice shield
		.BYTE	$2D,$0D,$0F,$FF
_it_n1_AB:	; Ice shield
		.BYTE	$1D,$12,$13,$0F,$16,$0E,$FF
_it_n0_AC:	; Flame shield
		.BYTE	$2A,$16,$0B,$17,$0F,$FF
_it_n1_AC:	; Flame shield
		.BYTE	$1D,$12,$13,$0F,$16,$0E,$FF
_it_n0_AF:	; Mirror shield
		.BYTE	$31,$13,$1C,$1C,$19,$1C,$FF
_it_n1_AF:	; Mirror shield
		.BYTE	$1D,$12,$13,$0F,$16,$0E,$FF
_it_n0_86:	; Staff of antimagic
		.BYTE	$37,$1E,$0B,$10,$10,$50,$19,$10,$FF
_it_n1_86:	; Staff of antimagic
		.BYTE	$0B,$18,$1E,$13,$17,$0B,$11,$13,$0D,$FF
_it_n0_87:	; Morning star
		.BYTE	$31,$19,$1C,$18,$13,$18,$11,$FF
_it_n1_87:	; Morning star
		.BYTE	$1D,$1E,$0B,$1C,$FF
_it_n0_88:	; Snooze stick
		.BYTE	$37,$18,$19,$19,$24,$0F,$FF
_it_n1_88:	; Snooze stick
		.BYTE	$1D,$1E,$13,$0D,$15,$FF
_it_n0_8A:	; Rod of Life
		.BYTE	$36,$19,$0E,$50,$19,$10,$FF
_it_n1_8A:	; Rod of Life
		.BYTE	$30,$13,$10,$0F,$FF
_it_n0_8B:	; Silver lance
		.BYTE	$37,$13,$16,$20,$0F,$1C,$FF
_it_n1_8B:	; Silver lance
		.BYTE	$16,$0B,$18,$0D,$0F,$FF
_it_n0_8E:	; Rune staff
		.BYTE	$36,$1F,$18,$0F,$FF
_it_n1_8E:	; Rune staff
		.BYTE	$1D,$1E,$0B,$10,$10,$FF
_it_n0_92:	; Sage's staff
		.BYTE	$37,$0B,$11,$0F,$68,$1D,$FF
_it_n1_92:	; Sage's staff
		.BYTE	$1D,$1E,$0B,$10,$10,$FF
_it_n0_94:	; Uber Falcon Sword
		.BYTE	$39,$0C,$0F,$1C,$50,$2A,$0B,$16,$0D,$19,$18,$FF
_it_n1_94:	; Uber Falcon Sword
		.BYTE	$37,$21,$19,$1C,$0E,$FF
_it_n0_95:	; Great axe
		.BYTE	$2B,$1C,$0F,$0B,$1E,$FF
_it_n1_95:	; Great axe
		.BYTE	$0B,$22,$0F,$FF
_it_n0_96:	; War hammer
		.BYTE	$3B,$0B,$1C,$FF
_it_n1_96:	; War hammer
		.BYTE	$12,$0B,$17,$17,$0F,$1C,$FF
_it_n0_D3:	; Horned Hat
		.BYTE	$2C,$19,$1C,$18,$0F,$0E,$FF
_it_n1_D3:	; Horned Hat
		.BYTE	$2C,$0B,$1E,$FF
_it_n0_D9:	; Thief's Turban
		.BYTE	$38,$12,$13,$0F,$10,$68,$1D,$FF
_it_n1_D9:	; Thief's Turban
		.BYTE	$38,$1F,$1C,$0C,$0B,$18,$FF
_it_n0_D8:	; Phantom Mask
		.BYTE	$34,$12,$0B,$18,$1E,$19,$17,$FF
_it_n1_D8:	; Phantom Mask
		.BYTE	$31,$0B,$1D,$15,$FF
_it_n0_DD:	; Great Helm
		.BYTE	$2B,$1C,$0F,$0B,$1E,$FF
_it_n1_DD:	; Great Helm
		.BYTE	$2C,$0F,$16,$17,$FF
_it_n0_DE:	; Ortega's helm
		.BYTE	$33,$1C,$1E,$0F,$11,$0B,$67,$1D,$FF
_it_n1_DE:	; Ortega's helm
		.BYTE	$12,$0F,$16,$17,$FF
_it_n0_89:	; Slapstick
		.BYTE	$37,$16,$0B,$1A,$1D,$1E,$13,$0D,$15,$FF
_it_n0_8C:	; Magic Abacus
		.BYTE	$31,$0B,$11,$13,$0D,$FF
_it_n1_8C:	; Magic Abacus
		.BYTE	$25,$0C,$0B,$0D,$1F,$1D,$FF
_it_n0_93:	; Dragontail
		.BYTE	$28,$1C,$0B,$11,$19,$18,$1E,$0B,$13,$16,$FF
_it_n0_9F:	; Dragon claw
		.BYTE	$28,$1C,$0B,$11,$19,$18,$FF
_it_n1_9F:	; Dragon claw
		.BYTE	$0D,$16,$0B,$21,$FF
_it_n0_A1:	; Gringham whip
		.BYTE	$2B,$1C,$13,$18,$11,$12,$0B,$17,$FF
_it_n1_A1:	; Gringham whip
		.BYTE	$21,$12,$13,$1A,$FF
_it_n0_A0:	; Thunderang
		.BYTE	$38,$12,$1F,$18,$0E,$0F,$1C,$0B,$18,$11,$FF
_it_n0_A3:	; Shining Claw
		.BYTE	$37,$12,$13,$18,$13,$18,$11,$FF
_it_n1_A3:	; Shining Claw
		.BYTE	$27,$16,$0B,$21,$FF
_it_n0_A5:	; Sword of Light
		.BYTE	$37,$21,$19,$1C,$0E,$50,$19,$10,$FF
_it_n1_A5:	; Sword of Light
		.BYTE	$30,$13,$11,$12,$1E,$FF
_it_n0_DF:	; Shining helm
		.BYTE	$37,$12,$13,$18,$13,$18,$11,$FF
_it_n1_DF:	; Shining helm
		.BYTE	$12,$0F,$16,$17,$FF
_it_n0_FE:	; Shining Ore
		.BYTE	$37,$12,$13,$18,$13,$18,$11,$FF
_it_n1_FE:	; Shining Ore
		.BYTE	$33,$1C,$0F,$FF
_it_n0_AD:	; Tempest shield
		.BYTE	$38,$0F,$17,$1A,$0F,$1D,$1E,$FF
_it_n1_AD:	; Tempest shield
		.BYTE	$1D,$12,$13,$0F,$16,$0E,$FF
_it_n0_AE:	; Ogre shield
		.BYTE	$33,$11,$1C,$0F,$FF
_it_n1_AE:	; Ogre shield
		.BYTE	$1D,$12,$13,$0F,$16,$0E,$FF
_it_n0_AA:	; Dragon shield
		.BYTE	$28,$1C,$0B,$11,$19,$18,$FF
_it_n1_AA:	; Dragon shield
		.BYTE	$1D,$12,$13,$0F,$16,$0E,$FF
_it_n0_C0:	; Bandit mail
		.BYTE	$26,$0B,$18,$0E,$13,$1E,$FF
_it_n1_C0:	; Bandit mail
		.BYTE	$17,$0B,$13,$16,$FF
_it_n0_B6:	; Black Coat
		.BYTE	$26,$16,$0B,$0D,$15,$FF
_it_n1_B6:	; Black Coat
		.BYTE	$27,$19,$0B,$1E,$FF
_it_n0_BD:	; Stealth suit
		.BYTE	$37,$1E,$0F,$0B,$16,$1E,$12,$FF
_it_n1_BD:	; Stealth suit
		.BYTE	$1D,$1F,$13,$1E,$FF
_it_n0_BC:	; Dark robe
		.BYTE	$28,$0B,$1C,$15,$FF
_it_n1_BC:	; Dark robe
		.BYTE	$1C,$19,$0C,$0F,$FF
_it_n0_B7:	; Mystery Bolero
		.BYTE	$31,$23,$1D,$1E,$0F,$1C,$23,$FF
_it_n1_B7:	; Mystery Bolero
		.BYTE	$26,$19,$16,$0F,$1C,$19,$FF
_it_n0_D0:	; Dark Hood
		.BYTE	$28,$0B,$1C,$15,$FF
_it_n1_D0:	; Dark Hood
		.BYTE	$2C,$19,$19,$0E,$FF
_it_n0_A6:	; Pot lid
		.BYTE	$34,$19,$1E,$FF
_it_n1_A6:	; Pot lid
		.BYTE	$16,$13,$0E,$FF

		ECHO "bank 1D size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.BYTE $80
		.BYTE "DRAGON WARRIOR "
		.BYTE $33
		.WORD $FFFF
		.WORD 0
		.BYTE $48
		.BYTE 4
		.BYTE 1
		.BYTE $F
		.BYTE 7
		.BYTE $9D
		.WORD $BFD8
		.WORD $BFD8
		.WORD $BFD8
