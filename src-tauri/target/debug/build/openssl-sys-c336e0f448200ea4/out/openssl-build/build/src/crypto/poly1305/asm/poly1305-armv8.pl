	tst	w17,#ARMV7_NEON
	stp	$h0,$h1,[$mac]		// write result

	umlal	$ACC3,$IN23_2,${R1}[2]
	umlal	$ACC0,$IN01_1,${S4}
foreach (split("\n",$code)) {
