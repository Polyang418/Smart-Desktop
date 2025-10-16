	li		$idx,16
	vcipher 	$out5,$out5,v24
	le?vperm	$out0,$tmp,$tmp,$leperm
	vncipher	$out0,$out0,v24
	vncipher	$out3,$out3,v30
