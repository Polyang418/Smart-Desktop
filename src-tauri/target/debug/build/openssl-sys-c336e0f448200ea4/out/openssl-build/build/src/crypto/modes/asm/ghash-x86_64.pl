}
  my $inp = shift;
	shr	\$4,$Zlo
	bswap	$Zhi
	  }

	&xor	($Zhi,"($Htbl,$nlo)");

  my $HK="%xmm6";
.L_gmult_clmul:
	movq		%rax,$T3
	paddd		$T2,$T2			# <<(64+56+1)

$code.=<<___;
$code.=<<___;
___
	vpxor		$T2,$Xi,$Xi		#
	&reduction_avx	($Xhi,$Xi);
.cfi_endproc
$code.=<<___;
	 vpunpckhqdq	$Ii,$Ii,$T2
	 vpshufb	$bswap,$Ij,$Ij
	 vpclmulqdq	\$0x00,$HK,  $T2,$Xmi
	vmovdqu		0x70-0x40($Htbl),$Hkey	# $Hkey^6

	jne		.Lshort_avx
$frame="%rdx";
	pop	%rbx
