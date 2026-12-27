
		ORG $8000

		.WORD _b5_d0
		.WORD _b5_d1
		.WORD _b5_d2
		.WORD _b5_s3		; data used at 8000
		.WORD _b5_s4		; data used at 8000
		.WORD _b5_s5
		.WORD _b5_s6_ppu_send_8_empty_bytes
		.WORD _b5_s7		; data used at 8000
		.WORD _b5_s8		; data used at 8000
		.WORD _b5_s9		; data used at 8000
		.WORD _b5_sA		; data used at 8000
		.WORD _b5_sB_ppu_font_load ; data used at 8000

_b5_d0:
		.WORD byte_8021A	; DATA XREF: BANK5:8000-o
		.WORD byte_80222
		.WORD byte_8022A
		.WORD byte_80232
		.WORD byte_8023A	; data used at 8000
		.WORD byte_80242	; data used at 8000
		.WORD byte_8024A	; data used at 8000
		.WORD byte_80252	; data used at 8000
		.WORD byte_8025A	; data used at 8000
		.WORD byte_80262	; data used at 8000
		.WORD byte_8026A	; data used at 8000
		.WORD byte_80272	; data used at 8000
		.WORD byte_8027A	; data used at 8000
		.WORD byte_80282	; data used at 8000
		.WORD byte_8028A	; data used at 8000
		.WORD byte_80292	; data used at 8000
		.WORD byte_8029D	; data used at 8000
		.WORD byte_802A9	; data used at 8000
		.WORD byte_802B3	; data used at 8000
		.WORD byte_802BF	; data used at 8000
		.WORD byte_802CD	; data used at 8000
		.WORD byte_802E1	; data used at 8000
		.WORD byte_802F1	; data used at 8000
		.WORD byte_80304	; data used at 8000
		.WORD byte_80316	; data used at 8000
		.WORD byte_8032B	; data used at 8000
		.WORD byte_80342	; data used at 8000
		.WORD byte_80354	; data used at 8000
		.WORD byte_8036A	; data used at 8000
		.WORD byte_80384	; data used at 8000
		.WORD byte_8039D	; data used at 8000
		.WORD byte_803AE	; data used at 8000
		.WORD byte_803C1	; data used at 8000
		.WORD byte_803D6	; data used at 8000
		.WORD byte_803EA	; data used at 8000
		.WORD byte_803FE	; data used at 8000
		.WORD byte_80411	; data used at 8000
		.WORD byte_80424	; data used at 8000
		.WORD byte_80438	; data used at 8000
		.WORD byte_80450	; data used at 8000
		.WORD byte_8046A	; data used at 8000
		.WORD byte_80480	; data used at 8000
		.WORD byte_80498	; data used at 8000
		.WORD byte_804B3	; data used at 8000
		.WORD byte_804D1	; data used at 8000
		.WORD byte_804EE	; data used at 8000
		.WORD byte_8050B	; data used at 8000
		.WORD byte_80528	; data used at 8000
		.WORD byte_80544	; data used at 8000
		.WORD byte_80568	; data used at 8000
		.WORD byte_8058E	; data used at 8000
		.WORD byte_805AD	; data used at 8000
		.WORD byte_805CF	; data used at 8000
		.WORD byte_805ED	; data used at 8000
		.WORD byte_8060A	; data used at 8000
		.WORD byte_80625	; data used at 8000
		.WORD byte_80642	; data used at 8000
		.WORD byte_8065D	; data used at 8000
		.WORD byte_80678	; data used at 8000
		.WORD byte_80695	; data used at 8000
		.WORD byte_806AE	; data used at 8000
		.WORD byte_806C6	; data used at 8000
		.WORD byte_806E1	; data used at 8000
		.WORD byte_806FB	; data used at 8000
		.WORD byte_80711	; data used at 8000
		.WORD byte_80729	; data used at 8000
		.WORD byte_80741	; data used at 8000
		.WORD byte_8075C	; data used at 8000
		.WORD byte_80778	; data used at 8000
		.WORD byte_8078F	; data used at 8000
		.WORD byte_807AA	; data used at 8000
		.WORD byte_807CA	; data used at 8000
		.WORD byte_807E9	; data used at 8000
		.WORD byte_80808	; data used at 8000
		.WORD byte_80828	; data used at 8000
		.WORD byte_8084D	; data used at 8000
		.WORD byte_80871	; data used at 8000
		.WORD byte_80893	; data used at 8000
		.WORD byte_808B5	; data used at 8000
		.WORD byte_808D6	; data used at 8000
		.WORD byte_808F8	; data used at 8000
		.WORD byte_8091C	; data used at 8000
		.WORD byte_80940	; data used at 8000
		.WORD byte_80967	; data used at 8000
		.WORD byte_8098F	; data used at 8000
		.WORD byte_809B3	; data used at 8000
		.WORD byte_809D6	; data used at 8000
		.WORD byte_809FD	; data used at 8000
		.WORD byte_80A29	; data used at 8000
		.WORD byte_80A55	; data used at 8000
		.WORD byte_80A7D	; data used at 8000
		.WORD byte_80AA8	; data used at 8000
		.WORD byte_80AD4	; data used at 8000
		.WORD byte_80B00	; data used at 8000
		.WORD byte_80B27	; data used at 8000
		.WORD byte_80B49	; data used at 8000
		.WORD byte_80B67	; data used at 8000
		.WORD byte_80B85	; data used at 8000
		.WORD byte_80BA4	; data used at 8000
		.WORD byte_80BC3	; data used at 8000
		.WORD byte_80BE2	; data used at 8000
		.WORD byte_80BFE	; data used at 8000
		.WORD byte_80C1A	; data used at 8000
		.WORD byte_80C35	; data used at 8000
		.WORD byte_80C53	; data used at 8000
		.WORD byte_80C75	; data used at 8000
		.WORD byte_80C94	; data used at 8000
		.WORD byte_80CB6	; data used at 8000
		.WORD byte_80CDA	; data used at 8000
		.WORD byte_80CFC	; data used at 8000
		.WORD byte_80D18	; data used at 8000
		.WORD byte_80D35	; data used at 8000
		.WORD byte_80D53	; data used at 8000
		.WORD byte_80D71	; data used at 8000
		.WORD byte_80D8C	; data used at 8000
		.WORD byte_80DA7	; data used at 8000
		.WORD byte_80DC1	; data used at 8000
		.WORD byte_80DDA	; data used at 8000
		.WORD byte_80DF8	; data used at 8000
		.WORD byte_80E15	; data used at 8000
		.WORD byte_80E31	; data used at 8000
		.WORD byte_80E4E	; data used at 8000
		.WORD byte_80E6A	; data used at 8000
		.WORD byte_80E83	; data used at 8000
		.WORD byte_80E9B	; data used at 8000
		.WORD byte_80EB5	; data used at 8000
		.WORD byte_80ED0	; data used at 8000
		.WORD byte_80EE8	; data used at 8000
_b5_d1:
		.WORD byte_80F04	; DATA XREF: BANK5:8002-o
					; data used at 8000
		.WORD byte_80F21	; data used at 8000
		.WORD byte_80F43	; data used at 8000
		.WORD byte_80F60	; data used at 8000
		.WORD byte_80F83	; data used at 8000
		.WORD byte_80FA9	; data used at 8000
		.WORD byte_80FD1	; data used at 8000
		.WORD byte_80FFB	; data used at 8000
		.WORD byte_81023	; data used at 8000
		.WORD byte_8104B	; data used at 8000
		.WORD byte_8106F	; data used at 8000
		.WORD byte_81095	; data used at 8000
		.WORD byte_810BC	; data used at 8000
		.WORD byte_810E6	; data used at 8000
		.WORD byte_81111	; data used at 8000
		.WORD byte_8113A	; data used at 8000
		.WORD byte_81164	; data used at 8000
		.WORD byte_8118E	; data used at 8000
		.WORD byte_811BA	; data used at 8000
		.WORD byte_811E8	; data used at 8000
		.WORD byte_81212	; data used at 8000
		.WORD byte_81237	; data used at 8000
		.WORD byte_8125C	; data used at 8000
		.WORD byte_8127B	; data used at 8000
		.WORD byte_8129C	; data used at 8000
		.WORD byte_812C1	; data used at 8000
		.WORD byte_812EB	; data used at 8000
		.WORD byte_8130E	; data used at 8000
		.WORD byte_81331	; data used at 8000
		.WORD byte_81354	; data used at 8000
		.WORD byte_81376	; data used at 8000
		.WORD byte_81394	; data used at 8000
		.WORD byte_813B3	; data used at 8000
		.WORD byte_813D2	; data used at 8000
		.WORD byte_813F1	; data used at 8000
		.WORD byte_8140D	; data used at 8000
		.WORD byte_81427	; data used at 8000
		.WORD byte_81442	; data used at 8000
		.WORD byte_8145D	; data used at 8000
		.WORD byte_81475	; data used at 8000
		.WORD byte_8148E	; data used at 8000
		.WORD byte_814AF	; data used at 8000
		.WORD byte_814CF	; data used at 8000
		.WORD byte_814F2	; data used at 8000
		.WORD byte_81514	; data used at 8000
		.WORD byte_81532	; data used at 8000
		.WORD byte_81549	; data used at 8000
		.WORD byte_8155E	; data used at 8000
		.WORD byte_81571	; data used at 8000
		.WORD byte_81589	; data used at 8000
		.WORD byte_8159D	; data used at 8000
		.WORD byte_815B1	; data used at 8000
		.WORD byte_815C6	; data used at 8000
		.WORD byte_815DD	; data used at 8000
		.WORD byte_815F4	; data used at 8000
		.WORD byte_81608	; data used at 8000
		.WORD byte_8161E	; data used at 8000
		.WORD byte_81634	; data used at 8000
		.WORD byte_81649	; data used at 8000
		.WORD byte_81662	; data used at 8000
		.WORD byte_8167B	; data used at 8000
		.WORD byte_81690	; data used at 8000
		.WORD byte_816A7	; data used at 8000
		.WORD byte_816BD	; data used at 8000
		.WORD byte_816CF	; data used at 8000
		.WORD byte_816E2	; data used at 8000
		.WORD byte_816F2	; data used at 8000
		.WORD byte_81703	; data used at 8000
		.WORD byte_81714	; data used at 8000
		.WORD byte_81727	; data used at 8000
		.WORD byte_81739	; data used at 8000
		.WORD byte_8174C	; data used at 8000
		.WORD byte_8175A	; data used at 8000
		.WORD byte_81769	; data used at 8000
		.WORD byte_81777	; data used at 8000
		.WORD byte_81788	; data used at 8000
		.WORD byte_8179C	; data used at 8000
		.WORD byte_817B0	; data used at 8000
		.WORD byte_817C8	; data used at 8000
		.WORD byte_817DC	; data used at 8000
		.WORD byte_817F2	; data used at 8000
		.WORD byte_81807	; data used at 8000
		.WORD byte_8181C	; data used at 8000
		.WORD byte_81833	; data used at 8000
		.WORD byte_8184B	; data used at 8000
		.WORD byte_81865	; data used at 8000
		.WORD byte_8187E	; data used at 8000
		.WORD byte_81899	; data used at 8000
		.WORD byte_818B5	; data used at 8000
		.WORD byte_818CE	; data used at 8000
		.WORD byte_818E9	; data used at 8000
		.WORD byte_81904	; data used at 8000
		.WORD byte_81918	; data used at 8000
		.WORD byte_81927	; data used at 8000
		.WORD byte_81937	; data used at 8000
		.WORD byte_81948	; data used at 8000
		.WORD byte_8195A	; data used at 8000
		.WORD byte_81969	; data used at 8000
		.WORD byte_81975	; data used at 8000
		.WORD byte_81981	; data used at 8000
		.WORD byte_81989	; data used at 8000
		.WORD byte_81991	; data used at 8000
		.WORD byte_81999	; data used at 8000
		.WORD byte_819A1	; data used at 8000
		.WORD byte_819A9	; data used at 8000
		.WORD byte_819B1	; data used at 8000
		.WORD byte_819B9	; data used at 8000
		.WORD byte_819C1	; data used at 8000
		.WORD byte_819C9	; data used at 8000
		.WORD byte_819D3	; data used at 8000
		.WORD byte_819DD	; data used at 8000
		.WORD byte_819E7	; data used at 8000
		.WORD byte_819F1	; data used at 8000
		.WORD byte_819FC	; data used at 8000
		.WORD byte_81A09	; data used at 8000
		.WORD byte_81A16	; data used at 8000
		.WORD byte_81A24	; data used at 8000
		.WORD byte_81A30	; data used at 8000
		.WORD byte_81A3B	; data used at 8000
		.WORD byte_81A45	; data used at 8000
		.WORD byte_81A4E	; data used at 8000
		.WORD byte_81A57	; data used at 8000
		.WORD byte_81A62	; data used at 8000
		.WORD byte_81A6D	; data used at 8000
		.WORD byte_81A75	; data used at 8000
		.WORD byte_81A7D
		.WORD byte_81A85
		.WORD byte_81A8D
		.WORD _b5_d2
