&asm_init($ARGV[0],$x86only = $ARGV[$#ARGV] eq "386");
	&jnc	(&label("c1stloop"));
&asciz	("rc4(4x,int)");
