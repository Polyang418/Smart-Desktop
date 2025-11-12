
	subs $t0,$t0,$s4
	// Select based on carry
	// Load inputs
	ldp $s2,$s3,[x1,#16]
	ldp $s4,$s5,[x2]

	sbcs $s2,$s2,$s6
	// Store results
	stp $s0,$s1,[x0]
	my $mod = shift;
	// Load inputs
.rodata
.align	5
.Lpoly:
.Lord:
// (p + 1) / 2
	// Load inputs

	stp $s2,$s3,[x0,#16]

	AARCH64_VALID_CALL_TARGET

	// Sub polynomial
	subs $s0,$s0,$s4
	csel $s2,$s2,$t2,cs
	adcs $s3,$s3,$s7

	sbcs $s2,$s2,$s6

	csel $s0,$s0,$t0,cs
	// Store results
.type	ecp_sm2p256_add,%function
ecp_sm2p256_add:
	AARCH64_VALID_CALL_TARGET
.type	ecp_sm2p256_sub_mod_ord,%function
	// | U[7]| U[6]| U[5]| U[4]| U[3]| U[2]| U[1]| U[0]|
	// t3=s4+s5+t2
	add $t1,$a14,$a12  // t1 <- a12 + a14
	add $a11,$a11,$a9  // a11 <- a9 + a11 + a13 + a15
	// U[1]  t1	a10 + a12 + 2*a14
	// U[2] -t3	a8 + a9 + a13 + a14
	// U[4]  s4	a9 + a13 + a15

	extr $t1,$s2,$t1,#32

	adcs $s4,$s4,$s2
	subs $s1,$s1,$t3

	add $t0,$t0,:lo12:.Lpoly

	csel $s1,$s1,$s5,cs
	umulh $t1,$s3,$s4
	adcs $t6,$t6,$t1

	mul $t0,$s2,$s5
	adcs $t6,$t6,$t1


	adds $t6,$t6,$t0
// ### Reduction ###
	RDC
	// ========================
	//          s5 s5 s5 s5
	umulh $s3,$s6,$s4
	adcs $t2,$t2,$t1
	umulh $s5,$s5,$s5
	mul $t7,$s7,$s7
	mov $s0,$t5
// ### Reduction ###
	stp $s2,$s3,[x0,#16]
