if ($flavour =~ /64/) {
	li	r10,32
	lvx	v23,r11,$sp
	lvx_4w	v0,0,$A_jagged		; load A[5][5]
.Lprocess_block:
	srdi	r7,r7,8
