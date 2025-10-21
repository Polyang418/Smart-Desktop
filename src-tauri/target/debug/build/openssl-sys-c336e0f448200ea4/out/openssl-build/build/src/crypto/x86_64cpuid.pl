# Copyright 2005-2026 The OpenSSL Project Authors. All Rights Reserved.
	or	%eax,%r9d		# 0 indicates Intel CPU
	jnc	.Lgeneric

	jne	.Lnotintel
	cmovnz	$arg3,%rax
