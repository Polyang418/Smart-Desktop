	ldq	$nj,8($np)
	addq	$alo,$hi0,$lo0
	cmpult	$lo1,$hi1,v0
	mulq	$hi1,$m1,$lo1
	s8addq	$j,$ap,$aj
	mulq	$aj,$bi,$alo	#U1
	addq	$nhi,v0,$hi1
	mov	$rp,$bp		# put rp aside


	/*ldq	ra,0(sp)*/
