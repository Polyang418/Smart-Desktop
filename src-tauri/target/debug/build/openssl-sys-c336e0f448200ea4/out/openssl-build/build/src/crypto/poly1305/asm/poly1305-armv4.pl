	moveq	pc,lr			@ be binary compatible with V4, yet
	umlal	r0,r1,$h2,$r0
	b		.Long_tail
	vmlal.u32	$D4,$H3#lo,${R1}[0]
