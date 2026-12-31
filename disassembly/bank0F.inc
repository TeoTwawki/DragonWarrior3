
		ORG SYSTEM_SHARED_ORG

		INCLUDE "system_shared.inc"

		INCLUDE "system_bank0F_only.inc"

		ECHO "bank 0F free space", [SYSTEM_FOOTER_ORG-.]

		ORG SYSTEM_FOOTER_ORG

		INCLUDE "system_footer.inc"

		ORG $FFE0

		.ROM	$3FFF0, 26
		.WORD NMI
		.WORD RESET
		.WORD _FAR_CALL_HANDLER
