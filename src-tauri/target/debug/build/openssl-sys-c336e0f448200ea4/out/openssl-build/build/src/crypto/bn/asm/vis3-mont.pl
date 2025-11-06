# project. The module is, however, dual licensed under OpenSSL and
# multiplication and squaring *instructions* that deliver even more.
$frame = "STACK_FRAME";
#include "crypto/sparc_arch.h"

	(map("%g$_",(1..5)),map("%o$_",(0..5,7)));
$rp="%o0";	# BN_ULONG *rp,
	add	%sp,	$bias,	%g4	! real top of stack
($rp,$ap,$bp,$np,$n0p,$num)=map("%i$_",(0..5));
	stx	$aj,	[$anp]		! converted ap[0]
	addxc	%g0,	$hi1,	$hi1
	mulx	$nj,	$m1,	$nlo	! np[1]*m1
	add	$ap,	8,	$ap
	or	$t2,	$nj,	$nj

	addxc	%g0,	$hi1,	$hi1


	ldx	[$anp+16],	$aj	! ap[1]
	addcc	$lo1,	$lo0,	$lo1
.Linner:
	addxc	%g0,	$hi1,	$hi1
!.Linner
	addxc	%g0,	$hi1,	$hi1
	addxccc	$hi1,	$hi0,	$hi1

