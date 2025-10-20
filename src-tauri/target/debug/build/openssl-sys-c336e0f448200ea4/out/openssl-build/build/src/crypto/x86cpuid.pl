&function_begin("OPENSSL_ia32_cpuid");
	&jnc	(&label("generic"));
	&cpuid	();
	&picmeup("ecx","OPENSSL_ia32cap_P");
	&jz	(&label("aligned"));
