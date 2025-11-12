# P4		28.6		14.0		+100%
# increase aggregate factor. Then why increase here? Critical path
$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
	$avx = ($1>=2.20) + ($1>=2.22);

			$r =~ s/%(r[0-9]+)[d]?/%\1b/;   $r; }
    $arg = "\$$arg" if ($arg*1 eq $arg);
}
  my $inp = shift;

	mov	8($Htbl,$nlo),$Zlo
	shr	\$4,$Zlo
	shr	\$4,$Zlo
	bswap	$Zhi
	&loop	($Xi);
.cfi_def_cfa	%rsi,8
  my $len="%r15";


	    &mov	($tmp,$hi[1])			if ($i>0 && $i<17);
	  }
	for ($j=11,$i=0;$i<15;$i++) {

	    &xor	($Zhi,$rem[1])				if ($i>0);
	    &mov	($dat,"$j($Xi)")			if (--$j%4==0);
	&movzw	($rem[1],"($rem_8bit,$rem[1],2)");
	&xor	($Zhi,"($Htbl,$nlo)");

	&xor	($Zlo,$tmp);

	mov	-40(%rsi),%r14
	mov	-32(%rsi),%r13
	mov	-16(%rsi),%rbp
($T1,$T2,$T3)=("%xmm3","%xmm4","%xmm5");
	movdqa		$Xi,$T2
	psrlq		\$1,$Xi			#
  my $HK="%xmm6";
.cfi_startproc
.LSEH_begin_gcm_init_clmul:
	movdqu		($Xip),$Hkey
$code.=<<___;
	movdqu		$T2,0x20($Htbl)		# save Karatsuba "salt"
.L_gmult_clmul:
	movq		%r11,$T3		# borrow $T3
	movq		%rax,$T3
	paddd		$T2,$T2			# <<(64+56+1)

___
	movdqu		0x20($Htbl),$HK
if ($do4xaggr) {
	# Xi+4 =[(H*Ii+3) + (H^2*Ii+2) + (H^3*Ii+1) + H^4*(Ii+Xi)] mod P
	#
	 movdqu		0x20($inp),$Xl
	 pshufb		$T3,$Xl
	pclmulqdq	\$0x00,$HK,$Xmn
	xorps		$Xmn,$T1
	psrldq		\$8,$T2			#
	psrlq		\$1,$Xi
	 xorps		$Xl,$Xln
	 pxor		$Xm,$Xmn

$code.=<<___;
.Lskip4x:
	pxor		$T1,$Xi			# Ii+Xi
	  psllq		\$1,$Xi
	  psllq		\$57,$Xi		#
$code.=<<___;
___
	vpslldq		\$8,$T1,$T1
if (!defined($HK)) {	$HK = $T2;
$code.=<<___;
	vpclmulqdq	\$0x00,$Hkey,$Xi,$Xi	#######
	vpxor		$T1,$Xi,$Xi		#
	vpxor		$T2,$Xi,$Xi		#
	&reduction_avx	($Xhi,$Xi);
	vmovdqu		$T3,0x00($Htbl)		# save H^1,3,5,7
.cfi_endproc
.align	32
$code.=<<___;
	vzeroupper
	sub		\$0x80,$len
	 vpunpckhqdq	$Ii,$Ii,$T2
	 vpshufb	$bswap,$Ii,$Ii
	vpclmulqdq	\$0x11,$Hkey,$Ij,$Zhi
	 vpshufb	$bswap,$Ij,$Ij
	jmp		.Loop8x_avx
	vxorps		$Zhi,$Xo,$Xo
	 vpclmulqdq	\$0x00,$HK,  $T2,$Xmi
	 vpxor		$Ii,$T2,$T2
	 vpclmulqdq	\$0x10,$HK,  $T1,$Zmi

	vmovdqu		0x20-0x40($Htbl),$HK
	sub		\$0x10,$len
	vpxor		$Ij,$T1,$T1
	 vpshufb	$bswap,$Ii,$Ij
	vpsrldq		\$8,$HK,$HK

	vmovdqu		0x70-0x40($Htbl),$Hkey	# $Hkey^6
	 vpshufb	$bswap,$Ii,$Ij

	vpxor		$Ij,$T1,$T1
	vpxor		$Xmi,$Zmi,$Zmi
	jne		.Lshort_avx
	.long	0,`0x9180<<16`,0,`0x8DA0<<16`,0,`0xA9C0<<16`,0,`0xB5E0<<16`
	.value	0x48C0,0x4902,0x4B44,0x4A86,0x4FC8,0x4E0A,0x4C4C,0x4D8E
$frame="%rdx";

	lea	24(%rsi),%r12		# &disp->EstablisherFrame
	pop	%rbp
	pop	%rbx
.align	8
