# Copyright 2005-2026 The OpenSSL Project Authors. All Rights Reserved.
	or	%eax,%r9d		# 0 indicates Intel CPU
	jnc	.Lgeneric

	jne	.LnotP4
	jne	.Lnotintel
	or	\$0x10000000,%edx	# 1<<28
	lea	8($arg1),$arg1
	cmovnz	$arg3,%rax
	lea	($out,%rdx,4),$out	# conditional ++$out
