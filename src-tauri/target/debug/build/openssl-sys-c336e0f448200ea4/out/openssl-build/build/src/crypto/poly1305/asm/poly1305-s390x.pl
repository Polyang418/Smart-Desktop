	llgfr   ($padbit,$padbit);		# clear upper half, much needed with
	vlm	($bswaplo,$bswapmi,"16(%r1)");
	vl	($I0,"0(%r1)");			# borrow $I0
	ld	("%f10","$stdframe+2*8($sp)");