byte_8021A:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:_b5_d0-o
byte_80222:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:801A-o
byte_8022A:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:801C-o
byte_80232:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:801E-o
byte_8023A:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8020-o
					; ind data used	at 8000
byte_80242:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8022-o
					; ind data used	at 8000
byte_8024A:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8024-o
					; ind data used	at 8000
byte_80252:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8026-o
					; ind data used	at 8000
byte_8025A:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8028-o
					; ind data used	at 8000
byte_80262:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:802A-o
					; ind data used	at 8000
byte_8026A:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:802C-o
					; ind data used	at 8000
byte_80272:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:802E-o
					; ind data used	at 8000
byte_8027A:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8030-o
					; ind data used	at 8000
byte_80282:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8032-o
					; ind data used	at 8000
byte_8028A:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8034-o
					; ind data used	at 8000
byte_80292:
		; DATA XREF: BANK5:8036-o
		.ROM	$142A2, 11
					; ind data used	at 8000
byte_8029D:
		.ROM	$142AD, 12
					; DATA XREF: BANK5:8038-o
					; ind data used	at 8000
byte_802A9:
		;	DATA XREF: BANK5:803A-o
		.ROM	$142B9, 10
					; ind data used	at 8000
byte_802B3:
		.ROM	$142C3, 12
					; DATA XREF: BANK5:803C-o
					; ind data used	at 8000
byte_802BF:
		.ROM	$142CF, 14
					; DATA XREF: BANK5:803E-o
					; ind data used	at 8000
byte_802CD:
					; DATA XREF: BANK5:8040-o
		; ind data used	at 8000
		.ROM	$142DD, 20
byte_802E1:
		.ROM	$142F1, 16
					; DATA XREF: BANK5:8042-o
					; ind data used	at 8000
byte_802F1:
					; DATA XREF: BANK5:8044-o
		; ind data used	at 8000
		.ROM	$14301, 19
byte_80304:
					; DATA XREF: BANK5:8046-o
		; ind data used	at 8000
		.ROM	$14314, 18
byte_80316:
					; DATA XREF: BANK5:8048-o
		; ind	data used at 8000
		.ROM	$14326, 21
byte_8032B:
					; DATA XREF: BANK5:804A-o
		; ind	data used at 8000
		.ROM	$1433B, 23
byte_80342:
					; DATA XREF: BANK5:804C-o
		; ind data used	at 8000
		.ROM	$14352, 18
byte_80354:
					; DATA XREF: BANK5:804E-o
		;	ind data used at 8000
		.ROM	$14364, 22
byte_8036A:
					; DATA XREF: BANK5:8050-o
		;	ind data used at 8000
		.ROM	$1437A, 26
byte_80384:
					; DATA XREF: BANK5:8052-o
		; ind	data used at 8000
		.ROM	$14394, 25
byte_8039D:
					; DATA XREF: BANK5:8054-o
		; ind data used	at 8000
		.ROM	$143AD, 17
byte_803AE:
					; DATA XREF: BANK5:8056-o
		; ind data used	at 8000
		.ROM	$143BE, 19
byte_803C1:
					; DATA XREF: BANK5:8058-o
		; ind	data used at 8000
		.ROM	$143D1, 21
byte_803D6:
					; DATA XREF: BANK5:805A-o
		; ind data used	at 8000
		.ROM	$143E6, 20
byte_803EA:
					; DATA XREF: BANK5:805C-o
		; ind data used	at 8000
		.ROM	$143FA, 20
byte_803FE:
					; DATA XREF: BANK5:805E-o
		; ind data used	at 8000
		.ROM	$1440E, 19
byte_80411:
					; DATA XREF: BANK5:8060-o
		; ind data used	at 8000
		.ROM	$14421, 19
byte_80424:
					; DATA XREF: BANK5:8062-o
		; ind data used	at 8000
		.ROM	$14434, 20
byte_80438:
					; DATA XREF: BANK5:8064-o
		;	ind data used at 8000
		.ROM	$14448, 24
byte_80450:
					; DATA XREF: BANK5:8066-o
		;	ind data used at 8000
		.ROM	$14460, 26
byte_8046A:
					; DATA XREF: BANK5:8068-o
		;	ind data used at 8000
		.ROM	$1447A, 22
byte_80480:
					; DATA XREF: BANK5:806A-o
		;	ind data used at 8000
		.ROM	$14490, 24
byte_80498:
					; DATA XREF: BANK5:806C-o
		; ind	data used at 8000
		.ROM	$144A8, 27
byte_804B3:
					; DATA XREF: BANK5:806E-o
		;	ind data used at 8000
		.ROM	$144C3, 30
byte_804D1:
					; DATA XREF: BANK5:8070-o
		; ind	data used at 8000
		.ROM	$144E1, 29
byte_804EE:
					; DATA XREF: BANK5:8072-o
		; ind	data used at 8000
		.ROM	$144FE, 29
byte_8050B:
					; DATA XREF: BANK5:8074-o
		; ind	data used at 8000
		.ROM	$1451B, 29
byte_80528:
					; DATA XREF: BANK5:8076-o
		;	ind data used at 8000
		.ROM	$14538, 28
byte_80544:
					; DATA XREF: BANK5:8078-o
		;	ind data used at 8000
		.ROM	$14554, 36
byte_80568:
					; DATA XREF: BANK5:807A-o
		;	ind data used at 8000
		.ROM	$14578, 38
byte_8058E:
					; DATA XREF: BANK5:807C-o
		; ind	data used at 8000
		.ROM	$1459E, 31
byte_805AD:
					; DATA XREF: BANK5:807E-o
		;	ind data used at 8000
		.ROM	$145BD, 34
byte_805CF:
					; DATA XREF: BANK5:8080-o
		;	ind data used at 8000
		.ROM	$145DF, 30
byte_805ED:
					; DATA XREF: BANK5:8082-o
		; ind	data used at 8000
		.ROM	$145FD, 29
byte_8060A:
					; DATA XREF: BANK5:8084-o
		; ind	data used at 8000
		.ROM	$1461A, 27
byte_80625:
					; DATA XREF: BANK5:8086-o
		; ind	data used at 8000
		.ROM	$14635, 29
byte_80642:
					; DATA XREF: BANK5:8088-o
		; ind	data used at 8000
		.ROM	$14652, 27
byte_8065D:
					; DATA XREF: BANK5:808A-o
		; ind	data used at 8000
		.ROM	$1466D, 27
byte_80678:
					; DATA XREF: BANK5:808C-o
		; ind	data used at 8000
		.ROM	$14688, 29
byte_80695:
					; DATA XREF: BANK5:808E-o
		; ind	data used at 8000
		.ROM	$146A5, 25
byte_806AE:
					; DATA XREF: BANK5:8090-o
		;	ind data used at 8000
		.ROM	$146BE, 24
byte_806C6:
					; DATA XREF: BANK5:8092-o
		; ind	data used at 8000
		.ROM	$146D6, 27
byte_806E1:
					; DATA XREF: BANK5:8094-o
		;	ind data used at 8000
		.ROM	$146F1, 26
byte_806FB:
					; DATA XREF: BANK5:8096-o
		;	ind data used at 8000
		.ROM	$1470B, 22
byte_80711:
					; DATA XREF: BANK5:8098-o
		;	ind data used at 8000
		.ROM	$14721, 24
byte_80729:
					; DATA XREF: BANK5:809A-o
		;	ind data used at 8000
		.ROM	$14739, 24
byte_80741:
					; DATA XREF: BANK5:809C-o
		; ind	data used at 8000
		.ROM	$14751, 27
byte_8075C:
					; DATA XREF: BANK5:809E-o
		;	ind data used at 8000
		.ROM	$1476C, 28
byte_80778:
					; DATA XREF: BANK5:80A0-o
		; ind	data used at 8000
		.ROM	$14788, 23
byte_8078F:
					; DATA XREF: BANK5:80A2-o
		; ind	data used at 8000
		.ROM	$1479F, 27
byte_807AA:
					; DATA XREF: BANK5:80A4-o
		;	ind data used at 8000
		.ROM	$147BA, 32
byte_807CA:
					; DATA XREF: BANK5:80A6-o
		; ind	data used at 8000
		.ROM	$147DA, 31
byte_807E9:
					; DATA XREF: BANK5:80A8-o
		; ind	data used at 8000
		.ROM	$147F9, 31
byte_80808:
					; DATA XREF: BANK5:80AA-o
		;	ind data used at 8000
		.ROM	$14818, 32
byte_80828:
					; DATA XREF: BANK5:80AC-o
		;	ind data used at 8000
		.ROM	$14838, 37
byte_8084D:
					; DATA XREF: BANK5:80AE-o
		;	ind data used at 8000
		.ROM	$1485D, 36
byte_80871:
					; DATA XREF: BANK5:80B0-o
		;	ind data used at 8000
		.ROM	$14881, 34
byte_80893:
					; DATA XREF: BANK5:80B2-o
		;	ind data used at 8000
		.ROM	$148A3, 34
byte_808B5:
					; DATA XREF: BANK5:80B4-o
		;	ind data used at 8000
		.ROM	$148C5, 33
byte_808D6:
					; DATA XREF: BANK5:80B6-o
		;	ind data used at 8000
		.ROM	$148E6, 34
byte_808F8:
					; DATA XREF: BANK5:80B8-o
		;	ind data used at 8000
		.ROM	$14908, 36
byte_8091C:
					; DATA XREF: BANK5:80BA-o
		;	ind data used at 8000
		.ROM	$1492C, 36
byte_80940:
					; DATA XREF: BANK5:80BC-o
		;	ind data used at 8000
		.ROM	$14950, 39
byte_80967:
					; DATA XREF: BANK5:80BE-o
		;	ind data used at 8000
		.ROM	$14977, 40
byte_8098F:
					; DATA XREF: BANK5:80C0-o
		;	ind data used at 8000
		.ROM	$1499F, 36
byte_809B3:
					; DATA XREF: BANK5:80C2-o
		;	ind data used at 8000
		.ROM	$149C3, 35
byte_809D6:
					; DATA XREF: BANK5:80C4-o
		;	ind data used at 8000
		.ROM	$149E6, 39
byte_809FD:
					; DATA XREF: BANK5:80C6-o
		;	ind data used at 8000
		.ROM	$14A0D, 44
byte_80A29:
					; DATA XREF: BANK5:80C8-o
		;	ind data used at 8000
		.ROM	$14A39, 44
byte_80A55:
					; DATA XREF: BANK5:80CA-o
		;	ind data used at 8000
		.ROM	$14A65, 40
byte_80A7D:
					; DATA XREF: BANK5:80CC-o
		;	ind data used at 8000
		.ROM	$14A8D, 43
byte_80AA8:
					; DATA XREF: BANK5:80CE-o
		;	ind data used at 8000
		.ROM	$14AB8, 44
byte_80AD4:
					; DATA XREF: BANK5:80D0-o
		;	ind data used at 8000
		.ROM	$14AE4, 44
byte_80B00:
					; DATA XREF: BANK5:80D2-o
		;	ind data used at 8000
		.ROM	$14B10, 39
byte_80B27:
					; DATA XREF: BANK5:80D4-o
		;	ind data used at 8000
		.ROM	$14B37, 34
byte_80B49:
					; DATA XREF: BANK5:80D6-o
		;	ind data used at 8000
		.ROM	$14B59, 30
byte_80B67:
					; DATA XREF: BANK5:80D8-o
		;	ind data used at 8000
		.ROM	$14B77, 30
byte_80B85:
					; DATA XREF: BANK5:80DA-o
		; ind	data used at 8000
		.ROM	$14B95, 31
byte_80BA4:
					; DATA XREF: BANK5:80DC-o
		; ind	data used at 8000
		.ROM	$14BB4, 31
byte_80BC3:
					; DATA XREF: BANK5:80DE-o
		; ind	data used at 8000
		.ROM	$14BD3, 31
byte_80BE2:
					; DATA XREF: BANK5:80E0-o
		;	ind data used at 8000
		.ROM	$14BF2, 28
byte_80BFE:
					; DATA XREF: BANK5:80E2-o
		;	ind data used at 8000
		.ROM	$14C0E, 28
byte_80C1A:
					; DATA XREF: BANK5:80E4-o
		; ind	data used at 8000
		.ROM	$14C2A, 27
byte_80C35:
					; DATA XREF: BANK5:80E6-o
		;	ind data used at 8000
		.ROM	$14C45, 30
byte_80C53:
					; DATA XREF: BANK5:80E8-o
		;	ind data used at 8000
		.ROM	$14C63, 34
byte_80C75:
					; DATA XREF: BANK5:80EA-o
		; ind	data used at 8000
		.ROM	$14C85, 31
byte_80C94:
					; DATA XREF: BANK5:80EC-o
		;	ind data used at 8000
		.ROM	$14CA4, 34
byte_80CB6:
					; DATA XREF: BANK5:80EE-o
		;	ind data used at 8000
		.ROM	$14CC6, 36
byte_80CDA:
					; DATA XREF: BANK5:80F0-o
		;	ind data used at 8000
		.ROM	$14CEA, 34
byte_80CFC:
					; DATA XREF: BANK5:80F2-o
		;	ind data used at 8000
		.ROM	$14D0C, 28
