
		ORG SYSTEM_SHARED_ORG
		
		INCLUDE "system_shared.inc"
		
		INCLUDE "system_bank0F_only.inc"

		ORG SYSTEM_FOOTER_ORG
	
		INCLUDE "system_footer.inc"
		
		ORG $FFE0

		.ROM	$3FFF0, 26
		.WORD NMI
		.WORD RESET
		.WORD _far_call
