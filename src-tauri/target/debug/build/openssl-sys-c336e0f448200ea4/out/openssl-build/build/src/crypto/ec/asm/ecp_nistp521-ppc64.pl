# Copyright 2021-2023 The OpenSSL Project Authors. All Rights Reserved.
#
sub pop_vrs($$)
	}
	mr		$sp,$savesp

	vmsumudm	$out[0],$in1[0],$in2[0],$vzero
	xxpermdi	$t2,$in2[3],$in2[2],0b00
	vmsumudm	$out[4],$t1,$t2,$vzero
	vmsumudm	$out[4],$in1[4],$in2[0],$out[4]
	xxpermdi	$t2,$in2[2],$in2[1],0b00

	vsld		$in2[$i],$in2[$i],$t1
		$code.=<<___;
	vmsumudm	$out[3],$t3,$t4,$out[3]
	xxpermdi	$t3,$in1[5],$in1[6],0b00
	vmsumudm	$out[2],$t1,$t2,$out[2]

		$code.=<<___;
	li		$zero,0

	xxpermdi	$t2,$inx2[6],$inx2[5],0b00
close STDOUT or die "error closing STDOUT: $!";
