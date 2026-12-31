
		ORG $8000

		PTR_IDX		_b1A_s0

byte_27C002:
		.ROM	$68012, 4096
byte_27D002:
		.ROM	$69012, 4096
;off_27E002:
;		.WORD	byte_27C002
;off_27E004:
;		.WORD	byte_27D002
byte_27E006:
		.ROM	$6A016, 1024
;off_27E406:
;		.WORD	byte_27E006
byte_27E408:
		.ROM	$6A418, 196
byte_27E4CC:
		.ROM	$6A4DC, 408

; =============== S U B	R O U T	I N E =======================================
_b1A_s0:
		JSR		sub_27E73A
		JSR		sub_27E763
		JSR		sub_27E750
		JSR		sub_27E7C0
		JSR		sub_27E890
		JSR		sub_27E82C
		LDX		#1
		STX		_tmp12+1
		JSR		sub_27E7CE
loc_27E67D:
		LDX		#$B4
		JSR		_sleep_X
		JSR		sub_27E6A4
		JSR		sub_27E7CE
		JMP		loc_27E67D
byte_27E68B:
		.ROM	$6A69B, 25

; =============== S U B	R O U T	I N E =======================================
sub_27E6A4:
		LDX		#$D
loc_27E6A6:
		LDA		_ram_pal_buf,X
		PHA
		AND		#$F0
		CMP		#$30
		BNE		loc_27E6C5
		INC		_ram_pal_buf,X
		PLA
		LDA		_ram_pal_buf,X
		AND		#$F
		CMP		#$D
		BNE		loc_27E6BF
		LDA		#0
loc_27E6BF:
		STA		_ram_pal_buf,X
		JMP		loc_27E6CC
loc_27E6C5:
		PLA
		CLC
		ADC		#$10
		STA		_ram_pal_buf,X
loc_27E6CC:
		INX
		CPX		#$11
		BCC		loc_27E6A6
		JSR		_pal_set_no_fade
		LDX		#4
		JSR		_sleep_X
		LDA		_ram_pal_buf+$D
		LDX		_tmp12+1
		CMP		byte_27E6F7,X
		BNE		sub_27E6A4
		LDA		_tmp12+1
		BNE		loc_27E6EA
		JSR		sub_27E6FD
loc_27E6EA:
		INC		_tmp12+1
		LDA		_tmp12+1
		CMP		#6
		BNE		locret_27E6F6
		LDA		#0
		STA		_tmp12+1
locret_27E6F6:
		RTS
byte_27E6F7:
		.BYTE	  1,  3,  5,  7, $A,  0

; =============== S U B	R O U T	I N E =======================================
sub_27E6FD:
		LDX		#$D
loc_27E6FF:
		LDA		_ram_pal_buf,X
		PHA
		AND		#$F0
		CMP		#$30
		BNE		loc_27E71E
		INC		_ram_pal_buf,X
		PLA
		LDA		_ram_pal_buf,X
		AND		#$F
		CMP		#$D
		BNE		loc_27E718
		LDA		#0
loc_27E718:
		STA		_ram_pal_buf,X
		JMP		loc_27E725
loc_27E71E:
		PLA
		CLC
		ADC		#$10
		STA		_ram_pal_buf,X
loc_27E725:
		INX
		CPX		#$11
		BCC		loc_27E6FF
		JSR		_pal_set_no_fade
		LDX		#4
		JSR		_sleep_X
		LDA		_ram_pal_buf+$D
		CMP		#1
		BNE		sub_27E6FD
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_27E73A:
		LDA		#$F
		LDX		#$19
loc_27E73E:
		STA		_ram_pal_buf,X
		DEX
		BPL		loc_27E73E
		JSR		_pal_set_no_fade
		JSR		_wait_for_nmi_is_over
		JSR		_ppu_screen_clear
		JMP		_ppu_disable

; =============== S U B	R O U T	I N E =======================================
sub_27E750:
		LDA		#0
		STA		_ppu_scroll_shadow+1
		STA		_ppu_scroll_shadow
		LDA		_ppu_ctrl_shadow
		AND		#$FC
		STA		_ppu_ctrl_shadow
		JMP		_ppu_and_dequeue_enable

; =============== S U B	R O U T	I N E =======================================
sub_27E763:
		LDA		_PPU_STATUS
		LDY		#0
		STY		_PPU_ADDR
		STY		_PPU_ADDR
		LDA		#<[byte_27C002]
		STA		word_4
		LDA		#>[byte_27C002]
		STA		word_4+1
		LDX		#$10
		JSR		sub_27E7B2
		LDA		_PPU_STATUS
		LDA		#$10
		STA		_PPU_ADDR
		LDY		#0
		STY		_PPU_ADDR
		LDA		#<[byte_27D002]
		STA		word_4
		LDA		#>[byte_27D002]
		STA		word_4+1
		LDX		#$10
		JSR		sub_27E7B2
		LDA		#<[byte_27E006]
		STA		word_4
		LDA		#>[byte_27E006]
		STA		word_4+1
		LDA		_PPU_STATUS
		LDA		#$20
		STA		_PPU_ADDR
		LDY		#0
		STY		_PPU_ADDR
		LDX		#4

