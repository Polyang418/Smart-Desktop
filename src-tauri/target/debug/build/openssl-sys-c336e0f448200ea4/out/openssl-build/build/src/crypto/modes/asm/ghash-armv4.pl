# lookup tables involved. On Cortex A8 it was measured to process one
# https://conradoplg.modp.net/files/2010/12/mocrysen13.pdf
$len="r3";
	eor	$Zhl,$Zhl,$Zhh,lsl#28
#ifdef	__thumb2__
	veor		$t2#lo, $t2#lo, $t2#hi	@ t2 = (N) (P4 + P5) << 24
#ifdef __ARMEL__
}
