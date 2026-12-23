
		ORG $8000

_b14_txt_block0:
					; DATA XREF: BANKA:_b14_text_lib-o
		;	ind data used at 8000
		.ROM	$50010, 874
_b14_txt_block1:
					; DATA XREF: BANKA:8128-o
		;	ind data used at 8000
		.ROM	$5037A, 1032
_b14_txt_block2:
					; DATA XREF: BANKA:812A-o
		;	ind data used at 8000
		.ROM	$50782, 1291
_b14_txt_block3:
					; DATA XREF: BANKA:812C-o
		.ROM	$50C8D, 1066
_b14_txt_block4:
					; DATA XREF: BANKA:812E-o
		;	ind data used at 8000
		.ROM	$510B7, 983
_b14_txt_block5:
					; DATA XREF: BANKA:8130-o
		;	ind data used at 8000
		.ROM	$5148E, 1069
_b14_txt_block6:
					; DATA XREF: BANKA:8132-o
		;	ind data used at 8000
		.ROM	$518BB, 2038
_b14_txt_block7:
					; DATA XREF: BANKA:8134-o
		.ROM	$520B1, 1178
_b14_txt_block8:
					; DATA XREF: BANKA:8136-o
		.ROM	$5254B, 970
_b14_txt_block9:
					; DATA XREF: BANKA:8138-o
		.ROM	$52915, 1153
_b14_txt_blockA:
					; DATA XREF: BANKA:813A-o
		.ROM	$52D96, 1021
_b14_txt_blockB:
					; DATA XREF: BANKA:813C-o
		;	ind data used at a000
		.ROM	$53193, 1355
_b14_txt_blockC:
					; DATA XREF: BANKA:813E-o
		;	ind data used at a000
		.ROM	$536DE, 966
_b14_txt_blockD:
					; DATA XREF: BANKA:8140-o
		.ROM	$53AA4, 1320

		ECHO "bank 14 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
