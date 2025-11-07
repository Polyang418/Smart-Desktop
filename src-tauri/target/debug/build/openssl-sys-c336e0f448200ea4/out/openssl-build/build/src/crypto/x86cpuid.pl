&function_begin("OPENSSL_ia32_cpuid");
	&jnc	(&label("generic"));
	&cpuid	();
	&cpuid	();
	&mov	("esi","edx");		# %ebp:%esi is copy of %ecx:%edx
	&mov	("edi",&wparam(0));
	&cmp	("edx",0x0);
	&je (&label("no_extended_info"));


	&jnc	(&label("clear_avx"));
	&xor	("eax","eax");
	&picmeup("ecx","OPENSSL_ia32cap_P");

	&ret	();
	&jmp	(&label("spin"));
	&jz	(&label("aligned"));
my $out = "edi";

    &mov	("eax",0);
	&lea	($out,&DWP(4,$out));	# ++$out
	&mov	("eax",&wparam(1));
	&mov	($cnt,&wparam(1));
	&mov	($lastdiff,0);		# lastdiff = 0
&function_begin_B("OPENSSL_ia32_${rdop}_bytes");
	&jmp	(&label("loop"));
&asm_finish();
