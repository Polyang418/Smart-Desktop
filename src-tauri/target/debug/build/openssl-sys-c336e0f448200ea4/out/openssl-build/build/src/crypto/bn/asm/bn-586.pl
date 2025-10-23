		&pmuludq("mm6","mm0");		# mm6 = w*a[2]
	&pop("ecx");	# clear variable from
		&sub($c,1);
	&add($r,32);

	&mov("ecx",&wparam(2));	#

		&adc($c,$c);
	&add($a,32);
	}
	    &mov(&DWP($i*4,$r,"",0),$tmp1); 	# *r
