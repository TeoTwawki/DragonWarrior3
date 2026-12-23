
		ORG $8000

_b13_txt_block0:
					; DATA XREF: BANKA:_b13_text_lib-o
		;	ind data used at 8000
		.ROM	$4C010, 889
_b13_txt_block1:
					; DATA XREF: BANKA:80FC-o
		.ROM	$4C389, 1177
_b13_txt_block2:
					; DATA XREF: BANKA:80FE-o
		.ROM	$4C822, 883
_b13_txt_block3:
					; DATA XREF: BANKA:8100-o
		.ROM	$4CB95, 964
_b13_txt_block4:
					; DATA XREF: BANKA:8102-o
		.ROM	$4CF59, 964
_b13_txt_block5:
					; DATA XREF: BANKA:8104-o
		.ROM	$4D31D, 788
_b13_txt_block6:
					; DATA XREF: BANKA:8106-o
		.ROM	$4D631, 859
_b13_txt_block7:
					; DATA XREF: BANKA:8108-o
		.ROM	$4D98C, 1271
_b13_txt_block8:
					; DATA XREF: BANKA:810A-o
		.ROM	$4DE83, 1252
_b13_txt_block9:
					; DATA XREF: BANKA:810C-o
		.ROM	$4E367, 1433
_b13_txt_blockA:
					; DATA XREF: BANKA:810E-o
		.ROM	$4E900, 1247
_b13_txt_blockB:
					; DATA XREF: BANKA:8110-o
		.ROM	$4EDDF, 1388
_b13_txt_blockC:
					; DATA XREF: BANKA:8112-o
		;	ind data used at a000
		.ROM	$4F34B, 757
_b13_txt_blockD:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:8114-o
_b13_txt_blockE:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:8116-o
_b13_txt_blockF:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:8118-o
_b13_txt_block10:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:811A-o
_b13_txt_block11:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:811C-o
_b13_txt_block12:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:811E-o
_b13_txt_block13:
					; DATA XREF: BANKA:8120-o
		;	ind data used at a000
		.ROM	$4F6A0, 283
_b13_txt_block14:
					; DATA XREF: BANKA:8122-o
		;	ind data used at a000
		.ROM	$4F7BB, 992
_b13_txt_block15:
					; DATA XREF: BANKA:8124-o
		;	ind data used at a000
		.ROM	$4FB9B, 985

		ECHO "bank 13 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
