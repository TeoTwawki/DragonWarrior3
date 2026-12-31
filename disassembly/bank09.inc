
		ORG $8000

; this data is referencing from 0F bank, the only single case where they used
; direct offset loading, instead of using the syscall to get pointers from
; external banks
;
_chr_terrain_bg_data0:
		.ROM	$24010, 432
_chr_terrain_bg_data1:
		.ROM	$241C0, 14304
;----------------------------------------------
; contains the primary stat (ATK or DEF) of items
; ends with iron mask. note the extreme def of the NOH mask
_gear_pri_stat_tbl:
		.ROM	$279A0, 71

; =============== S U B	R O U T	I N E =======================================
sub_E39E0:
		LDA		#$10
		STA		word_4+1 ; ; set a hardcoded return value?
		LDX		#0 ; load X=0 for referencing 0th table
		BEQ		sub_E3A01 ; poll input Z flag?
loc_E39E8:
		LDA		#0
		LDX		#2 ; load X=2 for referencing 2nd table
		STX		word_4+1
		JSR		sub_E3A01
		LDA		#0
		STA		word_4+1
		LDA		#$20
		STA		word_6E+1
		LDA		#1
		STA		word_6E
		LDX		#4
		BNE		loc_E3A05

; =============== S U B	R O U T	I N E =======================================
; reference a table X=0,1,2 from off_E3A8E
; ehh i tried, but failed to crack this
sub_E3A01:
; unsure...
		STA		word_6E+1
		STA		word_6E
loc_E3A05:
; load pointer to desired table
		LDA		off_E3A8E,X
		STA		word_6C
		LDA		off_E3A8E+1,X
		STA		word_6C+1
		LDA		#$A
		STA		word_4
loc_E3A13:
		LDA		word_6E
		ORA		#$80 ; set MSBit of LSB of target address to $80... why?
		STA		_ppu_queue_buf ; store in "ppuDMAList" ppu queue
		LDA		#$40 ; set MSB of target address to $40, which doesnt make sense to me. its past the end of the PPU bus
		STA		_ppu_queue_buf+1 ; store in "ppuDMAList" ppu queue
		LDA		word_6E+1
		STA		_ppu_queue_buf+2 ; store in "ppuDMAList" ppu queue
		LDX		#0
		JSR		sub_E3A4A
		JSR		sub_E3A4A
		JSR		sub_E3A4A
		JSR		sub_E3A4A
;set 1 item in queue
		LDA		#1
		STA		_ppu_queue_chunks_count
		JSR		_ppu_force_dequeue_0
		LDA		word_6E+1
		CLC
		ADC		#$40
		STA		word_6E+1
		BCC		loc_E3A45
		INC		word_6E
loc_E3A45:
		DEC		word_4
		BNE		loc_E3A13
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_E3A4A:
		JSR		sub_E3A51
		LDA		word_4+1
		BNE		sub_E3A6B

; =============== S U B	R O U T	I N E =======================================
sub_E3A51:
		LDY		#0
loc_E3A53:
		LDA		(word_6C),Y
		STA		_ppu_queue_buf+3,X ; store in "ppuDMAList"
		INX
		INY
		TYA
		AND		#7
		BNE		loc_E3A53
		LDA		word_6C
		CLC
		ADC		#8
		STA		word_6C
		BCC		locret_E3A6A
		INC		word_6C+1
locret_E3A6A:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_E3A6B:
		LDA		#0
		STA		_ppu_queue_buf+3,X
		INX
		TXA
		AND		#$F
		BNE		sub_E3A6B
		RTS

; =============== S U B	R O U T	I N E =======================================
_ppu_force_dequeue_0:
		JSR		_ppu_set_dequeue_flag_0
loc_E3A7A:
		LDA		#4
		AND		_nmi_flags
		BNE		loc_E3A7A
		RTS

; =============== S U B	R O U T	I N E =======================================
_ppu_set_dequeue_flag_0:
		LDA		#4
		AND		_nmi_flags
		BNE		_ppu_set_dequeue_flag_0
		LDA		#4
		ORA		_nmi_flags
		STA		_nmi_flags
		RTS

off_E3A8E:
		.WORD	byte_E3A94
		.WORD	byte_E3BBC
		.WORD	byte_E3C4C
byte_E3A94:
		.ROM	$27AA4, 296
byte_E3BBC:
		.ROM	$27BCC, 144
byte_E3C4C:
		.ROM	$27C5C, 52

