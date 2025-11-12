#
# ~6.6/2.3 cpb on z10/z196+, >2x improvement over compiler-generated
# On side note, z13 enables vector base 2^26 implementation...
# measure performance, because reference system is hardly idle. But

# $output is the last argument if it looks like a file (it has an extension)
# static void poly1305_init(void *ctx, const unsigned char key[16])
	larl	("%r1",".Lpoly1305_blocks");
	br	("%r14");
#                             size_t len, u32 padbit)
	llgfr   ($padbit,$padbit);		# clear upper half, much needed with

	algr	($s1,$r1);			# s1 = r1 + r1>>2
ALIGN	(16);
	mlgr	($d0hi,$r0);			# h0*r0	  -> $d0hi:$d0lo
	algr	($h1,$d1lo);
	algr	($h1,$d0hi);
################
TYPE	("poly1305_blocks_vx","\@function");
	xgr	($h2,$d2);
LABEL	("__poly1305_mul");
	# lazy reduction
	vesrlg		($ACC1,$H1,26);

	std	("%f10","$stdframe+2*8($sp)");
	vlm	($bswaplo,$bswapmi,"16(%r1)");
	&lt	("%r0","24($ctx)");		# is_base2_26?
	veslg	($S3,$R3,2);
	vag	($S3,$S3,$R3);
	vl	($I0,"0(%r1)");			# borrow $I0
	vperm	($R1,$R1,$H1,$I0);
	veslf	($S2,$R2,2);
	vaf	($S1,$S1,$R1);			# * 5
	vaf	($S3,$S3,$R3);
	vzero	($H2);
	lhi	("%r0",1);
	st	("%r0","24($ctx)");		# set is_base2_26
ALIGN	(16);
	vgmg	($mask26,6,31);
	verimg	($I1,$I0,$mask26,6);		# >>26
	 vlm		($T1,$T4,"0x00($inp)");	# load next input block

	vmalef		($ACC3,$I3,$R0,$ACC3);

	vag		($H3,$H3,$ACC2);	# h2 -> h3
	vag		($H1,$H1,$ACC0);	# h0 -> h1
&{$z?	\&ngr:\&nr}	($len,"%r0");
	vmalof	($ACC1,$H0,$R1,$ACC1);
	vmalof	($ACC3,$H1,$R2,$ACC3);


	vn	($H0,$ACC0,$mask26);
	vn	($I2,$I2,$mask26);
	vesrlf	($I4,$I4,2);			# >>2
	vperm	($T4,$T1,$T2,$bswaphi);

	ld	("%f10","$stdframe+2*8($sp)");
	ld	("%f15","$stdframe+7*8($sp)");

	lcgr	("%r0","%r0");
	lghi	("%r0",5);
	alcgr	($h1,"%r1");
	srlg	($h2,$h2,2);			# did it borrow/carry?
