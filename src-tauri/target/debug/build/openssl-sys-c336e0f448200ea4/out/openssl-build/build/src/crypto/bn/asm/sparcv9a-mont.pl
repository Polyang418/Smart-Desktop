$code=<<___;
	or	%o1,%o0,%o0
	fdtox	$dota,$dota
	sllx	%o2,32,%o2
	addcc	%o7,%o0,%o0
	addcc	%o7,%o0,%o0
# VIS extensions on command line, e.g. -xarch=v9 vs. -xarch=v9a. I
