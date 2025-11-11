#! /usr/bin/env perl
.ent	bn_mul_mont
	stq	fp,32(sp)
	ldq	$nj,8($np)
	umulh	$aj,$bi,$ahi
.align	4
	addl	$j,1,$j
	addq	$alo,$hi0,$lo0
	cmpult	$lo1,$hi1,v0
	cmpult	$lo1,$lo0,v0
	mulq	$hi1,$m1,$lo1
	addq	$hi1,AT,$hi1
	s8addq	$j,$ap,$aj
	mulq	$aj,$bi,$alo	#U1
	cmplt	$j,$num,$tj	#U0	# borrow $tj
	addq	$hi0,AT,$hi0	#L0
	.set	reorder
	cmpult	$lo0,$hi0,AT
	addq	$nhi,v0,$hi1
	stq	$hi1,16($tp)
	mov	$rp,$bp		# put rp aside


	lda	$tp,8($tp)
	stq	zero,-8($tp)	# zap tp

	/*ldq	ra,0(sp)*/
	ldq	fp,32(sp)
