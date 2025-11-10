# and 75-30% [less for longer keys] on MIPS32 over compiler-generated
} else {
$rp=$a0;	# BN_ULONG *rp,
.set	noat
	bnez	$at,bn_mul_mont_internal
	$PTR_SUB $sp,$FRAMESIZE*$SZREG
	mflo	($lo1,$nj,$m1)
	$ADDU	$lo0,$alo,$hi0
	$ADDU	$lo1,$lo0
	$MULTU	($nj,$m1)
	li	$i,$BNSZ
	sltu	$at,$lo1,$lo0
	mfhi	($nhi,$nhi,$m1)
	$ADDU	$lo0,$alo,$hi0
	sltu	$at,$lo0,$hi0
	$LD	$tj,2*$BNSZ($tp)
	sltu	$at,$lo0,$hi0
	$ADDU	$hi0,$ahi,$at
	$PTR_ADD $np,$BNSZ
	or	$hi0,$at
	$PTR_ADD $rp,$BNSZ
	li	$t0,1
$code.=<<___;
