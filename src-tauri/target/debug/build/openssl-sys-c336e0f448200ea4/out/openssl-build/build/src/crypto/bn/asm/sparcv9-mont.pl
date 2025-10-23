.global	$fname
	ld	[$ap+4],$apj		! ap[1]
	add	$j,4,$j			! j++
.Lcopy:
	and	$car0,$mask,$acc0
	add	$car0,$car0,$car0

.Lsqr_inner2:
