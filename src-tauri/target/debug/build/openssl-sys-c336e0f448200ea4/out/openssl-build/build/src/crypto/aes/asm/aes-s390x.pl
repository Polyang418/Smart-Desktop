	oill	$maskfe,0xfefe
	lmg	%r0,%r1,16($sp)	# copy ivec to caller
	llgf	$s2,8($s3)
	stc	%r1,16($out,$inp)
