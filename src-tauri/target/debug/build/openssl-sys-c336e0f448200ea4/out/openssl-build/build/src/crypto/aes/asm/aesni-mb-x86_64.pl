#! /usr/bin/env perl
push(@INC,"${dir}","${dir}../../perlasm");
if (!$avx && $win64 && ($flavour =~ /masm/ || $ENV{ASM} =~ /ml64/) &&
	   `ml64 2>&1` =~ /Version ([0-9]+)\./) {
.cfi_push	%r12
	# stack layout
	#
	lea	0x78($key),$key			# size optimization
	 pxor	$zero,@out[1]
	sub	$offset,$sink
	aesenc		$rndkey,@out[1]
}
	aesenc		$rndkey0,@out[0]
	prefetcht0	15(@outptr[3],$offset)
	 movdqu		-0x78($key),$zero	# reload 0-round key
	 movdqu		(@inptr[1],$offset),@inp[1]
	 pxor		@inp[0],@out[0]
	dec	$num
	jnz	.Loop_enc4x
	mov	24(%rsp),$num
	#pxor	@inp[2],@out[2]
	movaps	-0xc8(%rax),%xmm7
.cfi_restore	%r14
.cfi_restore	%rbp
.cfi_def_cfa_register	%rsp

.cfi_push	%r12
.cfi_push	%r15
	#
	and	\$-64,%rsp

	mov	0xf0-0x78($key),$rounds
	movdqa	32(%rsp),$counters		# load counters
	aesdec		$rndkey1,@out[1]
	movups		0x30-0x78($key),$rndkey1
	aesdec		$rndkey0,@out[2]
	 pxor		$rndkey0,@inp[3]
	movups		@out[2],-16(@outptr[2],$offset)
___
	push	%r13
	push	%r14
	lea	-0xa8(%rsp),%rsp
.cfi_cfa_expression	%rsp+16,deref,+8
	vmovups	0x20-0x78($key),$rndkey0
	vpxor	(@ptr[3]),$zero,@inp[3]
	 vpxor	@inp[0],@out[4],@out[4]
	 vpxor	@inp[2],@out[6],@out[6]
	vaesenc		$rndkey,@out[2],@out[2]
	vaesenc		$rndkey,@out[7],@out[7]
	vaesenc		$rndkey0,@out[1],@out[1]
	vaesenc		$rndkey0,@out[3],@out[3]
	vaesenc		$rndkey0,@out[5],@out[5]
	vaesenc		$rndkey0,@out[6],@out[6]
	je	.Lenc8x_tail
	vaesenc		$rndkey1,@out[0],@out[0]
	vaesenc		$rndkey1,@out[7],@out[7]
	vaesenc		$rndkey1,@out[4],@out[4]
	vaesenc		$rndkey1,@out[6],@out[6]
	 sub		$offset,@ptr[0]			# switch to input
	 sub		`64+4*8`(%rsp),@ptr[4]
	 vpxor		@inp[0],@out[4],@out[4]
	 sub		`64+7*8`(%rsp),@ptr[7]

.cfi_push	%r14
___
	# +64	distances between inputs and outputs
	vmovdqu	($key),$zero			# 0-round key
	vmovdqu	(@ptr[6]),@out[6]
	jmp	.Loop_dec8x
	 lea		16(@ptr[$i],$offset),@ptr[$i]	# switch to output
	vaesdec		$rndkey1,@out[5],@out[5]
	vaesdec		$rndkey1,@out[4],@out[4]
	vaesdeclast	$rndkey0,@out[3],@out[3]
	vpxor		0x30($offload),@out[3],@out[3]

	#mov	24(%rsp),$num
	movaps	-0xb8(%rax),%xmm8
$code.=<<___;
	mov	-48(%rax),%r15
.cfi_restore	%r12
.size	aesni_multi_cbc_decrypt_avx,.-aesni_multi_cbc_decrypt_avx
	push	%rbp

	mov	16(%rax),%rax		# pull saved stack pointer
	mov	-40(%rax),%r14
	mov	40($disp),%rdi		# disp->ContextRecord
	xor	%rcx,%rcx		# arg1, UNW_FLAG_NHANDLER
	mov	%r12,48(%rsp)		# arg7
	pop	%rdi
___
    if ($line=~/(aeskeygenassist)\s+\$([x0-9a-f]+),\s*%xmm([0-9]+),\s*%xmm([0-9]+)/) {
	my %opcodelet = (
	my %opcodelet = (
close STDOUT or die "error closing STDOUT: $!";