byte_80D18:
					; DATA XREF: BANK5:80F4-o
		; ind	data used at 8000
		.ROM	$14D28, 29
byte_80D35:
					; DATA XREF: BANK5:80F6-o
		;	ind data used at 8000
		.ROM	$14D45, 30
byte_80D53:
					; DATA XREF: BANK5:80F8-o
		;	ind data used at 8000
		.ROM	$14D63, 30
byte_80D71:
					; DATA XREF: BANK5:80FA-o
		; ind	data used at 8000
		.ROM	$14D81, 27
byte_80D8C:
					; DATA XREF: BANK5:80FC-o
		; ind	data used at 8000
		.ROM	$14D9C, 27
byte_80DA7:
					; DATA XREF: BANK5:80FE-o
		;	ind data used at 8000
		.ROM	$14DB7, 26
byte_80DC1:
					; DATA XREF: BANK5:8100-o
		; ind	data used at 8000
		.ROM	$14DD1, 25
byte_80DDA:
					; DATA XREF: BANK5:8102-o
		;	ind data used at 8000
		.ROM	$14DEA, 30
byte_80DF8:
					; DATA XREF: BANK5:8104-o
		; ind	data used at 8000
		.ROM	$14E08, 29
byte_80E15:
					; DATA XREF: BANK5:8106-o
		;	ind data used at 8000
		.ROM	$14E25, 28
byte_80E31:
					; DATA XREF: BANK5:8108-o
		; ind	data used at 8000
		.ROM	$14E41, 29
byte_80E4E:
					; DATA XREF: BANK5:810A-o
		;	ind data used at 8000
		.ROM	$14E5E, 28
byte_80E6A:
					; DATA XREF: BANK5:810C-o
		; ind	data used at 8000
		.ROM	$14E7A, 25
byte_80E83:
					; DATA XREF: BANK5:810E-o
		;	ind data used at 8000
		.ROM	$14E93, 24
byte_80E9B:
					; DATA XREF: BANK5:8110-o
		;	ind data used at 8000
		.ROM	$14EAB, 26
byte_80EB5:
					; DATA XREF: BANK5:8112-o
		; ind	data used at 8000
		.ROM	$14EC5, 27
byte_80ED0:
					; DATA XREF: BANK5:8114-o
		;	ind data used at 8000
		.ROM	$14EE0, 24
byte_80EE8:
					; DATA XREF: BANK5:8116-o
		;	ind data used at 8000
		.ROM	$14EF8, 28
byte_80F04:
					; DATA XREF: BANK5:_b5_d1-o
		; ind	data used at 8000
		.ROM	$14F14, 29
byte_80F21:
					; DATA XREF: BANK5:811A-o
		;	ind data used at 8000
		.ROM	$14F31, 34
byte_80F43:
					; DATA XREF: BANK5:811C-o
		; ind	data used at 8000
		.ROM	$14F53, 29
byte_80F60:
					; DATA XREF: BANK5:811E-o
		;	ind data used at 8000
		.ROM	$14F70, 35
byte_80F83:
					; DATA XREF: BANK5:8120-o
		;	ind data used at 8000
		.ROM	$14F93, 38
byte_80FA9:
					; DATA XREF: BANK5:8122-o
		;	ind data used at 8000
		.ROM	$14FB9, 40
byte_80FD1:
					; DATA XREF: BANK5:8124-o
		;	ind data used at 8000
		.ROM	$14FE1, 42
byte_80FFB:
					; DATA XREF: BANK5:8126-o
		;	ind data used at 8000
		.ROM	$1500B, 40
byte_81023:
					; DATA XREF: BANK5:8128-o
		;	ind data used at 8000
		.ROM	$15033, 40
byte_8104B:
					; DATA XREF: BANK5:812A-o
		;	ind data used at 8000
		.ROM	$1505B, 36
byte_8106F:
					; DATA XREF: BANK5:812C-o
		;	ind data used at 8000
		.ROM	$1507F, 38
byte_81095:
					; DATA XREF: BANK5:812E-o
		;	ind data used at 8000
		.ROM	$150A5, 39
byte_810BC:
					; DATA XREF: BANK5:8130-o
		;	ind data used at 8000
		.ROM	$150CC, 42
byte_810E6:
					; DATA XREF: BANK5:8132-o
		;	ind data used at 8000
		.ROM	$150F6, 43
byte_81111:
					; DATA XREF: BANK5:8134-o
		;	ind data used at 8000
		.ROM	$15121, 41
byte_8113A:
					; DATA XREF: BANK5:8136-o
		;	ind data used at 8000
		.ROM	$1514A, 42
byte_81164:
					; DATA XREF: BANK5:8138-o
		;	ind data used at 8000
		.ROM	$15174, 42
byte_8118E:
					; DATA XREF: BANK5:813A-o
		;	ind data used at 8000
		.ROM	$1519E, 44
byte_811BA:
					; DATA XREF: BANK5:813C-o
		;	ind data used at 8000
		.ROM	$151CA, 46
byte_811E8:
					; DATA XREF: BANK5:813E-o
		;	ind data used at 8000
		.ROM	$151F8, 42
byte_81212:
					; DATA XREF: BANK5:8140-o
		;	ind data used at 8000
		.ROM	$15222, 37
byte_81237:
					; DATA XREF: BANK5:8142-o
		;	ind data used at 8000
		.ROM	$15247, 37
byte_8125C:
					; DATA XREF: BANK5:8144-o
		; ind	data used at 8000
		.ROM	$1526C, 31
byte_8127B:
					; DATA XREF: BANK5:8146-o
		;	ind data used at 8000
		.ROM	$1528B, 33
byte_8129C:
					; DATA XREF: BANK5:8148-o
		;	ind data used at 8000
		.ROM	$152AC, 37
byte_812C1:
					; DATA XREF: BANK5:814A-o
		;	ind data used at 8000
		.ROM	$152D1, 42
byte_812EB:
					; DATA XREF: BANK5:814C-o
		;	ind data used at 8000
		.ROM	$152FB, 35
byte_8130E:
					; DATA XREF: BANK5:814E-o
		;	ind data used at 8000
		.ROM	$1531E, 35
byte_81331:
					; DATA XREF: BANK5:8150-o
		.ROM	$15341, 35
byte_81354:
					; DATA XREF: BANK5:8152-o
		.ROM	$15364, 34
byte_81376:
					; DATA XREF: BANK5:8154-o
		.ROM	$15386, 30
byte_81394:
					; DATA XREF: BANK5:8156-o
		.ROM	$153A4, 31
byte_813B3:
					; DATA XREF: BANK5:8158-o
		.ROM	$153C3, 31
byte_813D2:
					; DATA XREF: BANK5:815A-o
		.ROM	$153E2, 31
byte_813F1:
					; DATA XREF: BANK5:815C-o
		.ROM	$15401, 28
byte_8140D:
					; DATA XREF: BANK5:815E-o
		;	ind data used at 8000
		.ROM	$1541D, 26
byte_81427:
					; DATA XREF: BANK5:8160-o
		; ind	data used at 8000
		.ROM	$15437, 27
byte_81442:
					; DATA XREF: BANK5:8162-o
		; ind	data used at 8000
		.ROM	$15452, 27
byte_8145D:
					; DATA XREF: BANK5:8164-o
		;	ind data used at 8000
		.ROM	$1546D, 24
byte_81475:
					; DATA XREF: BANK5:8166-o
		; ind	data used at 8000
		.ROM	$15485, 25
byte_8148E:
					; DATA XREF: BANK5:8168-o
		;	ind data used at 8000
		.ROM	$1549E, 33
byte_814AF:
					; DATA XREF: BANK5:816A-o
		;	ind data used at 8000
		.ROM	$154BF, 32
byte_814CF:
					; DATA XREF: BANK5:816C-o
		;	ind data used at 8000
		.ROM	$154DF, 35
byte_814F2:
					; DATA XREF: BANK5:816E-o
		;	ind data used at 8000
		.ROM	$15502, 34
byte_81514:
					; DATA XREF: BANK5:8170-o
		;	ind data used at 8000
		.ROM	$15524, 30
byte_81532:
					; DATA XREF: BANK5:8172-o
		; ind	data used at 8000
		.ROM	$15542, 23
byte_81549:
					; DATA XREF: BANK5:8174-o
		; ind	data used at 8000
		.ROM	$15559, 21
byte_8155E:
					; DATA XREF: BANK5:8176-o
		; ind data used	at 8000
		.ROM	$1556E, 19
byte_81571:
					; DATA XREF: BANK5:8178-o
		;	ind data used at 8000
		.ROM	$15581, 24
byte_81589:
					; DATA XREF: BANK5:817A-o
		; ind data used	at 8000
		.ROM	$15599, 20
byte_8159D:
					; DATA XREF: BANK5:817C-o
		; ind data used	at 8000
		.ROM	$155AD, 20
byte_815B1:
					; DATA XREF: BANK5:817E-o
		; ind	data used at 8000
		.ROM	$155C1, 21
byte_815C6:
					; DATA XREF: BANK5:8180-o
		; ind	data used at 8000
		.ROM	$155D6, 23
byte_815DD:
					; DATA XREF: BANK5:8182-o
		; ind	data used at 8000
		.ROM	$155ED, 23
byte_815F4:
					; DATA XREF: BANK5:8184-o
		; ind data used	at 8000
		.ROM	$15604, 20
byte_81608:
					; DATA XREF: BANK5:8186-o
		;	ind data used at 8000
		.ROM	$15618, 22
byte_8161E:
					; DATA XREF: BANK5:8188-o
		;	ind data used at 8000
		.ROM	$1562E, 22
byte_81634:
					; DATA XREF: BANK5:818A-o
		; ind	data used at 8000
		.ROM	$15644, 21
byte_81649:
					; DATA XREF: BANK5:818C-o
		; ind	data used at 8000
		.ROM	$15659, 25
byte_81662:
					; DATA XREF: BANK5:818E-o
		; ind	data used at 8000
		.ROM	$15672, 25
byte_8167B:
					; DATA XREF: BANK5:8190-o
		; ind	data used at 8000
		.ROM	$1568B, 21
byte_81690:
					; DATA XREF: BANK5:8192-o
		; ind	data used at 8000
		.ROM	$156A0, 23
byte_816A7:
					; DATA XREF: BANK5:8194-o
		;	ind data used at 8000
		.ROM	$156B7, 22
byte_816BD:
					; DATA XREF: BANK5:8196-o
		; ind data used	at 8000
		.ROM	$156CD, 18
byte_816CF:
					; DATA XREF: BANK5:8198-o
		; ind data used	at 8000
		.ROM	$156DF, 19
byte_816E2:
		.ROM	$156F2, 16
					; DATA XREF: BANK5:819A-o
					; ind data used	at 8000
byte_816F2:
					; DATA XREF: BANK5:819C-o
		; ind data used	at 8000
		.ROM	$15702, 17
byte_81703:
					; DATA XREF: BANK5:819E-o
		; ind data used	at 8000
		.ROM	$15713, 17
byte_81714:
					; DATA XREF: BANK5:81A0-o
		; ind data used	at 8000
		.ROM	$15724, 19
byte_81727:
					; DATA XREF: BANK5:81A2-o
		; ind data used	at 8000
		.ROM	$15737, 18
byte_81739:
					; DATA XREF: BANK5:81A4-o
		; ind data used	at 8000
		.ROM	$15749, 19
byte_8174C:
		.ROM	$1575C, 14
					; DATA XREF: BANK5:81A6-o
					; ind data used	at 8000
byte_8175A:
		.ROM	$1576A, 15
					; DATA XREF: BANK5:81A8-o
					; ind data used	at 8000
byte_81769:
		.ROM	$15779, 14
					; DATA XREF: BANK5:81AA-o
					; ind data used	at 8000
byte_81777:
					; DATA XREF: BANK5:81AC-o
		; ind data used	at 8000
		.ROM	$15787, 17
byte_81788:
					; DATA XREF: BANK5:81AE-o
		; ind data used	at 8000
		.ROM	$15798, 20
byte_8179C:
					; DATA XREF: BANK5:81B0-o
		; ind data used	at 8000
		.ROM	$157AC, 20
byte_817B0:
					; DATA XREF: BANK5:81B2-o
		;	ind data used at 8000
		.ROM	$157C0, 24
byte_817C8:
					; DATA XREF: BANK5:81B4-o
		; ind data used	at 8000
		.ROM	$157D8, 20
byte_817DC:
					; DATA XREF: BANK5:81B6-o
		;	ind data used at 8000
		.ROM	$157EC, 22
byte_817F2:
					; DATA XREF: BANK5:81B8-o
		; ind	data used at 8000
		.ROM	$15802, 21
byte_81807:
					; DATA XREF: BANK5:81BA-o
		; ind	data used at 8000
		.ROM	$15817, 21
byte_8181C:
					; DATA XREF: BANK5:81BC-o
		; ind	data used at 8000
		.ROM	$1582C, 23
byte_81833:
					; DATA XREF: BANK5:81BE-o
		;	ind data used at 8000
		.ROM	$15843, 24
byte_8184B:
					; DATA XREF: BANK5:81C0-o
		;	ind data used at 8000
		.ROM	$1585B, 26
