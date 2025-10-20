# This is heuristic key context tracing. At first one
	&ret	();
	&mov	($len,$chunk);
	&mov	("ebp",$PADLOCK_PREFETCH{$mode}-1);
	&mov	("eax","ebp");

	&mov	("edx","esp");			# put aside %esp
	&and	("esp",-16);
&data_word(0);
