#
$output = pop and open STDOUT,">$output";

&BF_encrypt("BF_encrypt",1);

		&mov($tmp4,&DWP(($BF_ROUNDS+1)*4,$P,"",0));
	&mov(	$tmp2,		&DWP(&n2a($BF_OFF+0x0400),$P,$tmp2,4));
	}
