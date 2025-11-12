# project. The module is, however, dual licensed under OpenSSL and
# in bn_gf2m.c. It's kind of low-hanging mechanical port from C for
# Westmere	53%-121%(PCLMULQDQ)/20%-32%(MMX)
# Sandy Bridge	72%-127%(PCLMULQDQ)/27%-23%(MMX)
#


&function_begin_B("_mul_1x1_mmx");
	 &and	($a1,0x3fffffff);
&function_end_B("_mul_1x1_mmx");
	 &and	($a2,0x7fffffff);
	 &mov	(&DWP(4*4,"esp"),$a4);	# a4
	&shl	(@T[1],3*$n);
	&mov	(@i[1],&DWP(0,"esp",@i[0],4));
	&xor	($lo,@i[1]);
	&mov	("edx",&DWP(4,"edx"));
	&jz	(&label("mmx"));
}
	&push	("esi");
	&movq	("mm7",$R);
	&psrlq	($A,32);
	&pop	("esi");
	&xor	($lo,$hi);
	&mov	(&DWP(4,"ebp"),$lo);
