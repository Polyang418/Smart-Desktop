	.quad	0x8000000080008008
	eor	$A[3][3],$A[3][3],$C[2]
	stp	$A[2][0],$A[2][1],[$C[0],#16*5]

	ldp	$A[3][3],$A[3][4],[$C[0],#16*9]
$code.=<<___;
	beq	.Lprocess_block
	ldp	x19,x20,[x29,#16]

	xar	$D[3],   $A[3][3],$D[3],#64-$rhotates[3][3] // D[3]=A[0][3]


	ldr	x29,[sp],#80
	ldp	d$i,d$j,[x0,#8*$i]
