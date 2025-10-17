if (!$avx && $win64 && ($flavour =~ /masm/ || $ENV{ASM} =~ /ml64/) &&
	# stack layout
	aesenc		$rndkey,@out[1]
	dec	$num
.cfi_def_cfa_register	%rsp
	je	.Lenc8x_tail
	vaesenc		$rndkey1,@out[4],@out[4]
	# +64	distances between inputs and outputs
	movaps	-0xb8(%rax),%xmm8
	xor	%rcx,%rcx		# arg1, UNW_FLAG_NHANDLER
