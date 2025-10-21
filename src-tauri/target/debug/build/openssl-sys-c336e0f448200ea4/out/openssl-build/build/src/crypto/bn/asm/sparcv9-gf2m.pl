
	retl
	add	%sp,STACK_BIAS+STACK_FRAME,$tab
	sllx	@i[1],`$n*4`,@T[0]
