&function_begin("OPENSSL_ia32_cpuid");
	&jnc	(&label("generic"));
	&cpuid	();
	&mov	("edi",&wparam(0));
	&picmeup("ecx","OPENSSL_ia32cap_P");
	&jz	(&label("aligned"));
	&mov	("eax",&wparam(1));
	&jmp	(&label("loop"));
&asm_finish();
