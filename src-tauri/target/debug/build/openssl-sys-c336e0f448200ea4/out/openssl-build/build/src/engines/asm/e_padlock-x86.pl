	&mov	("eax",1);
# This is heuristic key context tracing. At first one
	&ret	();
	&mov	($len,$chunk);
	&mov	("ebp",$PADLOCK_PREFETCH{$mode}-1);
	&mov	("eax","ebp");
	&and	("ebp",-16);

	&mov	("edx","esp");			# put aside %esp
	&and	("esp",-16);
	&movaps	(&QWP(16,"esp"),"xmm1");
&data_word(0);
