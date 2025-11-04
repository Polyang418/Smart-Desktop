# Licensed under the Apache License 2.0 (the "License").  You may not use
#
# Numbers are cycles per processed byte with poly1305_blocks alone.
# - on O32 populate $a4-$a7 with 'lw $aN,4*N($sp)' if necessary;
# supported flavours are o32,n32,64,nubi32,nubi64, default is o32

#else
#endif
	 dsll	$in1,32
	ldl	$in1,8+MSB($inp)
	and	$tmp1,$in0,$tmp0	# byte swap
	mflo	($d0,$r0,$h0)
	sltu	$tmp2,$d1,$tmp2
	sltu	$tmp0,$h0,$tmp0
	daddu	$h1,$d1,$tmp0
.end	poly1305_blocks_internal
}
my ($ctx,$mac,$nonce) = ($a0,$a1,$a2);
	or	$in0,$tmp0
	sb	$tmp1,11($mac)