byte_81865:
					; DATA XREF: BANK5:81C2-o
		; ind	data used at 8000
		.ROM	$15875, 25
byte_8187E:
					; DATA XREF: BANK5:81C4-o
		; ind	data used at 8000
		.ROM	$1588E, 27
byte_81899:
					; DATA XREF: BANK5:81C6-o
		;	ind data used at 8000
		.ROM	$158A9, 28
byte_818B5:
					; DATA XREF: BANK5:81C8-o
		; ind	data used at 8000
		.ROM	$158C5, 25
byte_818CE:
					; DATA XREF: BANK5:81CA-o
		; ind	data used at 8000
		.ROM	$158DE, 27
byte_818E9:
					; DATA XREF: BANK5:81CC-o
		; ind	data used at 8000
		.ROM	$158F9, 27
byte_81904:
					; DATA XREF: BANK5:81CE-o
		; ind data used	at 8000
		.ROM	$15914, 20
byte_81918:
		.ROM	$15928, 15
					; DATA XREF: BANK5:81D0-o
					; ind data used	at 8000
byte_81927:
		.ROM	$15937, 16
					; DATA XREF: BANK5:81D2-o
					; ind data used	at 8000
byte_81937:
					; DATA XREF: BANK5:81D4-o
		; ind data used	at 8000
		.ROM	$15947, 17
byte_81948:
					; DATA XREF: BANK5:81D6-o
		; ind data used	at 8000
		.ROM	$15958, 18
byte_8195A:
		.ROM	$1596A, 15
					; DATA XREF: BANK5:81D8-o
					; ind data used	at 8000
byte_81969:
		.ROM	$15979, 12
					; DATA XREF: BANK5:81DA-o
byte_81975:
		.ROM	$15985, 12
					; DATA XREF: BANK5:81DC-o
byte_81981:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:81DE-o
byte_81989:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:81E0-o
byte_81991:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:81E2-o
byte_81999:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:81E4-o
byte_819A1:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:81E6-o
byte_819A9:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:81E8-o
byte_819B1:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:81EA-o
byte_819B9:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:81EC-o
byte_819C1:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:81EE-o
byte_819C9:
		;	DATA XREF: BANK5:81F0-o
		.ROM	$159D9, 10
byte_819D3:
		;	DATA XREF: BANK5:81F2-o
		.ROM	$159E3, 10
					; ind data used	at 8000
byte_819DD:
		;	DATA XREF: BANK5:81F4-o
		.ROM	$159ED, 10
					; ind data used	at 8000
byte_819E7:
		;	DATA XREF: BANK5:81F6-o
		.ROM	$159F7, 10
					; ind data used	at 8000
byte_819F1:
		; DATA XREF: BANK5:81F8-o
		.ROM	$15A01, 11
					; ind data used	at 8000
byte_819FC:
		.ROM	$15A0C, 13
					; DATA XREF: BANK5:81FA-o
					; ind data used	at 8000
byte_81A09:
		.ROM	$15A19, 13
					; DATA XREF: BANK5:81FC-o
					; ind data used	at 8000
byte_81A16:
		.ROM	$15A26, 14
					; DATA XREF: BANK5:81FE-o
					; ind data used	at 8000
byte_81A24:
		.ROM	$15A34, 12
					; DATA XREF: BANK5:8200-o
					; ind data used	at 8000
byte_81A30:
		; DATA XREF: BANK5:8202-o
		.ROM	$15A40, 11
					; ind data used	at 8000
byte_81A3B:
		;	DATA XREF: BANK5:8204-o
		.ROM	$15A4B, 10
					; ind data used	at 8000
byte_81A45:
		; DATA XREF: BANK5:8206-o
		.ROM	$15A55, 9
					; ind data used	at 8000
byte_81A4E:
		; DATA XREF: BANK5:8208-o
		.ROM	$15A5E, 9
					; ind data used	at 8000
byte_81A57:
		; DATA XREF: BANK5:820A-o
		.ROM	$15A67, 11
					; ind data used	at 8000
byte_81A62:
		; DATA XREF: BANK5:820C-o
		.ROM	$15A72, 11
					; ind data used	at 8000
byte_81A6D:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:820E-o
					; ind data used	at 8000
byte_81A75:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8210-o
byte_81A7D:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8212-o
byte_81A85:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8214-o
byte_81A8D:
		.BYTE $1F,$1F,$1F,$1F,$1F,$1F,$1F,$1F ;	DATA XREF: BANK5:8216-o
_b5_d2:
		.WORD byte_81BAB	; DATA XREF: BANK5:8004-o BANK5:8218-o
		.WORD byte_81BB0
		.WORD byte_81BB5
		.WORD byte_81BBA
		.WORD byte_81BBF
		.WORD byte_81BC4
		.WORD byte_81BC9
		.WORD byte_81BCE
		.WORD byte_81BD3
		.WORD byte_81BD9
		.WORD byte_81BE5
		.WORD byte_81BF4	; data used at 8000
		.WORD byte_81C05	; data used at 8000
		.WORD byte_81C15	; data used at 8000
		.WORD byte_81C23	; data used at 8000
		.WORD byte_81C34	; data used at 8000
		.WORD byte_81C45	; data used at 8000
		.WORD byte_81C57	; data used at 8000
		.WORD byte_81C68	; data used at 8000
		.WORD byte_81C7C	; data used at 8000
		.WORD byte_81C91	; data used at 8000
		.WORD byte_81CA2	; data used at 8000
		.WORD byte_81CB7	; data used at 8000
		.WORD byte_81CC9	; data used at 8000
		.WORD byte_81CDD	; data used at 8000
		.WORD byte_81CF0	; data used at 8000
		.WORD byte_81CFD	; data used at 8000
		.WORD byte_81D0D	; data used at 8000
		.WORD byte_81D1B	; data used at 8000
		.WORD byte_81D2B	; data used at 8000
		.WORD byte_81D3A	; data used at 8000
		.WORD byte_81D49	; data used at 8000
		.WORD byte_81D57	; data used at 8000
		.WORD byte_81D6C	; data used at 8000
		.WORD byte_81D80	; data used at 8000
		.WORD byte_81D95	; data used at 8000
		.WORD byte_81DA9	; data used at 8000
		.WORD byte_81DBA	; data used at 8000
		.WORD byte_81DCE	; data used at 8000
		.WORD byte_81DE4	; data used at 8000
		.WORD byte_81DFA	; data used at 8000
		.WORD byte_81E0C	; data used at 8000
		.WORD byte_81E1C	; data used at 8000
		.WORD byte_81E2A	; data used at 8000
		.WORD byte_81E3A	; data used at 8000
		.WORD byte_81E48	; data used at 8000
		.WORD byte_81E5B	; data used at 8000
		.WORD byte_81E6D	; data used at 8000
		.WORD byte_81E7E	; data used at 8000
		.WORD byte_81E91	; data used at 8000
		.WORD byte_81EA3	; data used at 8000
		.WORD byte_81EB5	; data used at 8000
		.WORD byte_81EC1	; data used at 8000
		.WORD byte_81ECF	; data used at 8000
		.WORD byte_81EDA	; data used at 8000
		.WORD byte_81EE6	; data used at 8000
		.WORD byte_81EF2	; data used at 8000
		.WORD byte_81F04	; data used at 8000
		.WORD byte_81F1B	; data used at 8000
		.WORD byte_81F34	; data used at 8000
		.WORD byte_81F47	; data used at 8000
		.WORD byte_81F59	; data used at 8000
		.WORD byte_81F6A	; data used at 8000
		.WORD byte_81F7D	; data used at 8000
		.WORD byte_81F90	; data used at 8000
		.WORD byte_81FA2	; data used at 8000
		.WORD byte_81FB4	; data used at 8000
		.WORD byte_81FCB	; data used at 8000
		.WORD byte_81FE0	; data used at 8000
		.WORD byte_81FF6	; data used at 8000
		.WORD byte_8200A	; data used at 8000
		.WORD byte_8201B	; data used at 8000
		.WORD byte_8202D	; data used at 8000
		.WORD byte_82040	; data used at 8000
		.WORD byte_82052	; data used at 8000
		.WORD byte_82063	; data used at 8000
		.WORD byte_82071	; data used at 8000
		.WORD byte_8207F	; data used at 8000
		.WORD byte_8208D	; data used at 8000
		.WORD byte_8209D	; data used at 8000
		.WORD byte_820AE	; data used at 8000
		.WORD byte_820C0	; data used at 8000
		.WORD byte_820D1	; data used at 8000
		.WORD byte_820E0	; data used at 8000
		.WORD byte_820EC	; data used at 8000
		.WORD byte_820F9	; data used at 8000
		.WORD byte_82105	; data used at 8000
		.WORD byte_82112	; data used at 8000
		.WORD byte_8211F	; data used at 8000
		.WORD byte_82130	; data used at 8000
		.WORD byte_82142	; data used at 8000
		.WORD byte_82156	; data used at 8000
		.WORD byte_8216C	; data used at 8000
		.WORD byte_82180	; data used at 8000
		.WORD byte_82191	; data used at 8000
		.WORD byte_821A5	; data used at 8000
		.WORD byte_821B7	; data used at 8000
		.WORD byte_821C9	; data used at 8000
		.WORD byte_821D9	; data used at 8000
		.WORD byte_821EE	; data used at 8000
		.WORD byte_821FE	; data used at 8000
		.WORD byte_8220D	; data used at 8000
		.WORD byte_8221E	; data used at 8000
		.WORD byte_8222C	; data used at 8000
		.WORD byte_82238	; data used at 8000
		.WORD byte_82248	; data used at 8000
		.WORD byte_82256	; data used at 8000
		.WORD byte_82266	; data used at 8000
		.WORD byte_82278	; data used at 8000
		.WORD byte_82289	; data used at 8000
		.WORD byte_8229B	; data used at 8000
		.WORD byte_822AD	; data used at 8000
		.WORD byte_822C6	; data used at 8000
		.WORD byte_822DB	; data used at 8000
		.WORD byte_822EC	; data used at 8000
		.WORD byte_822FD	; data used at 8000
		.WORD byte_82310	; data used at 8000
		.WORD byte_82323	; data used at 8000
		.WORD byte_82335	; data used at 8000
		.WORD byte_82349	; data used at 8000
		.WORD byte_8235A	; data used at 8000
		.WORD byte_8236B	; data used at 8000
		.WORD byte_8237D	; data used at 8000
		.WORD byte_8238B	; data used at 8000
		.WORD byte_82398
		.WORD byte_823A3
		.WORD byte_823AB
		.WORD byte_823B4
		.WORD byte_823BC
		.WORD byte_823C2
		.WORD byte_823C7
		.WORD byte_823CC
		.WORD byte_823D1
		.WORD byte_823D6
		.WORD byte_823DB
		.WORD byte_823E0
		.WORD byte_823E5
		.WORD byte_823EA
		.WORD off_823EF
byte_81BAB:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:_b5_d2-o
byte_81BB0:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9A97-o
byte_81BB5:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9A99-o
byte_81BBA:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9A9B-o
byte_81BBF:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9A9D-o
byte_81BC4:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9A9F-o
byte_81BC9:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9AA1-o
byte_81BCE:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9AA3-o
byte_81BD3:
		.BYTE $1F,$1F,$1F,$45,$1F,$17 ;	DATA XREF: BANK5:9AA5-o
byte_81BD9:
		.ROM	$15BE9, 12
					; DATA XREF: BANK5:9AA7-o
byte_81BE5:
		.ROM	$15BF5, 15
					; DATA XREF: BANK5:9AA9-o
byte_81BF4:
					; DATA XREF: BANK5:9AAB-o
		; ind data used	at 8000
		.ROM	$15C04, 17
byte_81C05:
		.ROM	$15C15, 16
					; DATA XREF: BANK5:9AAD-o
					; ind data used	at 8000
byte_81C15:
		.ROM	$15C25, 14
					; DATA XREF: BANK5:9AAF-o
					; ind data used	at 8000
byte_81C23:
					; DATA XREF: BANK5:9AB1-o
		; ind data used	at 8000
		.ROM	$15C33, 17
byte_81C34:
					; DATA XREF: BANK5:9AB3-o
		; ind data used	at 8000
		.ROM	$15C44, 17
byte_81C45:
					; DATA XREF: BANK5:9AB5-o
		; ind data used	at 8000
		.ROM	$15C55, 18
byte_81C57:
					; DATA XREF: BANK5:9AB7-o
		; ind data used	at 8000
		.ROM	$15C67, 17
byte_81C68:
					; DATA XREF: BANK5:9AB9-o
		; ind data used	at 8000
		.ROM	$15C78, 20
byte_81C7C:
					; DATA XREF: BANK5:9ABB-o
		; ind	data used at 8000
		.ROM	$15C8C, 21
byte_81C91:
					; DATA XREF: BANK5:9ABD-o
		; ind data used	at 8000
		.ROM	$15CA1, 17
byte_81CA2:
					; DATA XREF: BANK5:9ABF-o
		; ind	data used at 8000
		.ROM	$15CB2, 21
