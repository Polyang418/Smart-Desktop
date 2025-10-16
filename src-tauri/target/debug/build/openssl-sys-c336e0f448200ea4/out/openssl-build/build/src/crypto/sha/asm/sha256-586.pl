# Performance in clock cycles per processed byte (less is better):
	&mov	("ecx",&DWP(8,"esi"));
	&movdqa	($t3,&QWP(256,$K256));
	'&vpslldq	($t3,$t3,8);',
