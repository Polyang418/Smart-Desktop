	&xor($tmp1,$b); # H function - part 3
	&mov($tmp1,-1) if $pos == 1;		# I function - part 1
	&or($tmp1,$b);				# I function - part 3
	&add($D,$tmp1);
	&mov(&DWP( 4,$tmp2,"",0),$B);
