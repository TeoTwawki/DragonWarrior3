
		ORG $8000

_b15_txt_block0:
					; DATA XREF: BANKA:_b15_text_lib-o
		;	ind data used at 8000
		.ROM	$54010, 1311
_b15_txt_block1:
					; DATA XREF: BANKA:8144-o
		;	ind data used at 8000
		.ROM	$5452F, 1003
_b15_txt_block2:
					; DATA XREF: BANKA:8146-o
		;	ind data used at 8000
		.ROM	$5491A, 960
_b15_txt_block3:
					; DATA XREF: BANKA:8148-o
		;	ind data used at 8000
		.ROM	$54CDA, 1037
_b15_txt_block4:
					; DATA XREF: BANKA:814A-o
		;	ind data used at 8000
		.ROM	$550E7, 916
_b15_txt_block5:
					; DATA XREF: BANKA:814C-o
		.ROM	$5547B, 904
_b15_txt_block6:
					; DATA XREF: BANKA:814E-o
		.ROM	$55803, 522
_b15_txt_block7:
					; DATA XREF: BANKA:8150-o
		.ROM	$55A0D, 458
_b15_txt_block8:
					; DATA XREF: BANKA:8152-o
		.ROM	$55BD7, 1091
_b15_txt_block9:
					; DATA XREF: BANKA:8154-o
		;	ind data used at a000
		.ROM	$5601A, 382

		ECHO "bank 15 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
