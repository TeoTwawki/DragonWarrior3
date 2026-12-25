
		ORG $8000

_b12_txt_block0:
					; DATA XREF: BANKA:_b12_text_lib-o
		.ROM	$48010, 1485
_b12_txt_block1:
					; DATA XREF: BANKA:80E0-o
		.ROM	$485DD, 1252
_b12_txt_block2:
					; DATA XREF: BANKA:80E2-o
		.ROM	$48AC1, 785
_b12_txt_block4:
					; DATA XREF: BANKA:80E4-o
		.ROM	$48DD2, 1142
_b12_txt_block5:
					; DATA XREF: BANKA:80E6-o
		.ROM	$49248, 1198
_b12_txt_block6:
					; DATA XREF: BANKA:80E8-o
		;	ind data used at 8000
		.ROM	$496F6, 1541
_b12_txt_block7:
					; DATA XREF: BANKA:80EA-o
		;	ind data used at 8000
		.ROM	$49CFB, 1235
_b12_txt_block8:
					; DATA XREF: BANKA:80EC-o
		;	ind data used at a000
		.ROM	$4A1CE, 914
_b12_txt_block9:
					; DATA XREF: BANKA:80EE-o
		;	ind data used at a000
		.ROM	$4A560, 957, 893:$39, 894:$17, 895:$17, 896:$17, 897:$76, 898:$76, 899:$12, 900:$0B, 901:$6A, 902:$60, 903:$12, 904:$0B, 905:$6A, 907:$12, 908:$0B, 909:$70, 910:$60, 911:$31, 912:$23, 913:$60, 914:$10, 915:$0B, 916:$1E, 917:$12, 919:$1C, 920:$60, 921:$13, 922:$1D, 923:$60, 924:$14, 925:$1F, 926:$1D, 927:$1E, 929:$15, 930:$13, 931:$0E, 932:$0E, 933:$13, 935:$11, 936:$70, 937:$60, 938:$34, 939:$16, 940:$0F, 941:$0B, 942:$1D, 943:$0F
_b12_txt_blockA:
					; DATA XREF: BANKA:80F0-o
		;	ind data used at a000
		.ROM	$4A91D, 120
		.BYTE	$21,$0B,$1C,$1C,$13,$19,$1C,$6A,$60,$0B,$60,$1A,$1C,$13,$0F,$1D
		.BYTE	$1E,$60,$0B,$18,$0E,$60,$0B,$60,$17,$0B,$11,$0F
		.ROM	$4A9B4, 870
		.BYTE	$2E,$19,$15
		.ROM	$4227E, 8
		.ROM	$4AD28, 407
_b12_txt_blockB:
					; DATA XREF: BANKA:80F2-o
		;	ind data used at a000
		.ROM	$4AEBF, 1300
_b12_txt_blockC:
					; DATA XREF: BANKA:80F4-o
		;	ind data used at a000
		.ROM	$4B3D3, 1208
_b12_txt_blockD:
					; DATA XREF: BANKA:80F6-o
		;	ind data used at a000
		.ROM	$4B88B, 985
_b12_txt_blockE:
					; DATA XREF: BANKA:80F8-o
		;	ind data used at a000
		.ROM	$4BC64, 881

		ECHO "bank 12 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
