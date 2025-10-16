	moveq	pc,lr			@ be binary compatible with V4, yet
	b		.Long_tail
	vmlal.u32	$D4,$H3#lo,${R1}[0]
