	stp	$A[2][0],$A[2][1],[$C[0],#16*5]

	ldp	$A[3][3],$A[3][4],[$C[0],#16*9]
$code.=<<___;
	beq	.Lprocess_block



