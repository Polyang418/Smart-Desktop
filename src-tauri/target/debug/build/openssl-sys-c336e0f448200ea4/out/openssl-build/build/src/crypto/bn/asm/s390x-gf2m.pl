
if ($flavour =~ /3[12]/) {
        $SIZE_T=4;
@T=("%r0","%r1");
	stg	@T[0],`$stdframe+0*8`($sp)	# tab[0]=0
	 xgr	$a48,$a8

	srlg	@T[1],@i[1],3
.align	16
	la	$sp,0(%r1,$sp)			# alloca
	bras	$ra,_mul_1x1			# a1·b1
	rllg	$lo,$lo,32
	br	$ra
