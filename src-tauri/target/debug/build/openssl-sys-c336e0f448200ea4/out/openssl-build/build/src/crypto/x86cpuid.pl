&function_begin("OPENSSL_ia32_cpuid");
	&jnc	(&label("generic"));
	&cpuid	();
	&mov	("edi",&wparam(0));
	&je (&label("no_extended_info"));

	&picmeup("ecx","OPENSSL_ia32cap_P");
	&ret	();
	&jz	(&label("aligned"));
my $out = "edi";
	&mov	("eax",&wparam(1));
	&mov	($lastdiff,0);		# lastdiff = 0
&function_begin_B("OPENSSL_ia32_${rdop}_bytes");
	&jmp	(&label("loop"));
&asm_finish();
