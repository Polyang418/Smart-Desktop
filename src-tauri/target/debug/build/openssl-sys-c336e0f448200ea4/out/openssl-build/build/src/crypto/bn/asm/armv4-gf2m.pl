# Licensed under the Apache License 2.0 (the "License").  You may not use
# ====================================================================
# referred below, which improves ECDH and ECDSA verify benchmarks
# by 18-40%.
	str	$a2,[sp,#8]		@ tab[2]=a2
	ldr	$t1,[sp,$i1]		@ tab[b >>  3 & 0x7]
	eor	$lo,$lo,$t1,lsl#3	@ stall

	and	$i1,$mask,$b,lsr#25
	eor	$lo,$lo,$t1,lsl#21
	tst	$a,#1<<30
	mov	pc,lr
$code.=<<___;
.align	5
# if !defined(_WIN32)
# endif
	bl	mul_1x1_ialu		@ a1·b1
	str	$lo,[$ret,#8]
$code.=<<___;

	moveq	pc,lr			@ be binary compatible with V4, yet
my ($r,$t0,$t1,$t2,$t3)=map("q$_",(0..3,8..12));
	vmull.p8	$t2, $t2#lo, $b		@ J = A3*B
	veor		$t0#lo, $t0#lo, $t0#hi
	vext.8		$t3, $t3, $t3, #12
	veor		$r, $r, $t2
.LOPENSSL_armcap:
.align	5
.hidden	OPENSSL_armcap_P