byte_81CB7:
					; DATA XREF: BANK5:9AC1-o
		; ind data used	at 8000
		.ROM	$15CC7, 18
byte_81CC9:
					; DATA XREF: BANK5:9AC3-o
		; ind data used	at 8000
		.ROM	$15CD9, 20
byte_81CDD:
					; DATA XREF: BANK5:9AC5-o
		; ind data used	at 8000
		.ROM	$15CED, 19
byte_81CF0:
		.ROM	$15D00, 13
					; DATA XREF: BANK5:9AC7-o
					; ind data used	at 8000
byte_81CFD:
		.ROM	$15D0D, 16
					; DATA XREF: BANK5:9AC9-o
					; ind data used	at 8000
byte_81D0D:
		.ROM	$15D1D, 14
					; DATA XREF: BANK5:9ACB-o
					; ind data used	at 8000
byte_81D1B:
		.ROM	$15D2B, 16
					; DATA XREF: BANK5:9ACD-o
					; ind data used	at 8000
byte_81D2B:
		.ROM	$15D3B, 15
					; DATA XREF: BANK5:9ACF-o
					; ind data used	at 8000
byte_81D3A:
		.ROM	$15D4A, 15
					; DATA XREF: BANK5:9AD1-o
					; ind data used	at 8000
byte_81D49:
		.ROM	$15D59, 14
					; DATA XREF: BANK5:9AD3-o
					; ind data used	at 8000
byte_81D57:
					; DATA XREF: BANK5:9AD5-o
		; ind	data used at 8000
		.ROM	$15D67, 21
byte_81D6C:
					; DATA XREF: BANK5:9AD7-o
		; ind data used	at 8000
		.ROM	$15D7C, 20
byte_81D80:
					; DATA XREF: BANK5:9AD9-o
		; ind	data used at 8000
		.ROM	$15D90, 21
byte_81D95:
					; DATA XREF: BANK5:9ADB-o
		; ind data used	at 8000
		.ROM	$15DA5, 20
byte_81DA9:
					; DATA XREF: BANK5:9ADD-o
		; ind data used	at 8000
		.ROM	$15DB9, 17
byte_81DBA:
					; DATA XREF: BANK5:9ADF-o
		; ind data used	at 8000
		.ROM	$15DCA, 20
byte_81DCE:
					; DATA XREF: BANK5:9AE1-o
		;	ind data used at 8000
		.ROM	$15DDE, 22
byte_81DE4:
					; DATA XREF: BANK5:9AE3-o
		;	ind data used at 8000
		.ROM	$15DF4, 22
byte_81DFA:
					; DATA XREF: BANK5:9AE5-o
		; ind data used	at 8000
		.ROM	$15E0A, 18
byte_81E0C:
		.ROM	$15E1C, 16
					; DATA XREF: BANK5:9AE7-o
					; ind data used	at 8000
byte_81E1C:
		.ROM	$15E2C, 14
					; DATA XREF: BANK5:9AE9-o
					; ind data used	at 8000
byte_81E2A:
		.ROM	$15E3A, 16
					; DATA XREF: BANK5:9AEB-o
					; ind data used	at 8000
byte_81E3A:
		.ROM	$15E4A, 14
					; DATA XREF: BANK5:9AED-o
					; ind data used	at 8000
byte_81E48:
					; DATA XREF: BANK5:9AEF-o
		; ind data used	at 8000
		.ROM	$15E58, 19
byte_81E5B:
					; DATA XREF: BANK5:9AF1-o
		; ind data used	at 8000
		.ROM	$15E6B, 18
byte_81E6D:
					; DATA XREF: BANK5:9AF3-o
		; ind data used	at 8000
		.ROM	$15E7D, 17
byte_81E7E:
					; DATA XREF: BANK5:9AF5-o
		; ind data used	at 8000
		.ROM	$15E8E, 19
byte_81E91:
					; DATA XREF: BANK5:9AF7-o
		; ind data used	at 8000
		.ROM	$15EA1, 18
byte_81EA3:
					; DATA XREF: BANK5:9AF9-o
		; ind data used	at 8000
		.ROM	$15EB3, 18
byte_81EB5:
		.ROM	$15EC5, 12
					; DATA XREF: BANK5:9AFB-o
					; ind data used	at 8000
byte_81EC1:
		.ROM	$15ED1, 14
					; DATA XREF: BANK5:9AFD-o
					; ind data used	at 8000
byte_81ECF:
		; DATA XREF: BANK5:9AFF-o
		.ROM	$15EDF, 11
					; ind data used	at 8000
byte_81EDA:
		.ROM	$15EEA, 12
					; DATA XREF: BANK5:9B01-o
					; ind data used	at 8000
byte_81EE6:
		.ROM	$15EF6, 12
					; DATA XREF: BANK5:9B03-o
					; ind data used	at 8000
byte_81EF2:
					; DATA XREF: BANK5:9B05-o
		; ind data used	at 8000
		.ROM	$15F02, 18
byte_81F04:
					; DATA XREF: BANK5:9B07-o
		; ind	data used at 8000
		.ROM	$15F14, 23
byte_81F1B:
					; DATA XREF: BANK5:9B09-o
		; ind	data used at 8000
		.ROM	$15F2B, 25
byte_81F34:
					; DATA XREF: BANK5:9B0B-o
		; ind data used	at 8000
		.ROM	$15F44, 19
byte_81F47:
					; DATA XREF: BANK5:9B0D-o
		; ind data used	at 8000
		.ROM	$15F57, 18
byte_81F59:
					; DATA XREF: BANK5:9B0F-o
		; ind data used	at 8000
		.ROM	$15F69, 17
byte_81F6A:
					; DATA XREF: BANK5:9B11-o
		; ind data used	at 8000
		.ROM	$15F7A, 19
byte_81F7D:
					; DATA XREF: BANK5:9B13-o
		; ind data used	at 8000
		.ROM	$15F8D, 19
byte_81F90:
					; DATA XREF: BANK5:9B15-o
		; ind data used	at 8000
		.ROM	$15FA0, 18
byte_81FA2:
					; DATA XREF: BANK5:9B17-o
		; ind data used	at 8000
		.ROM	$15FB2, 18
byte_81FB4:
					; DATA XREF: BANK5:9B19-o
		; ind	data used at 8000
		.ROM	$15FC4, 23
byte_81FCB:
					; DATA XREF: BANK5:9B1B-o
		; ind	data used at 8000
		.ROM	$15FDB, 21
byte_81FE0:
					; DATA XREF: BANK5:9B1D-o
		;	ind data used at 8000
		.ROM	$15FF0, 22
byte_81FF6:
					; DATA XREF: BANK5:9B1F-o
		; ind data used	at 8000
		.ROM	$16006, 20
byte_8200A:
					; DATA XREF: BANK5:9B21-o
		; ind data used	at a000
		.ROM	$1601A, 17
byte_8201B:
					; DATA XREF: BANK5:9B23-o
		; ind data used	at a000
		.ROM	$1602B, 18
byte_8202D:
					; DATA XREF: BANK5:9B25-o
		; ind data used	at a000
		.ROM	$1603D, 19
byte_82040:
					; DATA XREF: BANK5:9B27-o
		; ind data used	at a000
		.ROM	$16050, 18
byte_82052:
					; DATA XREF: BANK5:9B29-o
		; ind data used	at a000
		.ROM	$16062, 17
byte_82063:
		.ROM	$16073, 14
					; DATA XREF: BANK5:9B2B-o
					; ind data used	at a000
byte_82071:
		.ROM	$16081, 14
					; DATA XREF: BANK5:9B2D-o
					; ind data used	at a000
byte_8207F:
		.ROM	$1608F, 14
					; DATA XREF: BANK5:9B2F-o
					; ind data used	at a000
byte_8208D:
		.ROM	$1609D, 16
					; DATA XREF: BANK5:9B31-o
					; ind data used	at a000
byte_8209D:
					; DATA XREF: BANK5:9B33-o
		; ind data used	at a000
		.ROM	$160AD, 17
byte_820AE:
					; DATA XREF: BANK5:9B35-o
		; ind data used	at a000
		.ROM	$160BE, 18
byte_820C0:
					; DATA XREF: BANK5:9B37-o
		; ind data used	at a000
		.ROM	$160D0, 17
byte_820D1:
		.ROM	$160E1, 15
					; DATA XREF: BANK5:9B39-o
					; ind data used	at a000
byte_820E0:
		.ROM	$160F0, 12
					; DATA XREF: BANK5:9B3B-o
					; ind data used	at a000
byte_820EC:
		.ROM	$160FC, 13
					; DATA XREF: BANK5:9B3D-o
					; ind data used	at a000
byte_820F9:
		.ROM	$16109, 12
					; DATA XREF: BANK5:9B3F-o
					; ind data used	at a000
byte_82105:
		.ROM	$16115, 13
					; DATA XREF: BANK5:9B41-o
					; ind data used	at a000
byte_82112:
		.ROM	$16122, 13
					; DATA XREF: BANK5:9B43-o
					; ind data used	at a000
byte_8211F:
					; DATA XREF: BANK5:9B45-o
		; ind data used	at a000
		.ROM	$1612F, 17
byte_82130:
					; DATA XREF: BANK5:9B47-o
		; ind data used	at a000
		.ROM	$16140, 18
byte_82142:
					; DATA XREF: BANK5:9B49-o
		; ind data used	at a000
		.ROM	$16152, 20
byte_82156:
					; DATA XREF: BANK5:9B4B-o
		;	ind data used at a000
		.ROM	$16166, 22
byte_8216C:
					; DATA XREF: BANK5:9B4D-o
		; ind data used	at a000
		.ROM	$1617C, 20
byte_82180:
					; DATA XREF: BANK5:9B4F-o
		; ind data used	at a000
		.ROM	$16190, 17
byte_82191:
					; DATA XREF: BANK5:9B51-o
		; ind data used	at a000
		.ROM	$161A1, 20
byte_821A5:
					; DATA XREF: BANK5:9B53-o
		; ind data used	at a000
		.ROM	$161B5, 18
byte_821B7:
					; DATA XREF: BANK5:9B55-o
		; ind data used	at a000
		.ROM	$161C7, 18
byte_821C9:
		.ROM	$161D9, 16
					; DATA XREF: BANK5:9B57-o
					; ind data used	at a000
byte_821D9:
					; DATA XREF: BANK5:9B59-o
		; ind	data used at a000
		.ROM	$161E9, 21
byte_821EE:
		.ROM	$161FE, 16
					; DATA XREF: BANK5:9B5B-o
					; ind data used	at a000
byte_821FE:
		.ROM	$1620E, 15
					; DATA XREF: BANK5:9B5D-o
					; ind data used	at a000
byte_8220D:
					; DATA XREF: BANK5:9B5F-o
		; ind data used	at a000
		.ROM	$1621D, 17
byte_8221E:
		.ROM	$1622E, 14
					; DATA XREF: BANK5:9B61-o
					; ind data used	at a000
byte_8222C:
		.ROM	$1623C, 12
					; DATA XREF: BANK5:9B63-o
					; ind data used	at a000
byte_82238:
		.ROM	$16248, 16
					; DATA XREF: BANK5:9B65-o
					; ind data used	at a000
byte_82248:
		.ROM	$16258, 14
					; DATA XREF: BANK5:9B67-o
					; ind data used	at a000
byte_82256:
		.ROM	$16266, 16
					; DATA XREF: BANK5:9B69-o
					; ind data used	at a000
byte_82266:
					; DATA XREF: BANK5:9B6B-o
		; ind data used	at a000
		.ROM	$16276, 18
byte_82278:
					; DATA XREF: BANK5:9B6D-o
		; ind data used	at a000
		.ROM	$16288, 17
byte_82289:
					; DATA XREF: BANK5:9B6F-o
		; ind data used	at a000
		.ROM	$16299, 18
byte_8229B:
					; DATA XREF: BANK5:9B71-o
		; ind data used	at a000
		.ROM	$162AB, 18
byte_822AD:
					; DATA XREF: BANK5:9B73-o
		; ind	data used at a000
		.ROM	$162BD, 25
byte_822C6:
					; DATA XREF: BANK5:9B75-o
		; ind	data used at a000
		.ROM	$162D6, 21
byte_822DB:
					; DATA XREF: BANK5:9B77-o
		; ind data used	at a000
		.ROM	$162EB, 17
byte_822EC:
					; DATA XREF: BANK5:9B79-o
		; ind data used	at a000
		.ROM	$162FC, 17
byte_822FD:
					; DATA XREF: BANK5:9B7B-o
		; ind data used	at a000
		.ROM	$1630D, 19
byte_82310:
					; DATA XREF: BANK5:9B7D-o
		; ind data used	at a000
		.ROM	$16320, 19
byte_82323:
					; DATA XREF: BANK5:9B7F-o
		; ind data used	at a000
		.ROM	$16333, 18
byte_82335:
					; DATA XREF: BANK5:9B81-o
		; ind data used	at a000
		.ROM	$16345, 20
byte_82349:
					; DATA XREF: BANK5:9B83-o
		; ind data used	at a000
		.ROM	$16359, 17
byte_8235A:
					; DATA XREF: BANK5:9B85-o
		; ind data used	at a000
		.ROM	$1636A, 17
