$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
    $SIGNX="extsw";
	fmr	f0,f0
	.byte	0,12,0x14,0,0,0,0,0
Ladd:	lwarx	r5,0,r3
	$SIGNX	r3,r0
globl	.CRYPTO_memcmp
	$CMPLI	r5,0
	lbz	r6,0(r3)
	addi	r4,r4,1
	blr
my ($tick,$lasttick)=("r6","r7");

	add	$tick,$tick,$diff
	.long	0
	sub	$diff,$tick,$lasttick

	sub	$diff,$tick,$lasttick

.size	.OPENSSL_instrument_bus2_mfspr268,.-.OPENSSL_instrument_bus2_mfspr268

