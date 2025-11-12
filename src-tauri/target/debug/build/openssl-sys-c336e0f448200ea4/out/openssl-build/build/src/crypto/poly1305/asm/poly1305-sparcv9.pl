# project. The module is, however, dual licensed under OpenSSL and
#
# (**)	Pre-III performance should be even worse; floating-point
my ($h0,$h1,$h2,$h3, $t0,$t1,$t2)	= map("%o$_",(0..5,7));
.align	32
	stx	%g0,[$ctx+0]
	and	$inp,7,$shr		! alignment factor
	ldxa	[$inp+%g0]0x88,$h0	! load little-endian key
	ret
	brz,pt	$shr,.Linp_aligned
	ldxa	[$inp+$d1]0x88,$d1
	srlx	$d1,32,$t1
	add	$t1,$d1,$d1
	umul	$s2,$h4,$t1
	srlx	$d0,32,$h1
	and	$h4,3,$h4
my ($H0,$H1,$H2,$R0,$R1,$S1,$T1) = map("%o$_",(0..5,7));
	ldxa	[$inp+$r2]0x88,$D2

	and	$D2,3,$H2
	stx	$H1,[$ctx+8]
	ld	[$ctx+4],$h0
	addccc	$h1,0,$r1
	addccc	$h3,0,$r3

	stb	$h3,[$mac+12]
my ($r3lo,$r3hi,$s1lo,$s1hi) = ($c0lo,$c0hi,$c1lo,$c1hi);

	ldd	[%o7+8*2],$two64
	std	$two64,[$ctx+8*6]
	fsubd	$h3lo,$two96,$h3lo		! r3
	fsubd	$h2hi,$two64,$h2hi

	fsubd	$s3hi,$two64,$s3hi
	std	$h2lo,[$ctx+8*8] 		! r2lo

	std	$s1hi,[$ctx+8*13]
	std	$s1lo,[$ctx+8*12]
	ret
	add	$step,$inp,$inp			! conditional advance
	st	$in2,[%sp+LOCALS+8*2+4]
	movrz	$len,0,$step
	sllx	$in2,$shl,$in1
	or	$in3,$in1,$in2
.Linp_aligned_fma3:
	!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!! base 2^48 -> base 2^32

	fsubd	$h2hi,$c2hi,$h2hi
	fmaddd	$five_two130,$c3hi,$h0hi,$h0hi
	fmuld	$x1,$s3lo,$h0lo
	fmuld	$x1,$r0lo,$h1lo
	fmaddd	$x3,$r0hi,$h3hi,$h3hi
	fmaddd	$x2,$s2hi,$h0hi,$h0hi
	 fsubd	$y0,$two0, $y0  		! de-bias input
	faddd	$h2hi,$two96,$c2hi
	faddd	$h1lo,$two64,$c1lo
	faddd	$h1hi,$two64,$c1hi

	fsubd	$c0hi,$two32,$c0hi
	fsubd	$h0hi,$c0hi,$h0hi
$code.=<<___;
	sethi	%hi(0xfff00000),$mask
	andn	$d0,$mask,$d0			! mask exponent
	andn	$d1,$mask,$d1
	andn	$d2,$mask,$d2
	or	$d2,$h2,$h2


    $ref = "$mnemonic\t$rs1,$rs2,$rd";
		"fmaddd"	=> 0x2,
		&unfma($1,$2,$3,$4,$5)
