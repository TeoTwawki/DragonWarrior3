		PROCESSOR 6502
	
		ORG	$0000
		
	; NES 2.0: mapper 1 (SXROM), 512K PRG, 8K CHR-RAM, 32K battery PRG-RAM
		.BYTE	$4E, $45, $53, $1A, $20, $00, $12, $08, $00, $00, $90, $07, $00, $00, $00, $00