; =============== S U B	R O U T	I N E =======================================
sub_27E7B2:
		LDA		(word_4),Y
		STA		_PPU_DATA
		INY
		BNE		sub_27E7B2
		INC		word_4+1
		DEX
		BNE		sub_27E7B2
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_27E7C0:
		LDX		#0
loc_27E7C2:
		LDA		byte_27E408,X
		STA		_spr_ram,X
		INX
		CPX		#$C4
		BCC		loc_27E7C2
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_27E7CE:
		LDX		#$3C
		JSR		_sleep_X
		LDA		#<[byte_27E4CC]
		STA		word_4
		LDA		#>[byte_27E4CC]
		STA		word_4+1
		LDA		#$C
		STA		byte_8
loc_27E7E1:
		LDA		#1
		STA		word_6
		LDY		#2
		STY		word_6+1
		LDX		#0
		LDY		#0
loc_27E7ED:
		LDA		(word_4),Y
		STA		(word_6),Y
		LDA		#4
		CLC
		ADC		word_6
		STA		word_6
		LDA		#0
		ADC		word_6+1
		STA		word_6+1
		INC		word_4
		BNE		loc_27E804
		INC		word_4+1
loc_27E804:
		INX
		CPX		#$21
		BCC		loc_27E7ED
		LDA		(word_4),Y
		INC		word_4
		BNE		loc_27E811
		INC		word_4+1
loc_27E811:
		TAX
		JSR		_sleep_X
		DEC		byte_8
		BNE		loc_27E7E1
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_27E82C:
		LDX		#$78
		JSR		_sleep_X
		LDY		#0
loc_27E833:
		LDA		byte_27E841,Y
		STA		word_4
		JSR		sub_27E847
		INY
		CPY		#5
		BCC		loc_27E833
		RTS
byte_27E841:
		.BYTE	  1,  2,  3,  9,  7,  8

; =============== S U B	R O U T	I N E =======================================
sub_27E847:
		LDX		word_4
		LDA		_ram_pal_buf,X
		PHA
		AND		#$F0
		CMP		#$30
		BEQ		loc_27E876
		PLA
		PHA
		AND		#$F
		CMP		#$E
		BCC		loc_27E860
		PLA
		LDA		#0
		BEQ		loc_27E864
loc_27E860:
		PLA
		CLC
		ADC		#$10
loc_27E864:
		STA		_ram_pal_buf,X
		TYA
		PHA
		JSR		_pal_set_no_fade
		PLA
		TAY
		LDX		#5
		JSR		_sleep_X
		JMP		sub_27E847
loc_27E876:
		LDA		byte_27E87F,Y
		TAX
		JSR		_sleep_X
		PLA
		RTS
byte_27E87F:
		.BYTE	$14,$14,$5A,$1E,$78

; =============== S U B	R O U T	I N E =======================================
sub_27E884:
		DEC		_ppu_scroll_shadow+1
		BEQ		locret_27E88F
		JSR		_wait_for_nmi_is_over
		JMP		sub_27E884
locret_27E88F:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_27E890:
		LDX		#$3C
		JSR		_sleep_X
		LDA		#4
		STA		word_4
loc_27E899:
		LDY		#0
loc_27E89B:
		LDX		byte_27E8D3,Y
		JSR		sub_27E8B3
		INY
		CPY		#$A
		BCC		loc_27E89B
		JSR		_pal_set_no_fade
		LDX		#5
		JSR		_sleep_X
		DEC		word_4
		BNE		loc_27E899
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_27E8B3:
		LDA		_ram_pal_buf,X
		CMP		byte_27E68B,X
		BEQ		locret_27E8D2
		PHA
		AND		#$F
		CMP		#$E
		BCC		loc_27E8CB
		PLA
		LDA		byte_27E68B,X
		AND		#$F
		JMP		loc_27E8CF
loc_27E8CB:
		PLA
		CLC
		ADC		#$10
loc_27E8CF:
		STA		_ram_pal_buf,X
locret_27E8D2:
		RTS
byte_27E8D3:
		.ROM	$6A8E3, 10

		ECHO "bank 1A free space", [SAFE_STUB_ORG-.]

		ORG SAFE_STUB_ORG
		SAFE_STUB