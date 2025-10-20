$code=<<___;
	bl,a,pn %icc,.Lret

	or	%o1,%o0,%o0
	fdtox	$dota,$dota
	mulx	$n0,%o0,%o0		! (ap[0]*bp[i]+t[0])*n0
	faddd	$alob,$nlob,$nlob
	srlx	%o0,16,%o7
	ba	.Linner
	sllx	%o2,32,%o2
	addcc	%o7,%o0,%o0
	addcc	%o7,%o0,%o0
# VIS extensions on command line, e.g. -xarch=v9 vs. -xarch=v9a. I
