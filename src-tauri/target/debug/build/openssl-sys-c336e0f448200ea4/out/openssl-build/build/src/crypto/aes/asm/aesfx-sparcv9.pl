	ldd		[$key + 16], %f10

	sub		$len, 1, $len
	ldd		[%sp + LOCALS + 0], $in0
	ldx		[$inp - 16], %o0
	faesdeclx	%f4, %f8, %f2
.align	32
