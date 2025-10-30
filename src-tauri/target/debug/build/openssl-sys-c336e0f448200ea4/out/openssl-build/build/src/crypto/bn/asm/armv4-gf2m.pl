# Licensed under the Apache License 2.0 (the "License").  You may not use
# ====================================================================
# referred below, which improves ECDH and ECDSA verify benchmarks
	and	$i1,$mask,$b,lsr#25
	eor	$lo,$lo,$t1,lsl#21
	mov	pc,lr
$code.=<<___;
# endif
	bl	mul_1x1_ialu		@ a1·b1

	moveq	pc,lr			@ be binary compatible with V4, yet
.hidden	OPENSSL_armcap_P
