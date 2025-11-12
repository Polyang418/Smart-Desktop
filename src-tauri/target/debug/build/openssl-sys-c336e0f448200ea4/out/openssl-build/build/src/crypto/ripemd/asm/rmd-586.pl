# https://www.openssl.org/source/license.html

$KR1=0x5C4DD124;
	);
	}
	if ($p & 1)
	&rotl($c,	10);
	}
	local($a,$b,$c,$d,$e,$pos,$pos2,$s,$K,$o)=@_;
	&mov($tmp2,	$c);
	&and($tmp1,	$b);
		{

	&xor($tmp2,	$d);
		{
	&and($tmp1,	$b);
	&rotl($c,	10);
		}
	 &and($tmp2,	$c);
	 &sub($tmp2,	&Np($d)) if $o == 1;
		{
	 # XXX
	 &mov($tmp2,	-1) if $o <= 0;
	# parameter 1 is the RIPEMD160_CTX structure.
	 &mov($A,	&DWP( 0,$tmp2,"",0));
			  # that the top of the stack gets fairly
		&mov($D,		&DWP( $z*4,$tmp1,"",0));
	&RIP1($C,$D,$E,$A,$B,$wl[13],$sl[13],0);
	&RIP2($C,$D,$E,$A,$B,$wl[23],$wl[24],$sl[23],$KL1,0);
	&RIP2($A,$B,$C,$D,$E,$wl[25],$wl[26],$sl[25],$KL1,0);
	&RIP3($E,$A,$B,$C,$D,$wl[46],$sl[46],$KL2,0);
	&RIP4($C,$D,$E,$A,$B,$wl[48],$sl[48],$KL3,-1);
	&RIP4($B,$C,$D,$E,$A,$wl[49],$sl[49],$KL3,0);
	&RIP4($E,$A,$B,$C,$D,$wl[56],$sl[56],$KL3,0);
	&RIP4($C,$D,$E,$A,$B,$wl[63],$sl[63],$KL3,1);
	&RIP5($E,$A,$B,$C,$D,$wl[66],$sl[66],$KL4,0);
	&RIP5($E,$A,$B,$C,$D,$wl[71],$sl[71],$KL4,0);
	 &mov(&swtmp(16+3),	$D);
	&RIP2($D,$E,$A,$B,$C,$wr[57],$wr[58],$sr[57],$KR3,0);
	&RIP2($C,$D,$E,$A,$B,$wr[58],$wr[59],$sr[58],$KR3,0);
	 &mov($tmp1,	&swtmp(16+4));		# $e
	&add($C,	$tmp1);
	 &sub($tmp1,1);
	 &mov(&DWP(16,$tmp2,"",0),	$C);