byte_8236B:
					; DATA XREF: BANK5:9B87-o
		; ind data used	at a000
		.ROM	$1637B, 18
byte_8237D:
		.ROM	$1638D, 14
					; DATA XREF: BANK5:9B89-o
					; ind data used	at a000
byte_8238B:
		.ROM	$1639B, 13
					; DATA XREF: BANK5:9B8B-o
					; ind data used	at a000
byte_82398:
		; DATA XREF: BANK5:9B8D-o
		.ROM	$163A8, 11
byte_823A3:
		;	DATA XREF: BANK5:9B8F-o
		.ROM	$163B3, 8
byte_823AB:
		; DATA XREF: BANK5:9B91-o
		.ROM	$163BB, 9
byte_823B4:
		;	DATA XREF: BANK5:9B93-o
		.ROM	$163C4, 8
byte_823BC:
		.BYTE $1C,$A8,$1F,$1F,$1F,$17 ;	DATA XREF: BANK5:9B95-o
byte_823C2:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9B97-o
byte_823C7:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9B99-o
byte_823CC:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9B9B-o
byte_823D1:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9B9D-o
byte_823D6:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9B9F-o
byte_823DB:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9BA1-o
byte_823E0:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9BA3-o
byte_823E5:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9BA5-o
byte_823EA:
		.BYTE $1F,$1F,$1F,$1F,$1D ; DATA XREF: BANK5:9BA7-o
off_823EF:
		.WORD byte_823F1	; DATA XREF: BANK5:9BA9-o
					; sub_1764E3:loc_176501-r
					; sub_1764E3+21-r
					; data used at a000
byte_823F1:
					; DATA XREF: BANK5:off_823EF-o
		;	ind data used at a000
		.ROM	$16401, 2367
byte_82D30:
		; DATA XREF: sub_176305:loc_176423-r
					; sub_176305:loc_176432-r
					; sub_176305+132-r sub_176305+137-r
		.ROM	$16D40, 68
byte_82D74:
					; DATA XREF: sub_176305:loc_176397-r
		.ROM	$16D84, 92
off_82DD0:
		.WORD byte_82DD4	; DATA XREF: sub_176488+E-r
					; sub_176488+11-r
off_82DD2:
		.WORD byte_832E4	; DATA XREF: sub_1764E3+BE-r
					; sub_1764E3+C1-r
byte_82DD4:
					; DATA XREF: BANK5:off_82DD0-o
		; records $36 male thief, $37 female thief
		.ROM	$16DE4, 1344, 321:$5D, 322:$80, 323:$55, 1296:$F4, 1297:$44, 1298:$00, 1299:$F4, 1300:$45, 1301:$00, 1302:$F4, 1303:$46, 1304:$00, 1305:$F4, 1306:$47, 1307:$00, 1308:$F4, 1309:$48, 1310:$00, 1311:$F4, 1312:$49, 1313:$00, 1314:$F4, 1315:$4A, 1316:$55, 1317:$F4, 1318:$4B, 1319:$55, 1320:$F4, 1321:$4C, 1322:$10, 1323:$F4, 1324:$4D, 1325:$15, 1326:$F4, 1327:$4E, 1328:$00, 1329:$F4, 1330:$4F, 1331:$00, 1332:$F4, 1333:$50, 1334:$00, 1335:$F4, 1336:$51, 1337:$10, 1338:$F4, 1339:$52, 1340:$00, 1341:$F4, 1342:$53, 1343:$00
byte_832E4:
					; DATA XREF: BANK5:off_82DD2-o
		.ROM	$172F4, 340
		.BYTE	$FF,$CC,$CD,$CE,$CF,$FF,$CC,$CD,$D0,$D1,$FF,$D2,$D3,$D4,$D5,$FF
		.BYTE	$D2,$D6,$D7,$D8,$FF,$D9,$DA,$DB,$DC,$FF,$D9,$DA,$DD,$DE,$FF,$D3
		.BYTE	$D2,$D8,$D7,$FF,$D3,$D2,$D5,$D4,$FF,$DF,$DF,$E0,$E1,$FF,$DF,$DF
		.BYTE	$E1,$E0,$FF,$E2,$E3,$E4,$E5,$FF,$E6,$E3,$E7,$E8,$FF,$E9,$EA,$EB
		.BYTE	$EC,$FF,$ED,$E9,$EE,$EF,$FF,$F0,$F1,$F2,$F3,$FF,$F0,$F4,$F5,$F6
byte_83438:
		; DATA XREF: sub_176265-r
					; sub_1762C9+18-r sub_176265+6-r
					; sub_1762C9+1F-r sub_176275-r
					; sub_176275+5-r sub_176275+A-r
		; data used at a000
		.ROM	$17448, 30
byte_83456:
					; DATA XREF: sub_1764E3+88-r
		;	CHECKME	OFFSET!
		.ROM	$17466, 90
byte_834B0:
		.BYTE $17,$18,$8D,$91	; DATA XREF: sub_176305:loc_17636E-r
					; data used at a000
byte_834B4:
		;	DATA XREF: sub_176305:loc_176378-r
		.ROM	$174C4, 8
					; data used at a000
byte_834BC:
		.ROM	$174CC, 16
					; DATA XREF: sub_176488+2B-r
					; sub_1764E3+2-r
byte_834CC:
		.ROM	$174DC, 16
					; DATA XREF: sub_1764E3+EB-r
byte_834DC:
					; DATA XREF: sub_176305+100-r
		.ROM	$174EC, 184
byte_83594:
					; DATA XREF: sub_176305:loc_1763F4-r
		.ROM	$175A4, 109
_chr_font:
		;	DATA XREF: BANK5:_chr_font_ofs-o
		;	ind data used at a000
		; T
		; h
		.ROM	$17611, 1128, 520:$C3, 521:$DB, 522:$DB, 523:$DB, 524:$DB, 525:$DB, 526:$66, 530:$6C, 531:$7C, 532:$60, 533:$60, 534:$60, 552:$C6, 553:$C6, 554:$EE, 555:$FE, 556:$D6, 557:$D6, 558:$C6, 562:$70, 563:$D8, 564:$D8, 565:$78, 566:$18, 567:$70, 600:$3E, 601:$0C, 602:$0C, 603:$0C, 604:$CC, 605:$CC, 606:$78, 608:$C0, 609:$C0, 610:$CC, 611:$D8, 612:$F0, 613:$D8, 614:$CC, 632:$FC, 633:$30, 634:$30, 635:$30, 636:$30, 637:$30, 638:$30, 641:$C0, 642:$C0, 643:$F8, 644:$CC, 645:$CC, 646:$CC

; =============== S U B	R O U T	I N E =======================================
_b5_s7:					; CODE XREF: sub_175AF7+8-P
					; DATA XREF: BANK5:800E-o
		LDA		byte_86		; code used as ind data	at a000
		BEQ		sub_83A7A	; code used at a000
		LDA		byte_87		; code used at a000
		BNE		sub_83A7A	; code used at a000
		RTS				; code used at a000
off_83A72:
		.WORD sub_83B13		; DATA XREF: sub_83A7A+5-r sub_83A7A+A-r
					; data used at a000
		.WORD sub_83AEC		; data used at a000
		.WORD sub_83AF8		; data used at a000
		.WORD sub_83AE5		; data used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83A7A:				; CODE XREF: _b5_s7+2-j	_b5_s7+6-j
		LDA		byte_644	; code used at a000
		ASL		; code used as ind data	at a000
		TAX				; code used at a000
		LDA		off_83A72,X	; code used at a000
		STA		word_72		; code used at a000
		LDA		off_83A72+1,X	; code used at a000
		STA		word_72+1	; code used at a000
		LDA		#$10		; code used at a000
		TAX				; code used as ind data	at a000
		STA		word_6C		; code used at a000
		LDA		#2		; code used as ind data	at a000
		STA		word_6C+1	; code used at a000
loc_83A92:				; CODE XREF: sub_83A7A+27-j
		LDA		_spr_ram+2,X	; code used as ind data	at a000
		CMP		#$F8       ; code used as ind data at a000
		BNE		loc_83AAC	; code used as ind data	at a000
loc_83A99:				; CODE XREF: sub_83A7A:loc_83ADE-j
					; sub_83B13+2C-j
		LDA		word_6C		; code used as ind data	at a000
		CLC				; code used as ind data	at a000
		ADC		#4		; code used as ind data	at a000
		STA		word_6C		; code used as ind data	at a000
		TAX				; code used as ind data	at a000
		BNE		loc_83A92	; code used as ind data	at a000
		LDA		byte_176	; code used as ind data	at a000
		BEQ		locret_83AAB	; code used at a000
		JMP		sub_83B42	; code used at a000
locret_83AAB:				; CODE XREF: sub_83A7A+2C-j
		RTS				; code used as ind data	at a000
loc_83AAC:				; CODE XREF: sub_83A7A+1D-j
		LDA		byte_2C		; code used as ind data	at a000
		CMP		#1		; code used as ind data	at a000
		BNE		sub_83AE2	; code used as ind data	at a000
		LDA		byte_2F
		AND		#1
		BEQ		loc_83AC5
		LDA		_spr_ram,X
		CMP		#$6B 
		BEQ		loc_83AD0
		CMP		#$73 
		BEQ		loc_83AD0
		BNE		loc_83ADB
loc_83AC5:				; CODE XREF: sub_83A7A+3C-j
		LDA		_spr_ram,X
		CMP		#$6F 
		BEQ		loc_83AD0
		CMP		#$77 
		BNE		loc_83ADB
loc_83AD0:				; CODE XREF: sub_83A7A+43-j
					; sub_83A7A+47-j sub_83A7A+50-j
		LDA		_spr_ram+3,X
		CMP		#$80 
		BEQ		loc_83ADE
		CMP		#$88 
		BEQ		loc_83ADE
loc_83ADB:				; CODE XREF: sub_83A7A+49-j
					; sub_83A7A+54-j
		JMP		sub_83AE2
loc_83ADE:				; CODE XREF: sub_83A7A+5B-j
					; sub_83A7A+5F-j sub_83AE5+5-j
					; sub_83AEC+A-j	sub_83AF8+10-j
					; sub_83B0A+7-j	sub_83B13+10-j
					; sub_83B13+19-j
		JMP		loc_83A99	; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
nullsub_13:
		RTS

; =============== S U B	R O U T	I N E =======================================
sub_83AE2:				; CODE XREF: sub_83A7A+36-j
					; sub_83A7A:loc_83ADB-j
		JMP		(word_72)	; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_83AE5:				; DATA XREF: BANK5:BA78-o
		INC		_spr_ram+3,X	; ind code used	as ind data at a000
		BEQ		loc_83B2E	; code used as ind data	at a000
		BNE		loc_83ADE	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83AEC:				; DATA XREF: BANK5:BA74-o
		DEC		_spr_ram+3,X	; ind code used	as ind data at a000
		LDA		_spr_ram+3,X	; code used as ind data	at a000
		CMP		#$FF		; code used as ind data	at a000
		BEQ		loc_83B2E	; code used as ind data	at a000
		BNE		loc_83ADE	; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_83AF8:				; DATA XREF: BANK5:BA76-o
		DEC		_spr_ram,X	; ind code used	as ind data at a000
		LDA		byte_2F		; code used as ind data	at a000
		AND		#1		; code used as ind data	at a000
		BNE		sub_83B0A	; code used as ind data	at a000
		LDA		_spr_ram,X	; code used at a000
		CMP		#$F7       ; code used at a000
		BEQ		loc_83B2E	; code used at a000
		BNE		loc_83ADE	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83B0A:				; CODE XREF: sub_83AF8+7-j
		LDA		_spr_ram,X	; code used as ind data	at a000
		CMP		#$F3       ; code used as ind data at a000
		BEQ		loc_83B2E	; code used as ind data	at a000
		BNE		loc_83ADE	; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_83B13:				; DATA XREF: BANK5:off_83A72-o
		INC		_spr_ram,X	; ind code used	as ind data at a000
		LDA		byte_2F		; code used as ind data	at a000
		AND		#1		; code used as ind data	at a000
		BNE		loc_83B25	; code used as ind data	at a000
		LDA		_spr_ram,X	; code used at a000
		CMP		#$EF       ; code used at a000
		BEQ		loc_83B2E	; code used at a000
		BNE		loc_83ADE	; code used at a000
loc_83B25:				; CODE XREF: sub_83B13+7-j
		LDA		_spr_ram,X	; code used as ind data	at a000
		CMP		#$EB       ; code used as ind data at a000
		BEQ		loc_83B2E	; code used as ind data	at a000
		BNE		loc_83ADE	; code used as ind data	at a000
loc_83B2E:				; CODE XREF: sub_83AE5+3-j sub_83AEC+8-j
					; sub_83AF8+E-j	sub_83B0A+5-j
					; sub_83B13+E-j	sub_83B13+17-j
		LDA		#$F8       ; code used at a000
		STA		_spr_ram,X	; code used at a000
		STA		_spr_ram+1,X	; code used at a000
		STA		_spr_ram+2,X	; code used at a000
		STA		_spr_ram+3,X	; code used at a000
		JSR		sub_83BDB	; code used at a000
		JMP		loc_83A99	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83B42:				; CODE XREF: sub_83A7A+2E-j
		LDX		#0		; code used at a000
