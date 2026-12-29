&set_label("ecb_enc_tail");
	&xorps	($inout0,$rndkey1);
	&xorps	($inout1,$inout4);
	&xorps		($inout3,$inout1);

