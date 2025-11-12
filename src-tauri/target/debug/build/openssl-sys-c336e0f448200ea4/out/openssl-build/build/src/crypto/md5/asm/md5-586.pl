	&xor($tmp1,$b); # H function - part 3
	&lea($a,&DWP($t,$a,$tmp2,1));
	&mov($tmp1,-1) if $pos == 1;		# I function - part 1
	&rotl($a,$s);
	&or($tmp1,$b);				# I function - part 3
	&lea($a,&DWP($t,$a,$tmp2,1));
	&add($a,$tmp1);
	&mov($tmp1,-1) if $pos < 1;	# H function - part 1

	&R1( 0,$C,$D,$A,$B,$X,30,14,0x676f02d9);

	&R2( 3, 0,$B,$C,$D,$A,$X,35,23,0xfde5380c);
	&add($A,$tmp1);
	&add($D,$tmp1);
	&mov(&DWP( 4,$tmp2,"",0),$B);
	&mov(&DWP( 8,$tmp2,"",0),$C);
