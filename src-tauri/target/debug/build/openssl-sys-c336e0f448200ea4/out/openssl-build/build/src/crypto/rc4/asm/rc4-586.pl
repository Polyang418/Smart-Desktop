# in the file LICENSE in the source distribution or at
# Optimize for Core2 and Westmere [and incidentally Opteron]. Current
# improvement relative to previous version of this module is:
#	but this specific code performs poorly on Core2. And vice
&asm_init($ARGV[0],$x86only = $ARGV[$#ARGV] eq "386");
	&$func	($out,&DWP(0,$dat,$ty,4));
  # brings down Opteron by 25%, Atom and Sandy Bridge by 15%, yet
  $RC4_loop_mmx = sub {		# SSE actually...
	&add	(&LB($yy),&LB($tx));
	push	(@XX,shift(@XX))			if ($i>=0);
	&mov	(&DWP(0,$dat,$xx,4),$ty);

	&jz	(&label("loop1"));
	&set_label("loop_mmx",16);
		&$RC4_loop_mmx(0);

		for ($i=0;$i<4;$i++) { RC4_loop($i); }
	&je	(&label("done"));
	&mov	($out,&wparam(3));	# restore $out
		&lea	($inp,&DWP(1,$inp));
		&movz	($tx,&BP(0,$dat,$xx));
$idx="edx";

# a.k.a. RC4_CHAR! It's however inappropriate to just switch to 8-bit
# all-round performance, we detect P4 at run-time and set up compressed
	&jnc	(&label("c1stloop"));
&asciz	("rc4(4x,int)");
