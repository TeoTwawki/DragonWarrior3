
		ORG $8000

_b10_txt_block0:
					; DATA XREF: BANKA:_b10_text_lib-o
		;	ind data used at 8000
		.ROM	$40010, 46
		.BYTE	$1F,$1D,$0F
		.ROM	$40043, 333
_b10_txt_block1:
					; DATA XREF: BANKA:8072-o
		;	ind data used at 8000
		.ROM	$40190, 381
_b10_txt_block2:
					; DATA XREF: BANKA:8074-o
		;	ind data used at 8000
		.ROM	$4030D, 481
_b10_txt_block3:
					; DATA XREF: BANKA:8076-o
		;	ind data used at 8000
		.ROM	$404EE, 492
_b10_txt_block4:
					; DATA XREF: BANKA:8078-o
		;	ind data used at 8000
		.ROM	$406DA, 478
_b10_txt_block5:
					; DATA XREF: BANKA:807A-o
		;	ind data used at 8000
		.ROM	$408B8, 503
_b10_txt_block6:
					; DATA XREF: BANKA:807C-o
		;	ind data used at 8000
		.ROM	$40AAF, 550
_b10_txt_block7:
					; DATA XREF: BANKA:807E-o
		;	ind data used at 8000
		.ROM	$40CD5, 518
_b10_txt_block8:
					; DATA XREF: BANKA:8080-o
		;	ind data used at 8000
		.ROM	$40EDB, 522
_b10_txt_block9:
					; DATA XREF: BANKA:8082-o
		;	ind data used at 8000
		.ROM	$410E5, 505
_b10_txt_blockA:
					; DATA XREF: BANKA:8084-o
		;	ind data used at 8000
		.ROM	$412DE, 452
_b10_txt_blockB:
					; DATA XREF: BANKA:8086-o
		;	ind data used at 8000
		.ROM	$414A2, 487, 358:$15, 359:$13
_b10_txt_blockC:
					; DATA XREF: BANKA:8088-o
		;	ind data used at 8000
		.ROM	$41689, 483, 115:$15, 116:$13
_b10_txt_blockD:
					; DATA XREF: BANKA:808A-o
		;	ind data used at 8000
		.ROM	$4186C, 549
_b10_txt_blockE:
					; DATA XREF: BANKA:808C-o
		.ROM	$41A91, 504
_b10_txt_blockF:
					; DATA XREF: BANKA:808E-o
		.ROM	$41C89, 473
_b10_txt_block10:
					; DATA XREF: BANKA:8090-o
		;	ind data used at 8000
		.ROM	$41E62, 740
_b10_txt_block11:
					; DATA XREF: BANKA:8092-o
		;	ind data used at a000
		.ROM	$42146, 524
_b10_txt_block12:
					; DATA XREF: BANKA:8094-o
		;	ind data used at a000
		.ROM	$42352, 645
_b10_txt_block13:
					; DATA XREF: BANKA:8096-o
		;	ind data used at a000
		.ROM	$425D7, 840
_b10_txt_block14:
					; DATA XREF: BANKA:8098-o
		;	ind data used at a000
		.ROM	$4291F, 850
_b10_txt_block15:
					; DATA XREF: BANKA:809A-o
		;	ind data used at a000
		.ROM	$42C71, 567
_b10_txt_block16:
					; DATA XREF: BANKA:809C-o
		;	ind data used at a000
		.ROM	$42EA8, 551
_b10_txt_block17:
					; DATA XREF: BANKA:809E-o
		;	ind data used at a000
		.ROM	$430CF, 1338
_b10_txt_block18:
					; DATA XREF: BANKA:80A0-o
		;	ind data used at a000
		.ROM	$43609, 2110
_b10_txt_block19:
					; DATA XREF: BANKA:80A2-o
		;	ind data used at a000
		.ROM	$43E47, 401

		ECHO "bank 10 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
