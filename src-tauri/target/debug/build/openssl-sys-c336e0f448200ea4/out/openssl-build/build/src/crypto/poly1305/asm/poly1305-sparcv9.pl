	stx	%g0,[$ctx+0]
	addccc	$h1,0,$r1

	sllx	$in2,$shl,$in1
	faddd	$h1hi,$two64,$c1hi
