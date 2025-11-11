# in the file LICENSE in the source distribution or at
# such as sparcv9a-mont, will simply sink it. Yes, T1 is equipped with
#	domain as say AMD64 and IA-64. Improvement of RSA verify don't
# estimated to be larger than 20%...
.global	$fname
	ld	[$ap+4],$apj		! ap[1]
	sub	%o7,$bias,%sp		! alloca
	ld	[$np+4],$npj		! np[1]
	add	$j,4,$j			! j++
	bl	%icc,.L1st
	add	$tmp0,$car0,$car0
	srlx	$car1,32,$car1
	st	$car1,[$tp+8]
.Louter:
	srlx	$car0,32,$car0
	add	$acc0,$car1,$car1
	srlx	$car1,32,$car1
	and	$car0,$mask,$acc0
	add	$tmp0,$car0,$car0
	and	$car0,$mask,$acc0
	bl,a	%icc,.Louter
	sub	%g0,$num,%o7
.Lcopy:
	mulx	$apj,$mul0,$tmp0		!prologue!
	and	$car0,$mask,$acc0
	and	$car0,$mask,$acc0
	add	$j,4,$j				! j++
	mulx	$apj,$mul0,$tmp0		! epilogue
	srlx	$car0,32,$car0
	add	$acc0,$acc0,$acc0
	ld	[$np+8],$npj			! np[2]
	srlx	$car0,1,$car0
.Lsqr_2nd:
	add	$tpj,$sbit,$sbit
	add	$acc0,$acc0,$acc0
	add	$acc0,$car0,$car0
	add	$acc1,$car1,$car1
	add	$car0,$car0,$car0
	ld	[$np],$car1			! np[0]
	ld	[$np+4],$npj			! np[1]

	add	$tpj,$car1,$car1
	add	$tmp0,$sbit,$sbit

.Lsqr_inner2:
	ld	[$tp+8],$tpj			! tp[j]
	and	$car0,$mask,$acc0
	bl	%icc,.Lsqr_last
	add	$tpj,$acc0,$acc0
	and	$acc0,$mask,$acc0
	st	$car1,[$tp]
