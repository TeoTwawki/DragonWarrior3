
		ORG $8000

_b13_txt_block0:
					; DATA XREF: BANKA:_b13_text_lib-o
		;	ind data used at 8000
		.ROM	$4C010, 889
_b13_txt_block1:
					; DATA XREF: BANKA:80FC-o
		.ROM	$4C389, 1175, 1110:$17, 1111:$0B, 1112:$11, 1113:$0F, 1114:$60, 1115:$0C, 1116:$0F, 1117:$0D, 1118:$19, 1119:$17, 1120:$0F, 1121:$1D, 1122:$60, 1123:$0B, 1125:$21, 1126:$0B, 1127:$1C, 1128:$1C, 1129:$13, 1130:$19, 1131:$1C, 1132:$6A, 1133:$60, 1134:$12, 1135:$0F, 1136:$60, 1137:$0C, 1138:$0F, 1139:$0D, 1140:$19, 1141:$17, 1142:$0F, 1143:$1D, 1144:$60, 1145:$0B, 1147:$21, 1148:$0B, 1149:$1C, 1150:$1C, 1151:$13, 1152:$19, 1153:$1C, 1154:$60, 1155:$21, 1156:$12, 1157:$19, 1158:$60, 1159:$0D, 1160:$0B, 1161:$18, 1162:$60, 1163:$1F, 1164:$1D, 1165:$0F, 1166:$60, 1167:$17, 1168:$0B, 1169:$11, 1170:$13, 1171:$0D, 1172:$70, 1173:$67, 1174:$EF
_b13_txt_block2:
					; DATA XREF: BANKA:80FE-o
		.ROM	$4C822, 197
		.BYTE	$31,$0B,$11,$0F
		.ROM	$4C8F0, 677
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
