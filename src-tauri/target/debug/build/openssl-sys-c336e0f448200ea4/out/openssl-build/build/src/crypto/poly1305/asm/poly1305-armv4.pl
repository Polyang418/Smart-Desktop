
# Snapdragon S4		5.70/+100%		1.48(**)
	str	r3,[$ctx,#4]
	ldrb	r9,[$inp,#11]
	ldrb	r8,[$inp,#13]
.Lno_key:
#if	__ARM_ARCH__>=5
	moveq	pc,lr			@ be binary compatible with V4, yet
___
my ($s1,$s2,$s3)=($r1,$r2,$r3);
	orr	r3,r2,r3,lsl#24
	orr	r3,r2,r3,lsl#24
	orr	r1,r0,r1,lsl#8
	orr	r2,r1,r2,lsl#16
	rev	r2,r2
	ldr	$r3,[sp,#28]		@ reload $r3
	umlal	r0,r1,$h2,$r0
	umlal	r2,r3,$h2,$r1
	umlal	r2,r3,$h0,$r3
	ldmia	sp!,{r3-r11,pc}
.type	poly1305_emit,%function
poly1305_emit:
	adcs	$g1,$h1,#0
	it	ne
#ifdef	__thumb2__
# ifdef __ARMEB__
	rev	$h3,$h3
	strb	$h0,[$mac,#3]
	orr	r3,r3,r5,lsl#6

	vmlal.u32	$D0,$R2,${S3}[1]
	@
	@ >>+ denotes Hnext += Hn>>26, Hn &= 0x3ffffff. This means that
	@ can be 27. However! In cases when their width exceeds 26 bits
	@ In key setup procedure pre-reduced H0 is limited by 5*4+1 and
	@ by 26 bits fits in 32 bits. This is also useful on x86,
	vshr.u64	$T0,$D3,#26
	vmovn.i64	$D3#lo,$D3
	vadd.i64	$D4,$D4,$T0		@ h3 -> h4
	vmovn.i64	$D4#lo,$D4
	 vmovn.i64	$D1#lo,$D1
	b		.Lsquare_neon
	vshl.u32	$S3,$D3#lo,#2

	ldr	r5,[$ctx,#4]
	orr	r5,r5,r7,lsl#18
	mov	r1,#1
	veor		$D3#lo,$D3#lo,$D3#lo

	b		.Long_tail
	add		$inp,$inp,#64

	vld4.32		{${R0}[0],${R1}[0],${S1}[0],${R2}[0]},[$tbl0]!	@ load r^4
	vld4.32		{${S2}[1],${R3}[1],${S3}[1],${R4}[1]},[$tbl1]!
	vmlal.u32	$D3,$H0#hi,${R3}[1]
	vmlal.u32	$D0,$H1#hi,${S4}[1]
	vmlal.u32	$D4,$H3#lo,${R1}[0]
	vmlal.u32	$D1,$H0#lo,${R1}[0]
	vmlal.u32	$D2,$H1#lo,${R1}[0]
# ifdef	__ARMEB__

	@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@
	vmovn.i64	$D3#lo,$D3
	  vsri.u32	$H2,$H1,#20
	  vbic.i32	$H2,#0xfc000000
	  vbic.i32	$H1,#0xfc000000

	vld4.32		{${R0}[1],${R1}[1],${S1}[1],${R2}[1]},[$tbl1]!	@ load r^1

	vadd.i32	$H3#lo,$H3#lo,$D3#lo
	vmlal.u32	$D4,$H4#lo,$R0
.Lshort_tail:
	vadd.i64	$D4#lo,$D4#lo,$D4#hi
	vadd.i64	$D0,$D0,$T0
	@ store hash value
	stmdb	sp!,{r4-r11}
	adds	$g0,$h0,#5		@ compare to modulus
	adcs	$g2,$h2,#0
	str	$h2,[$mac,#8]
