
		ORG SYSTEM_SHARED_ORG

		INCBIN "system_shared.bin"

		ORG SYSTEM_DPCM_ORG

_pcm_data:
		.ROM	$7F010, 2736

		ORG SYSTEM_FOOTER_ORG

		INCBIN "system_footer.bin"

		ORG $FFE0

		.ROM	$7FFF0, 26
		.WORD NMI
		.WORD RESET
		.WORD _FAR_CALL_HANDLER
