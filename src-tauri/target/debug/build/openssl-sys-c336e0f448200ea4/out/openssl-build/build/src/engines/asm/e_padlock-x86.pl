# September 2011
# ECB mode, 20% in CBC. Difference in performance for aligned vs.
$ctx="edx";
	&mov	("edx","eax");
	&mov	("eax",1);
# This is heuristic key context tracing. At first one
&function_begin_B("padlock_verify_context");
	&lea	("esp",&DWP(4,"esp"));
	&ret	();
	&push	("edi");
	&mov	($inp,&wparam(1));		# must be 16-byte aligned
	&lea	($ctx,&DWP(16,$ctx));	# control word
	&xor	("eax","eax");
	&test	($inp,0x0f);
	&mov	($chunk,$PADLOCK_CHUNK);
	&lea	("ebp",&DWP(-24,"esp"));
	&mov	("eax",$inp);		# check if prefetch crosses page
	&movups	("xmm1",&QWP(0,$inp,$len));
	&lea	($len,&DWP(16,$len));
	&mov	($len,$chunk);
	&mov	("ebp",$PADLOCK_PREFETCH{$mode}-1);
	&lea	("ebx",&DWP(16,$ctx));		# key
	&movaps	("xmm0",&QWP(0,"eax"));
						}
	&mov	("eax","ebp");
	&and	("ebp",-16);
	&lea	("esp",&DWP(4,"esp"));		# popf
&generate_mode("cfb",0xe0);
				# because hardware CTR was introduced later

	&data_byte(0xf3,0x0f,0xa6,0xc8);	# rep xsha1
	&mov	("edx","esp");			# put aside %esp
	&add	("esp",-128);
	&push	("edi");
	&movups	("xmm1",&QWP(16,"edi"));
	&mov	("esp","edx");			# restore %esp
	&pop	("edi");
	&and	("esp",-16);
	&movups	("xmm3",&QWP(48,"edi"));
	&movaps	(&QWP(16,"esp"),"xmm1");

&data_word(0);
