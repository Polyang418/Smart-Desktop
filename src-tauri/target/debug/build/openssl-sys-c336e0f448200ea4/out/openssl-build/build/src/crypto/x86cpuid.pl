&function_begin("OPENSSL_ia32_cpuid");
	&jnc	(&label("generic"));
	&cpuid	();
