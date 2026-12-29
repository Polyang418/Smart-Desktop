	li		$idx,16
	lvx		v30,$x10,$key
	lvx		v31,$x00,$key
	vcipher 	$out5,$out5,v24
	stvx		v21,r3,$sp
	le?vperm	$out0,$tmp,$tmp,$leperm
	vncipher	$out0,$out0,v24
	vncipher	$out3,$out3,v30
