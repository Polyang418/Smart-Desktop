# Performance in clock cycles per processed byte (less is better):
# Core2		26	23	18/15.6		14.3	13.8

			# fully unrolled loop was measured to run about
			# adjusted for probability of code being evicted,

$Eoff=&DWP(20,"esp");
$Foff=&DWP(24,"esp");

	&lea	($K256,&DWP(&label("K256")."-".&label("pic_point"),$K256));
	&mov	(&DWP(12,"esp"),"ebx");	# saved sp
	&mov	("edx",&DWP(8,"edx"))	if ($xmm);
					if ($xmm) {
					}
	&mov	("edi",&DWP(12,"esi"));
	&xor	("ebx","ecx");
	&mov	($Goff,"ecx");
	&BODY_16_63();

	# &mov	("edi",$Coff);
	&mov	("ecx",$Hoff);
&set_label("K256",64);	# Yes! I keep it in the code segment!
($a,$b,$c,$d,$e,$f,$g,$h)=(0..7);	# offsets
    # copy input block to stack reversing byte order
	&mov	(&DWP(32+12*$i+0,"esp"),"ebx");
	&mov	(&DWP(32+12*$i+8,"esp"),"esi");
    for ($i=0;$i<64;$i++) {
      if ($i>=16) {
	# &mov	($t2,&DWP(32+4*(($i+14)&15),"esp"));
	 &add	($T,&DWP(32+4*($i&15),"esp"));	# T += X[-16]
	 &mov	("edi",&off($g));
	 &mov	(&DWP(32+4*($i&15),"esp"),$T)	if ($i>=16 && $i<62);	# save X[0]
	 &and	($t2,$t1);
	&xor	($E,$t1);

	 &xor	($AH[1],"edi");		# h = Maj(a,b,c) = Ch(a^b,c,b)
	&mov	("esp",&DWP(96+12,"esp"));	# restore sp

	&paddd		($Wi,@MSG[0]);
	&movdqa		(&QWP(0,"esp"),$ABEF);		# offload
	&pshufb		(@MSG[2],$TMP);
	&paddd		(@MSG[0],$TMP);
	&movdqa		($Wi,&QWP(14*16-0x80,$K256));

	&punpckhqdq	($ABEF,$CDGH);			# DCBA

	&movdqu		(&QWP(0,$ctx),$ABEF);
	&mov	("ecx",&DWP(8,"esi"));
	&movdqa	($t3,&QWP(256,$K256));

	# load input, reverse byte order, add K256[0..15], save to stack
	&movdqa	($t3,&QWP(48,$K256));
	&paddd	($t3,@X[3]);
	  eval(shift(@insns));
	  eval(shift(@insns));
	&pxor		($t0,$t1);		# sigma0(X[1..4])
	 &psrlq		($t2,17);
	  eval(shift(@insns));
	  eval(shift(@insns));
	 &movdqa	($t2,$t3);
	 '&xor	("edi","esi");',	# Ch(e,f,g)
	'&xor	("ecx","esi");',

	&mov	("ecx",&DWP(12,"esp"));
	&add	("edi",&DWP(28,"esi"));
	&movdqa	($t3,&QWP(64,$K256));
						if ($avx) {
	&vmovdqu	(@X[2],&QWP(32,"edi"));
	 '&vpaddd	(@X[0],@X[0],$t3);',	# X[0..3] += X[9..16]
	'&vpslldq	($t3,$t3,8);',

}
	&mov	("edi",&DWP(96+4,"esp"));	# inp
	&mov	(&DWP(4,"esi"),$AH[1]);
	&add	("ecx",&DWP(24,"esi"));
	&mov	("esp",&DWP(96+12,"esp"));	# restore sp
