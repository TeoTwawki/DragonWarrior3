
		ORG $8000

_b11_txt_block0:
					; DATA XREF: BANKA:_b11_text_lib-o
		;	ind data used at 8000
		.ROM	$44010, 1185
_b11_txt_block1:
					; DATA XREF: BANKA:80A6-o
		;	ind data used at 8000
		.ROM	$444B1, 1155
_b11_txt_block2:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:80A8-o
_b11_txt_block3:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:80AA-o
_b11_txt_block4:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:80AC-o
_b11_txt_block5:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:80AE-o
_b11_txt_block6:
					; DATA XREF: BANKA:80B0-o
		;	ind data used at 8000
		.ROM	$44974, 350
_b11_txt_block7:
					; DATA XREF: BANKA:80B2-o
		;	ind data used at 8000
		.ROM	$44AD2, 701
_b11_txt_block8:
					; DATA XREF: BANKA:80B4-o
		;	ind data used at 8000
		.ROM	$44D8F, 733
_b11_txt_block9:
					; DATA XREF: BANKA:80B6-o
		;	ind data used at 8000
		.ROM	$4506C, 674
_b11_txt_blockA:
					; DATA XREF: BANKA:80B8-o
		;	ind data used at 8000
		.ROM	$4530E, 747
_b11_txt_blockB:
					; DATA XREF: BANKA:80BA-o
		;	ind data used at 8000
		.ROM	$455F9, 1068
_b11_txt_blockC:
					; DATA XREF: BANKA:80BC-o
		;	ind data used at 8000
		.ROM	$45A25, 1142
_b11_txt_blockD:
					; DATA XREF: BANKA:80BE-o
		;	ind data used at 8000
		.ROM	$45E9B, 752
_b11_txt_blockE:
					; DATA XREF: BANKA:80C0-o
		;	ind data used at a000
		.ROM	$4618B, 651
_b11_txt_blockF:
					; DATA XREF: BANKA:80C2-o
		;	ind data used at a000
		.ROM	$46416, 976
_b11_txt_block10:
					; DATA XREF: BANKA:80C4-o
		;	ind data used at a000
		.ROM	$467E6, 349
_b11_txt_block11:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:80C6-o
_b11_txt_block12:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:80C8-o
_b11_txt_block13:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:80CA-o
_b11_txt_block14:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:80CC-o
_b11_txt_block15:
		.BYTE $EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF,$EF
					; DATA XREF: BANKA:80CE-o
_b11_txt_block16:
					; DATA XREF: BANKA:80D0-o
		;	ind data used at a000
		.ROM	$46993, 204
_b11_txt_block17:
					; DATA XREF: BANKA:80D2-o
		;	ind data used at a000
		.ROM	$46A5F, 392
		.BYTE	$17,$0B,$11,$0F
		.ROM	$46BED, 783
_b11_txt_block18:
					; DATA XREF: BANKA:80D4-o
		;	ind data used at a000
		.ROM	$46EFC, 640
_b11_txt_block19:
					; DATA XREF: BANKA:80D6-o
		;	ind data used at a000
		.ROM	$4717C, 1095
_b11_txt_block1A:
					; DATA XREF: BANKA:80D8-o
		;	ind data used at a000
		.ROM	$475C3, 719
_b11_txt_block1B:
					; DATA XREF: BANKA:80DA-o
		.ROM	$47892, 760
_b11_txt_block1C:
					; DATA XREF: BANKA:80DC-o
		.ROM	$47B8A, 1077

		ECHO "bank 11 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