; =============== S U B	R O U T	I N E =======================================
; some locations has different npc lists, they assigned to different locations
; indexes with dummied out map pointers, which is unused, but the corresponding
; index used for looking up the npc list in the npc location library _bD_d1_location_npc_lists_lib
; so we here convert the current location number to the number of the npc list
; record
;
_get_adjusted_location_number:
		LDA		_mapNumber
		STA		word_3E
		BIT		_global_flags_array.byte2
		BVC		loc_E3C93
		JMP		._maps_king_of_romaly
loc_E3C93:
		LDX		_global_flags_array.byte18
		CMP		#$72	; test location "New Town Ver.1 (empty, just the old man) ; 7,A"
		BNE		loc_E3C9C
		JMP		.map_72
loc_E3C9C:
		CMP		#$75	; test location "New Town Ver.4 (run into the ground by merchant) ;7,A"
		BNE		loc_E3C96
		JMP		.map_75
loc_E3C96:
		LDX		_playerWorldX
		CPX		#$D7
		BNE		loc_E3CAC
		LDY		_playerWorldY
		CPY		#$9A
		BNE		loc_E3CAC
		JMP		.map_samanao
loc_E3CAC:
		CMP		#$E	; test location "Baharata"
		BNE		loc_E3CC4
		LDX		_global_flags_array.byte5
		BPL		loc_E3CB9
		LDA		#$C2	; return location "$C2" with dummied map ptr, but non zero npc list
		BNE		.return_val
loc_E3CB9:
		LDA		_global_flags_array.byte15
		AND		#4
		BEQ		locret_E3D16
		LDA		#$C0
		BNE		.return_val
loc_E3CC4:
		CMP		#$7D
		BNE		loc_E3CD1
		LDX		_global_flags_array.byte5
		BPL		.return_val
		LDA		#$C1
		BNE		.return_val
loc_E3CD1:
		CMP		#$23
		BNE		loc_E3CE0
		LDA		_global_flags_array.byte15
		AND		#$20
		BEQ		locret_E3D16
		LDA		#$95
		BNE		.return_val
loc_E3CE0:
		CMP		#$47
		BNE		loc_E3CED
		LDX		_global_flags_array.byte16
		BPL		locret_E3D16
		LDA		#$AC
		BNE		.return_val
loc_E3CED:
		CMP		#$6B
		BNE		loc_E3CFA
		LDX		_global_flags_array.byte10
		BPL		locret_E3D16
		LDA		#$AB
		BNE		.return_val
loc_E3CFA:
		CMP		#$17
		BNE		loc_E3D07
		LDX		_global_flags_array.byte4
		BPL		locret_E3D16
		LDA		#$B7
		BNE		.return_val
loc_E3D07:
		CMP		#$8A
		BNE		.return_val
		LDX		_global_flags_array.byte4
		BPL		locret_E3D16
		LDA		#$B8
.return_val:
		STA		word_3E
locret_E3D16:
		RTS
._maps_king_of_romaly:
		LDX		#0
loc_E3D19:
		LDY		.king_romaly_map_num_lookup,X
		BEQ		locret_E3D16
		CPY		word_3E
		BEQ		loc_E3D25
		INX
		BNE		loc_E3D19
loc_E3D25:
		LDA		.king_romaly_map_num_replace,X
		BNE		.return_val
.map_75:
		CPX		#$FF
		BNE		.return_val
		LDA		_global_flags_array.byte2
		BMI		locret_E3D16
		LDA		#$CE
		BNE		.return_val
.map_72:
		CPX		#0
		BEQ		.return_val
		BIT		_global_flags_array.byte2
		BMI		.return_val
		TXA
		LSR
		LDA		#$CD
		BCS		.return_val
		BCC		locret_E3D16
.map_samanao:
		LDA		_global_flags_array.byte18
		AND		#$20
		BEQ		loc_E3D55					; test _q_SamanaoDone
		LDA		word_3E
		LDX		#7
		BNE		loc_E3D19
loc_E3D55:
		LDA		_global_flags_array.byte15
		AND		#8
		BEQ		locret_E3D16
		LDA		_mapNumber
		CMP		#6
		BNE		locret_E3D16
		LDA		#$F3
		BNE		.return_val	; unconditional jump
		
.king_romaly_map_num_lookup:
		.ROM	$27D76, 14
.king_romaly_map_num_replace:
		.ROM	$27D84, 14
		
_chr_data_unk5:
		.ROM	$27DA8, 64
_chr_data_unk6:
		.ROM	$27DE8, 256
_chr_data_unk7:
		.ROM	$27EE8, 256

		ECHO "bank 09 free space", [SAFE_STUB_ORG-.]

		ORG SAFE_STUB_ORG
		SAFE_STUB