loc_83B44:				; CODE XREF: sub_83B42+C-j
		JSR		sub_83B51	; code used as ind data	at a000
		TXA				; code used as ind data	at a000
		CLC				; code used as ind data	at a000
		ADC		#4		; code used as ind data	at a000
		TAX				; code used as ind data	at a000
		CPX		#$40       ; code used at a000
		BNE		loc_83B44	; code used as ind data	at a000
locret_83B50:				; CODE XREF: sub_83B51+5-j
		RTS				; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_83B51:				; CODE XREF: sub_83B42:loc_83B44-p
		LDA		byte_182,X	; code used as ind data	at a000
		CMP		#$F8       ; code used as ind data at a000
		BEQ		locret_83B50	; code used as ind data	at a000
		LDA		byte_644	; code used at a000
		BEQ		loc_83B81	; code used as ind data	at a000
		CMP		#1		; code used at a000
		BEQ		loc_83B6B	; code used at a000
		CMP		#2		; code used at a000
		BEQ		loc_83B76	; code used as ind data	at a000
		INC		byte_183,X	; code used at a000
		BEQ		loc_83B8B	; code used at a000
		RTS				; code used at a000
loc_83B6B:				; CODE XREF: sub_83B51+E-j
		DEC		byte_183,X	; code used at a000
		LDA		byte_183,X	; code used at a000
		CMP		#$FF		; code used at a000
		BEQ		loc_83B8B	; code used at a000
		RTS				; code used at a000
loc_83B76:				; CODE XREF: sub_83B51+12-j
		DEC		byte_180,X	; code used at a000
		LDA		byte_180,X	; code used at a000
		CMP		#$F3       ; code used at a000
		BEQ		loc_83B8B	; code used at a000
locret_83B80:				; CODE XREF: sub_83B51+38-j
		RTS				; code used at a000
loc_83B81:				; CODE XREF: sub_83B51+A-j
		INC		byte_180,X	; code used as ind data	at a000
		LDA		byte_180,X	; code used as ind data	at a000
		CMP		#$EB       ; code used at a000
		BNE		locret_83B80	; code used at a000
loc_83B8B:				; CODE XREF: sub_83B51+17-j
					; sub_83B51+22-j sub_83B51+2D-j
		LDA		#$F8       ; code used at a000
		STA		byte_180,X	; code used at a000
		STA		byte_181,X	; code used at a000
		STA		byte_182,X	; code used at a000
		STA		byte_183,X	; code used at a000
		JMP		loc_83B9C	; code used at a000
loc_83B9C:				; code used at a000
		TXA
		AND		#$F0       ; code used at a000
		TAY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		LDA		byte_180,Y	; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		AND		byte_180,Y	; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		AND		byte_180,Y	; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		AND		byte_180,Y	; code used at a000
		CMP		#$F8       ; code used at a000
		BNE		locret_83BDA	; code used at a000
		TXA				; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
		TAY				; code used at a000
		LDA		byte_177,Y	; code used at a000
		PHA				; code used at a000
		LDA		#0		; code used at a000
		STA		byte_177,Y	; code used at a000
		PLA				; code used at a000
		TAY				; code used at a000
		LDA		byte_103,Y	; code used at a000
		AND		#$C3       ; code used at a000
		STA		byte_103,Y	; code used at a000
		DEC		byte_176	; code used at a000
locret_83BDA:				; CODE XREF: sub_83B51+6B-j
					; sub_83BDB+4-j	sub_83BDB+27-j
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83BDB:				; CODE XREF: sub_83B13+29-p
		LDA		byte_2F		; code used at a000
		AND		#1		; code used at a000
		BEQ		locret_83BDA	; code used at a000
		TXA				; code used at a000
		AND		#$F0       ; code used at a000
		TAX				; code used at a000
		TAY				; code used at a000
		INY				; code used at a000
		INY				; code used as ind data	at a000
		LDA		_spr_ram,Y	; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		AND		_spr_ram,Y	; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		AND		_spr_ram,Y	; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		INY				; code used at a000
		AND		_spr_ram,Y	; code used at a000
		CMP		#$F8       ; code used at a000
		BNE		locret_83BDA	; code used at a000
		JSR		sub_83C30	; code used at a000
		LDA		#1		; code used at a000
		STA		byte_71		; code used at a000
		LDA		#$10		; code used at a000
		STA		byte_70		; code used at a000
		LDY		#3		; code used at a000
loc_83C11:				; CODE XREF: sub_83BDB+47-j
		LDA		(byte_70),Y	; code used at a000
		AND		#$3C       ; code used at a000
		CMP		word_6		; code used at a000
		BEQ		loc_83C25	; code used at a000
		LDA		byte_70		; code used at a000
		CLC				; code used at a000
		ADC		#4		; code used at a000
		STA		byte_70		; code used at a000
		CMP		#$6F       ; code used at a000
		BCC		loc_83C11	; code used at a000
		RTS
loc_83C25:				; CODE XREF: sub_83BDB+3C-j
		LDA		(byte_70),Y	; code used at a000
		AND		#$C3       ; code used at a000
		STA		(byte_70),Y	; code used at a000
		LDA		word_6		; code used at a000
		JMP		_b5_s3		; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83C30:				; CODE XREF: sub_83BDB+29-p
		STX		word_4+1	; code used at a000
		TXA				; code used at a000
		LDY		#5		; code used at a000
loc_83C35:				; CODE XREF: sub_83C30+9-j
		DEY				; code used at a000
		CMP		byte_83C6E,Y	; code used at a000
		BCC		loc_83C35	; code used at a000
		LDA		byte_6D7	; code used at a000
		LSR		; code used at a000
		STA		word_4		; code used at a000
		TYA				; code used at a000
		BCC		loc_83C49	; code used at a000
		EOR		#$7F       ; code used at a000
		CLC				; code used at a000
		ADC		#$85       ; code used at a000
loc_83C49:				; CODE XREF: sub_83C30+12-j
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		CMP		#5		; code used at a000
		BCC		loc_83C52	; code used at a000
		SBC		#5		; code used at a000
loc_83C52:				; CODE XREF: sub_83C30+1E-j
		ASL		; code used at a000
		ASL		; code used at a000
		STA		word_4		; code used at a000
		ASL		; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		ADC		#4		; code used at a000
		STA		word_4		; code used at a000
		LDA		word_4+1	; code used at a000
		SEC				; code used at a000
		SBC		byte_83C6E,Y	; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
		CLC				; code used at a000
		ADC		word_4		; code used at a000
		STA		word_6		; code used at a000
		AND		#3		; code used at a000
		RTS				; code used at a000
byte_83C6E:
		.BYTE $10,$40,$70,$A0,$D0 ; DATA XREF: sub_83C30+6-r
					; sub_83C30+31-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
_b5_s3:					; CODE XREF: sub_83BDB+52-j _bC_s9+3-P
					; sub_141C10+8-P
					; DATA XREF: BANK5:8006-o
		LDX		#0		; code used at a000
		CMP		#$20       ; code used at a000
		BCC		loc_83C7A	; code used at a000
		INX				; code used at a000
loc_83C7A:				; CODE XREF: _b5_s3+4-j
		AND		#$1F		; code used at a000
		LSR		; code used at a000
		LSR		; code used at a000
		TAY				; code used at a000
		LDA		#$7F       ; code used at a000
loc_83C81:				; CODE XREF: _b5_s3+15-j
		CPY		#0		; code used at a000
		BEQ		loc_83C8B	; code used at a000
		SEC				; code used at a000
		ROR		; code used at a000
		DEY				; code used at a000
		JMP		loc_83C81	; code used at a000
loc_83C8B:				; CODE XREF: _b5_s3+10-j
		AND		byte_174,X	; code used at a000
		STA		byte_174,X	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b5_s4:					; CODE XREF: _b6_s1A+20-P _bA_s1+6B-P
					; _bD_sD+64-P sub_177619+45-P
					; DATA XREF: BANK5:8008-o
		LDX		#0		; code used at a000
		CMP		#$20       ; code used at a000
		BCC		loc_83C99	; code used at a000
		INX				; code used at a000
loc_83C99:				; CODE XREF: _b5_s4+4-j
		AND		#$1F		; code used at a000
		LSR		; code used as ind data	at a000
		LSR		; code used as ind data	at a000
		TAY				; code used at a000
		LDA		#$80       ; code used as ind data at a000
loc_83CA0:				; CODE XREF: _b5_s4+14-j
		CPY		#0		; code used at a000
		BEQ		loc_83CA9	; code used as ind data	at a000
		LSR		; code used as ind data	at a000
		DEY				; code used at a000
		JMP		loc_83CA0	; code used at a000
loc_83CA9:				; CODE XREF: _b5_s4+10-j
		ORA		byte_174,X	; code used at a000
		STA		byte_174,X	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b5_s9:					; CODE XREF: _b6_s6+75-P _bC_s19+42-P
					; sub_12B493+69-P sub_174CBD+4-P
					; sub_174CE2+C-P sub_1750D0+FA-P
					; sub_17532D+F-P
					; DATA XREF: BANK5:8012-o
		JSR		_vblank_and_render_off ; code used at a000
		JSR		_set_nmi_flag_10 ; code	used at	a000
		BRK
		.BYTE $5B, $17		; ofs 0x00128034, -> dst _bC_s1A
		LDA		#$10		; code used at a000
		STA		byte_6D0	; code used at a000
		LDA		#0		; code used at a000
		STA		byte_6D1	; code used at a000
		LDA		byte_6D3	; code used at a000
		AND		#$FE       ; code used at a000
		STA		byte_6D3	; code used at a000
		LDA		#$F		; code used at a000
		STA		_tmp12+1	; code used at a000
		JSR		sub_83E8A	; code used at a000
		CLC				; code used at a000
		ADC		#7		; code used at a000
		STA		byte_11		; code used at a000
loc_83CD7:				; CODE XREF: _b5_s9+3A-j
		LDA		#0		; code used as ind data	at a000
		STA		byte_85		; code used as ind data	at a000
		JSR		sub_83D08	; code used as ind data	at a000
		JSR		sub_83D2C	; code used as ind data	at a000
		JSR		sub_83DA4	; code used as ind data	at a000
		DEC		byte_11		; code used as ind data	at a000
		DEC		_tmp12+1	; code used as ind data	at a000
		LDA		_tmp12+1	; code used as ind data	at a000
		BNE		loc_83CD7	; code used at a000
		STA		byte_85		; code used at a000
		LDA		byte_2F		; code used as ind data	at a000
		AND		#1		; code used at a000
		BEQ		loc_83CF8	; code used at a000
		BRK
		.BYTE $DD, 7		; ofs 0x0014001a, -> dst _bD_sD
		RTS				; code used at a000
loc_83CF8:				; CODE XREF: _b5_s9+42-j
		LDX		#$10		; code used at a000
		LDA		#$FF		; code used as ind data	at a000
loc_83CFC:				; CODE XREF: _b5_s9+52-j
		STA		byte_100,X	; code used as ind data	at a000
		INX				; code used as ind data	at a000
		CPX		#$80       ; code used at a000
		BNE		loc_83CFC	; code used as ind data	at a000
		BRK
		.BYTE $35, $17		; ofs 0x00140036, -> dst _bD_s1B
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83D08:				; CODE XREF: _b5_s9+2B-p
		LDA		#$12		; code used as ind data	at a000
		STA		word_6		; code used as ind data	at a000
		LDA		#0		; code used at a000
		STA		word_4+1	; code used as ind data	at a000
		JSR		sub_83E7E	; code used as ind data	at a000
		SEC				; code used as ind data	at a000
		SBC		#9		; code used at a000
		STA		byte_10		; code used as ind data	at a000
loc_83D18:				; CODE XREF: sub_83D08+21-j
		LDX		byte_10		; code used as ind data	at a000
		LDY		byte_11		; code used as ind data	at a000
		JSR		sub_176C99	; code used as ind data	at a000
		JSR		sub_175B72	; code used as ind data	at a000
		JSR		sub_175C03	; code used as ind data	at a000
		INC		byte_10		; code used as ind data	at a000
		DEC		word_6		; code used as ind data	at a000
		BNE		loc_83D18	; code used as ind data	at a000
		RTS				; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_83D2C:				; CODE XREF: _b5_s9+2E-p
		LDA		#$1F		; code used as ind data	at a000
		STA		byte_20		; code used at a000
		LDA		#$C0       ; code used as ind data at a000
		STA		byte_1F		; code used as ind data	at a000
		LDX		_tmp12+1	; code used as ind data	at a000
loc_83D36:				; CODE XREF: sub_83D2C+16-j
		CLC				; code used as ind data	at a000
		LDA		#$40       ; code used as ind data at a000
		ADC		byte_1F		; code used as ind data	at a000
		STA		byte_1F		; code used as ind data	at a000
		BCC		loc_83D41	; code used as ind data	at a000
		INC		byte_20		; code used as ind data	at a000
