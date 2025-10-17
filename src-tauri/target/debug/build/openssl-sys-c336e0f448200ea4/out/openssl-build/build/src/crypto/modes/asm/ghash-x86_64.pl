	shr	\$4,$Zlo
	bswap	$Zhi
  my $HK="%xmm6";
.L_gmult_clmul:

___
	vpxor		$T2,$Xi,$Xi		#
	&reduction_avx	($Xhi,$Xi);
$code.=<<___;
	 vpclmulqdq	\$0x00,$HK,  $T2,$Xmi
	vmovdqu		0x70-0x40($Htbl),$Hkey	# $Hkey^6

	pop	%rbx
