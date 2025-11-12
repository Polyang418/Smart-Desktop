# Written by Andy Polyakov, @dot-asm, initially for use in the OpenSSL
# project. The module is, however, dual licensed under OpenSSL and
# This module implements Poly1305 hash for ARMv8.
# Cortex-A57	2.70/+7%	1.14
# $flavour is the first argument if it doesn't look like a file
	b.eq	.Lno_key
	and	$r0,$r0,$s1		// &=0ffffffc0fffffff
	and	$s1,$s1,#-4
	tst	w17,#ARMV7_NEON
	adrp	$d0,poly1305_blocks
.type	poly1305_blocks,%function
	umulh	$d1,$h0,$r0
	umulh	$t1,$h1,$s1
	umulh	$d2,$h0,$r1
	adc	$d2,$d2,xzr
	csel	$h1,$h1,$d1,eq
	stp	$h0,$h1,[$mac]		// write result
	ret
	umulh	$t1,$h1,$r0
	adc	$d2,$d2,$t1
	and	$h2,$d2,#3
	adc	$h2,$h2,xzr
	ubfx	x15,$h1,#14,#26
	add	w12,w13,w13,lsl#2	// r1*5

	AARCH64_SIGN_LINK_REGISTER
	ands	$len,$len,#-16
	adds	$h1,$h1,x14,lsl#40
	sub	$len,$len,#16


	ldp	$h0,$h1,[$ctx]		// load hash value base 2^64
	ldr	$h2,[$ctx,#16]
	rev	$d0,$d0
	and	x10,$h0,#0x03ffffff	// base 2^64 -> base 2^26


	csel	$in2,$zeros,$in2,lo
	ubfx	x7,x9,#26,#26
	rev	x8,x8
	umull	$ACC4,$IN23_0,${R4}[2]
	 ldp	x8,x12,[$in2],#16	// inp[2:3] (or zero)
	umlal	$ACC3,$IN23_2,${R1}[2]
	 extr	x9,x13,x9,#52
	umlal	$ACC4,$IN23_3,${R1}[2]
	 ubfx	x11,x13,#14,#26
	add	$IN01_3,$IN01_3,$H3
	 fmov	$IN01_0,x4

	umlal	$ACC3,$IN01_3,${R0}[0]
	 add	x13,$padbit,x13,lsr#40
	// and P. Schwabe
	add	$ACC4,$ACC4,$T0.2d	// h3 -> h4
	bic	$H3,#0xfc,lsl#24	// &=0x03ffffff
	 add	$ACC1,$ACC1,$T1.2d	// h0 -> h1
	 add	$H3,$H3,$T1.2s		// h2 -> h3
	xtn	$H0,$ACC0
	b.hi	.Loop_neon

	umlal2	$ACC4,$IN23_3,${R1}
	umlal2	$ACC2,$IN23_4,${S3}
	umlal	$ACC0,$IN01_2,${S3}
	umlal	$ACC0,$IN01_1,${S4}
	umlal	$ACC1,$IN01_4,${S2}

	shl	$T0.2d,$T0.2d,#2
	 ushr	$T1.2d,$ACC3,#26

	adc	$h2,$h2,xzr
	ror	$t0,$t0,#32		// flip nonce words
___
foreach (split("\n",$code)) {
	(m/\bdup\b/ and (s/\.[24]s/.2d/g or 1))			or
	(m/\bum(ul|la)l\b/ and (s/\.4s/.2s/g or 1))		or
