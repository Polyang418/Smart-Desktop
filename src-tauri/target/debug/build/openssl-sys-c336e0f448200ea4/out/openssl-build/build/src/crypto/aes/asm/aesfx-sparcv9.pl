
	sub		$len, 1, $len
	ldd		[%sp + LOCALS + 0], $in0
	faesdeclx	%f4, %f8, %f2
.align	32
