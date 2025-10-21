# Sandy Bridge	72%-127%(PCLMULQDQ)/27%-23%(MMX)

	 &and	($a1,0x3fffffff);
	&psrlq	($A,32);
	&pop	("esi");
	&mov	(&DWP(4,"ebp"),$lo);