loc_83D41:				; CODE XREF: sub_83D2C+11-j
		DEX				; code used as ind data	at a000
		BNE		loc_83D36	; code used as ind data	at a000
		LDX		#0		; code used as ind data	at a000
		LDA		_PPU_STATUS	; code used as ind data	at a000
		LDA		byte_20		; code used as ind data	at a000
		STA		_PPU_ADDR	; code used as ind data	at a000
		LDA		byte_1F		; code used as ind data	at a000
		STA		_PPU_ADDR	; code used as ind data	at a000
loc_83D53:				; CODE XREF: sub_83D2C+30-j
		LDA		byte_647,X	; code used as ind data	at a000
		STA		_PPU_DATA	; code used as ind data	at a000
		INX				; code used as ind data	at a000
		CPX		#$20       ; code used as ind data at a000
		BNE		loc_83D53	; code used as ind data	at a000
		INX				; code used as ind data	at a000
		INX				; code used as ind data	at a000
		INX				; code used at a000
		INX				; code used as ind data	at a000
loc_83D62:				; CODE XREF: sub_83D2C+3F-j
		LDA		byte_647,X	; code used as ind data	at a000
		STA		_PPU_DATA	; code used as ind data	at a000
		INX				; code used as ind data	at a000
		CPX		#$44       ; code used as ind data at a000
		BNE		loc_83D62	; code used as ind data	at a000
		LDA		#4		; code used as ind data	at a000
		CLC				; code used as ind data	at a000
		ADC		byte_20		; code used as ind data	at a000
		STA		byte_20		; code used as ind data	at a000
		STA		_PPU_ADDR	; code used as ind data	at a000
		LDA		byte_1F		; code used as ind data	at a000
		STA		_PPU_ADDR	; code used as ind data	at a000
		LDX		#$20       ; code used as ind data at a000
loc_83D7E:				; CODE XREF: sub_83D2C+5B-j
		LDA		byte_647,X	; code used as ind data	at a000
		STA		_PPU_DATA	; code used as ind data	at a000
		INX				; code used as ind data	at a000
		CPX		#$24       ; code used as ind data at a000
		BNE		loc_83D7E	; code used as ind data	at a000
		LDA		byte_20		; code used as ind data	at a000
		STA		_PPU_ADDR	; code used as ind data	at a000
		LDA		byte_1F		; code used as ind data	at a000
		CLC				; code used at a000
		ADC		#$20       ; code used as ind data at a000
		STA		_PPU_ADDR	; code used as ind data	at a000
		LDX		#$44       ; code used as ind data at a000
loc_83D98:				; CODE XREF: sub_83D2C+75-j
		LDA		byte_647,X	; code used as ind data	at a000
		STA		_PPU_DATA	; code used as ind data	at a000
		INX				; code used as ind data	at a000
		CPX		#$48       ; code used as ind data at a000
		BNE		loc_83D98	; code used as ind data	at a000
		RTS				; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_83DA4:				; CODE XREF: _b5_s9+31-p
		LDA		#$3E       ; code used as ind data at a000
		STA		byte_74		; code used as ind data	at a000
		LDA		_tmp12+1	; code used as ind data	at a000
		SEC				; code used as ind data	at a000
		SBC		#1		; code used as ind data	at a000
		ASL		; code used as ind data	at a000
		STA		word_4+1	; code used as ind data	at a000
		LDX		#0		; code used as ind data	at a000
loc_83DB2:				; CODE XREF: sub_83DA4+39-j
		TXA				; code used as ind data	at a000
		PHA				; code used as ind data	at a000
		LDA		byte_68F,X	; code used as ind data	at a000
		STA		byte_A		; code used as ind data	at a000
		LDA		byte_74		; code used as ind data	at a000
		AND		#$3F       ; code used as ind data at a000
		STA		word_4		; code used as ind data	at a000
		JSR		sub_174690	; code used as ind data	at a000
		PHA				; code used as ind data	at a000
		LDA		_PPU_STATUS	; code used as ind data	at a000
		LDA		byte_20		; code used as ind data	at a000
		STA		_PPU_ADDR	; code used as ind data	at a000
		LDA		byte_1F		; code used as ind data	at a000
		STA		_PPU_ADDR	; code used as ind data	at a000
		PLA				; code used as ind data	at a000
		STA		_PPU_DATA	; code used as ind data	at a000
		INC		byte_74		; code used as ind data	at a000
		INC		byte_74		; code used as ind data	at a000
		PLA				; code used as ind data	at a000
		TAX				; code used as ind data	at a000
		INX				; code used as ind data	at a000
		CPX		#$12		; code used as ind data	at a000
		BNE		loc_83DB2	; code used as ind data	at a000
		RTS				; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
_b5_s8:					; CODE XREF: sub_B3538+2E-P
					; DATA XREF: BANK5:8010-o
		LDA		#0		; code used at a000
		STA		byte_6ABE	; code used at a000
		LDA		#$F8       ; code used at a000
		STA		byte_6ABF	; code used at a000
		BNE		sub_83DF6	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b5_sA:					; CODE XREF: _bA_sC-P _bA_sD+6-P
					; sub_129007+B-P
					; DATA XREF: BANK5:8014-o
		LDA		#$10		; code used at a000
		STA		byte_6ABE	; code used at a000
		LDA		#8		; code used at a000
		STA		byte_6ABF	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83DF6:				; CODE XREF: _b5_s8+A-j
		JSR		sub_83E53	; code used at a000
		JSR		sub_83DFF	; code used at a000
		JSR		sub_83E6F	; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83DFF:				; CODE XREF: sub_83DF6+3-p
					; sub_83DFF+10-j
		JSR		sub_83E12	; code used at a000
		JSR		sub_174748	; code used at a000
		INC		byte_48		; code used at a000
		INC		byte_470	; code used at a000
		LDA		byte_470	; code used at a000
		AND		#7		; code used at a000
		BNE		sub_83DFF	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83E12:				; CODE XREF: sub_83DFF-p
		LDA		#0		; code used at a000
		STA		byte_81		; code used at a000
		LDA		byte_47		; code used at a000
		STA		byte_49		; code used at a000
loc_83E1A:				; CODE XREF: sub_83E12+3E-j
		LDX		byte_48		; code used at a000
		STX		byte_10		; code used at a000
		LDY		byte_49		; code used at a000
		STY		byte_11		; code used at a000
		JSR		sub_176C99	; code used as ind data	at a000
		JSR		sub_175B72	; code used as ind data	at a000
		LDA		byte_81		; code used as ind data	at a000
		ASL		; code used at a000
		ASL		; code used at a000
		TAY				; code used at a000
loc_83E2D:				; CODE XREF: sub_83E12+26-j
		LDA		byte_7200,X	; code used at a000
		STA		byte_400,Y	; code used as ind data	at a000
		INX				; code used as ind data	at a000
		INY				; code used at a000
		TYA				; code used as ind data	at a000
		AND		#3		; code used as ind data	at a000
		BNE		loc_83E2D	; code used at a000
		LDA		byte_81		; code used as ind data	at a000
		TAY				; code used at a000
		DEX				; code used at a000
		TXA				; code used at a000
		LSR		; code used at a000
		LSR		; code used as ind data	at a000
		TAX				; code used at a000
		LDA		byte_7300,X	; code used as ind data	at a000
		STA		byte_460,Y	; code used at a000
		INC		byte_49		; code used as ind data	at a000
		INC		byte_81		; code used as ind data	at a000
		LDA		byte_81		; code used as ind data	at a000
		CMP		#$F		; code used as ind data	at a000
		BNE		loc_83E1A	; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83E53:				; CODE XREF: sub_83DF6-p
		LDA		#$F1       ; code used at a000
		STA		byte_471	; code used at a000
		LDA		#8		; code used at a000
		STA		byte_470	; code used at a000
		JSR		sub_83E7E	; code used at a000
		SEC				; code used at a000
		SBC		byte_6ABE	; code used at a000
		STA		byte_48		; code used at a000
		JSR		sub_83E8A	; code used at a000
		SEC				; code used at a000
		SBC		#7		; code used at a000
		STA		byte_47		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83E6F:				; CODE XREF: sub_83DF6+6-p
		LDA		#0		; code used at a000
		STA		byte_470	; code used at a000
		JSR		sub_83E7E	; code used at a000
		CLC				; code used at a000
		ADC		byte_6ABF	; code used at a000
		STA		byte_48		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
sub_83E7E:				; CODE XREF: sub_83D08+8-p sub_83E53+A-p
					; sub_83E6F+5-p
		LDA		byte_2F		; code used as ind data	at a000
		AND		#1		; code used as ind data	at a000
		BEQ		loc_83E87	; code used as ind data	at a000
		LDA		byte_30		; code used at a000
		RTS				; code used as ind data	at a000
loc_83E87:				; CODE XREF: sub_83E7E+4-j
		LDA		byte_2A		; code used as ind data	at a000
		RTS				; code used as ind data	at a000

; =============== S U B	R O U T	I N E =======================================
sub_83E8A:				; CODE XREF: _b5_s9+1F-p sub_83E53+13-p
		LDA		byte_2F		; code used at a000
		AND		#1		; code used at a000
		BEQ		loc_83E93	; code used at a000
		LDA		byte_31		; code used at a000
		RTS				; code used at a000
loc_83E93:				; CODE XREF: sub_83E8A+4-j
		LDA		byte_2B		; code used at a000
		RTS				; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b5_sB_ppu_font_load:			; CODE XREF: sub_17673A-P
					; DATA XREF: BANK5:8016-o
		JSR		_vblank_and_render_off_flag10_set ; code used at a000
		LDA		#$10		; code used at a000
		STA		_PPU_ADDR	; code used at a000
		LDA		#0		; code used at a000
		STA		_PPU_ADDR	; code used at a000
		LDA		_chr_font_ofs	; code used at a000
		STA		_tmp21		; code used at a000
		LDA		_chr_font_ofs+1	; code used at a000
		STA		_tmp21+1	; code used at a000
		JSR		_b5_s6_ppu_send_8_empty_bytes ;	code used at a000
		JSR		_b5_s6_ppu_send_8_empty_bytes ;	code used at a000
		LDA		#$8C       ; code used at a000
		STA		word_4A		; code used at a000
loc_83EB7:				; CODE XREF: _b5_sB_ppu_font_load+33-j
		LDY		#8		; code used at a000
		LDX		#_tmp21		; code used at a000
loc_83EBB:				; CODE XREF: _b5_sB_ppu_font_load+2C-j
		JSR		_get_data_next_byte ; code used	as ind data at a000
		STA		_PPU_DATA	; code used at a000
		DEY				; code used at a000
		BNE		loc_83EBB	; code used as ind data	at a000
		JSR		_b5_s6_ppu_send_8_empty_bytes ;	code used at a000
		DEC		word_4A		; code used as ind data	at a000
		BNE		loc_83EB7	; code used at a000
		JMP		__render_on_flag10_clear_reinit	; code used at a000

; =============== S U B	R O U T	I N E =======================================
_b5_s6_ppu_send_8_empty_bytes:		; CODE XREF: _b5_sB_ppu_font_load+17-p
					; _b5_sB_ppu_font_load+1A-p
					; _b5_sB_ppu_font_load+2E-p
					; DATA XREF: BANK5:800C-o
		LDX		#8		; code used at a000
		LDA		#0		; code used at a000
loc_83ED2:				; CODE XREF: _b5_s6_ppu_send_8_empty_bytes+8-j
		STA		_PPU_DATA	; code used as ind data	at a000
		DEX				; code used as ind data	at a000
		BNE		loc_83ED2	; code used as ind data	at a000
		RTS				; code used at a000
_chr_font_ofs:
		.WORD _chr_font		; DATA XREF: _b5_sB_ppu_font_load+D-r
					; _b5_sB_ppu_font_load+12-r
					; data used at a000

; =============== S U B	R O U T	I N E =======================================
_b5_s5:					; CODE XREF: sub_AE92+19-P
					; DATA XREF: BANK5:800A-o
		BRK
		.BYTE $AA, $77		; _msg_m00_arg1
		JSR		sub_174D4F
		LDA		#$14
		STA		word_6C
		LDX		#2
		BRK
		.BYTE $72, $17		; ofs 0x00128016, -> dst _bC_sB
		LDA		#4
		STA		byte_116
		LDA		byte_117
		AND		#$FC 
		ORA		#2
		STA		byte_117
		LDX		#0
		BRK
		.BYTE $72, $17		; ofs 0x00128016, -> dst _bC_sB
		JSR		sub_174CCF
		BRK
		.BYTE $AB, $77		; _msg_m00_arg1
		BRK
		.BYTE $70, $17		; ofs 0x0012805c, -> dst _bC_s2E_vblank_count_50_wait_50_or_skip
		LDA		#$10
		BRK
		.BYTE $4E, $17		; ofs 0x00008002, -> dst _b0_s1
		LDA		byte_60CD
		ORA		#$20 
		STA		byte_60CD
		JSR		sub_177CFC
		LDA		#$F
		STA		byte_7464
		JMP		sub_174CBD

		ECHO "bank 05 size", [.-$8000], "free space", [$BFD8-.]

		ORG $BFD8
		SEI
		INC	$BFDF
		JMP	_RESET
		.ROM	$03FEF, 33
