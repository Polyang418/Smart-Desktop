if (!$avx && $win64 && ($flavour =~ /masm/ || $ENV{ASM} =~ /ml64/) &&
	aesenc		$rndkey,@out[1]
	# +64	distances between inputs and outputs
