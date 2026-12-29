	movdqa	`16*($i+0)-128`($bp),%xmm0
	mulq	$m0			# ap[j]*bp[i]
	mul	$a1			# a[3]*a[1]
	 mov	32+8(%rsp),$carry	# pull n0, borrow $carry
