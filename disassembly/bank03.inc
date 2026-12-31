
		ORG $8000

_pak_data0:
		.ROM	$0C010, 59
_pak_data9:
		.ROM	$0C04B, 77
_pak_data69:
		.ROM	$0C098, 163
_pak_data1:
		.ROM	$0C13B, 250
_pak_data38:
		.ROM	$0C235, 354
_pak_dataF:
		.ROM	$0C397, 254
_pak_data46:
		.ROM	$0C495, 373
_pak_data6:
		.ROM	$0C60A, 80
_pak_dataD:
		.ROM	$0C65A, 315
_pak_data11:
		.ROM	$0C795, 230
_pak_data5:
		.ROM	$0C87B, 314
_pak_data1C:
		.ROM	$0C9B5, 262
_pak_data41:
		.ROM	$0CABB, 290
_pak_data13:
		.ROM	$0CBDD, 276
_pak_data18:
		.ROM	$0CCF1, 233
_pak_data39:
		.ROM	$0CDDA, 124
_pak_data3:
		.ROM	$0CE56, 251
_pak_data12:
		.ROM	$0CF51, 256
_pak_data30:
		.ROM	$0D051, 493
_pak_data55:
		.ROM	$0D23E, 365
_pak_data8:
		.ROM	$0D3AB, 171
_pak_data34:
		.ROM	$0D456, 271
_pak_data7:
		.ROM	$0D565, 221
_pak_data1F:
		.ROM	$0D642, 442
_pak_data4E:
		.ROM	$0D7FC, 410
_pak_data4F:
		.ROM	$0D996, 423
_pak_data22:
		.ROM	$0DB3D, 260
_pak_data6E:
		.ROM	$0DC41, 595
_pak_data71:
		.ROM	$0DE94, 646
_pak_data61:
		.ROM	$0E11A, 414
_pak_data1B:
		.ROM	$0E2B8, 381
_pak_data66:
		.ROM	$0E435, 683
_pak_data33:
		.ROM	$0E6E0, 531
_pak_data3C:
		.ROM	$0E8F3, 329
_pak_data65:
		.ROM	$0EA3C, 546
_pak_dataE:
		.ROM	$0EC5E, 251
_pak_data79:
		.ROM	$0ED59, 531
_pak_data5C:
		.ROM	$0EF6C, 874
_pak_data53:
		.ROM	$0F2D6, 306
_pak_data47:
		.ROM	$0F408, 374
_pak_data82:
		.ROM	$0F57E, 1190
_pak_data85:
		.ROM	$0FA24, 1476

		ECHO "bank 03 free space", [SAFE_STUB_ORG-.]

		ORG SAFE_STUB_ORG
		SAFE_STUB