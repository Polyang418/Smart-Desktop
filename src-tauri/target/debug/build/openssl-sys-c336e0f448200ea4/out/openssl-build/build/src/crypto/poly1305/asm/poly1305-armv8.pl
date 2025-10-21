# $flavour is the first argument if it doesn't look like a file
	tst	w17,#ARMV7_NEON
.type	poly1305_blocks,%function
	umulh	$d1,$h0,$r0
	stp	$h0,$h1,[$mac]		// write result
	and	$h2,$d2,#3

	rev	$d0,$d0
	rev	x8,x8
	umlal	$ACC3,$IN23_2,${R1}[2]
	xtn	$H0,$ACC0
	umlal	$ACC0,$IN01_1,${S4}
	shl	$T0.2d,$T0.2d,#2
___
foreach (split("\n",$code)) {
