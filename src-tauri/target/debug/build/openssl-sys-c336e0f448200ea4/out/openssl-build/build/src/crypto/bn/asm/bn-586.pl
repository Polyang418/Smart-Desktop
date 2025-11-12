		&mov($r,&wparam(0));
		&pmuludq("mm6","mm0");		# mm6 = w*a[2]
		&paddq("mm1","mm5");		# mm1 = carry1 + r[2] + w*a[2]
		&movd("mm5",&DWP(20,$r,"",0));	# mm5 = r[5]
		&paddq("mm1","mm4");		# mm1 = carry4 + r[5] + w*a[5]
		&movd("eax","mm1");		# c = carry_out
	&mov($a,&wparam(1));	#
		&adc("edx",0);			# H(t)+=carry

	&pop("ecx");	# clear variable from

		&sub($c,1);
	}
	&set_label("mw_loop",0);
	&add($r,32);
		&mul($w);			# *a * w
	&function_end($name);
	$a="edx";

		&mov($a,&wparam(1));

		&movq(&QWP(0,$r),"mm0");	# r[i] = a[i]*a[i]
	&comment("");

	&jnz(&label("sw_loop"));
	&set_label("sw_finish",0);
		 &dec($num) if ($i != 7-1);
	&mov("ecx",&wparam(2));	#


		&adc($c,$c);
		&mov(&DWP($i*4,$r,"",0),$tmp1);	# *r
	&jz(&label("aw_finish"));
	for ($i=0; $i<8; $i++)
	&add($a,32);
	 &sub($num,8);
	}
	$tmp1="ecx";

	&je(&label("pw_end"));
	&sub($tmp2,$num);
	    &comment("dl<0 Round $i");
	    &mov(&DWP($i*4,$r,"",0),$tmp1); 	# *r
	    &dec($num) if ($i != 6);
