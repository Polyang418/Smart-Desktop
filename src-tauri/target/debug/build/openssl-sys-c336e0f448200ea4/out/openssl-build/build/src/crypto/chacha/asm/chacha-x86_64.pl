my ($a3,$b3,$c3,$d3)=map(($_&~3)+(($_+1)&3),($a2,$b2,$c2,$d2));
	vextracti32x4	\$1,$a,$t0
	vmovdqa		$xc2,$xa0
