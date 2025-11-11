# Licensed under the Apache License 2.0 (the "License").  You may not use
#
# Numbers are cycles per processed byte with poly1305_blocks alone.
# - on O32 populate $a4-$a7 with 'lw $aN,4*N($sp)' if necessary;
# ($a0,$a1,$a2,$a3,$a4,$a5,$a6,$a7)=map("\$$_",(4..11));
# supported flavours are o32,n32,64,nubi32,nubi64, default is o32

#else
#endif
# if defined(_MIPS_ARCH_MIPS64R2)

	 dsll	$in1,32


	ldl	$in1,8+MSB($inp)
	and	$tmp1,$in0,$tmp0	# byte swap
	mflo	($d0,$r0,$h0)
	mflo	($tmp3,$r0,$h2)
	sltu	$tmp2,$d1,$tmp2
	sltu	$tmp0,$h0,$tmp0
	daddu	$h1,$d1,$tmp0
.end	poly1305_blocks_internal
}
my ($ctx,$mac,$nonce) = ($a0,$a1,$a2);
	dsubu	$tmp2,$zero,$tmp2
	or	$in0,$tmp0
	sb	$tmp1,11($mac)
