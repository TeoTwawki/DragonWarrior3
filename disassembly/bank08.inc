
		ORG $8000

; offsets are calculated, don't know how exactly, so better do not move this data
;
_chr_character_sprites_data:
		.ROM	$20010, 15552

		ECHO "bank 08 free space", [SAFE_STUB_ORG-.]

		ORG SAFE_STUB_ORG
		SAFE_STUB