#! /usr/bin/env perl
( $xlate="${dir}x86_64-xlate.pl" and -f $xlate ) or
($R,$Tx)=("%xmm0","%xmm1");

	mov	$a1,$a12
	movq	(%rsp,$i0,8),$R		# half of calculations is done in SSE2
	shr	\$`64-(8*$n-4)`,$t0
	 pxor	$Tx,$R
.cfi_adjust_cfa_offset	-128-8
	movq		$b1,%xmm1
___
	movdqa		%xmm1,%xmm5
	xorps		%xmm0,%xmm4
.cfi_adjust_cfa_offset	8*17
	mov	%rbx,8*14(%rsp)
$code.=<<___;
	xor	$hi,$lo
	mov	8*13(%rsp),%rbp
.size	bn_GF2m_mul_2x2,.-bn_GF2m_mul_2x2
.align	16
	mov	248($context),%rbx	# pull context->Rip
	mov	8*11(%rax),%r13
	mov	8*14(%rax),%rbx
	mov	8*15(%rax),%rdi
	mov	%rdi,176($context)	# restore context->Rdi
	mov	\$154,%ecx		# sizeof(CONTEXT)
	.long	0xa548f3fc		# cld; rep movsq
	mov	16(%rsi),%r9		# arg4, disp->FunctionEntry
.section	.xdata
