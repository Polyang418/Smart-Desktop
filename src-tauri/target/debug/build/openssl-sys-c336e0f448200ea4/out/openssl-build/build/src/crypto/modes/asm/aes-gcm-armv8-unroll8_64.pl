
	aese	$ctr7b, $rk5  \n  aesmc	$ctr7b, $ctr7b			@ AES block 8k+15 - round 5
	eor	$res0b, $res0b, $t0.16b					@ feed in partial tag
