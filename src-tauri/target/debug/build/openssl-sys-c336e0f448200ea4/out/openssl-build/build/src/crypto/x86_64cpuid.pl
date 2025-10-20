# Copyright 2005-2026 The OpenSSL Project Authors. All Rights Reserved.
	jnc	.Lgeneric

	jne	.Lnotintel
	cmovnz	$arg3,%rax
