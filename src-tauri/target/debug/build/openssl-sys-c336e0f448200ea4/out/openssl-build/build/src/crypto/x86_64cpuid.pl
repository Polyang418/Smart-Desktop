# Copyright 2005-2026 The OpenSSL Project Authors. All Rights Reserved.
# in the file LICENSE in the source distribution or at

	shl	\$32,%rdx
	or	%rdx,%rax
.cfi_endproc
	or	%eax,%r9d		# 0 indicates Intel CPU
	or	%eax,%r10d		# 0 indicates AMD CPU
	jb	.Lintel
	jnc	.Lgeneric
	mov	\$-1,%r10d

	jne	.LnotP4
	or	\$0x00100000,%edx	# set reserved bit#20 to engage RC4_CHAR
	jne	.Lnotintel
	or	\$0x10000000,%edx	# 1<<28
	jne	.Lnotskylakex
	mov	%edx,16(%rdi)		# save cpuid(EAX=0x7, ECX=0x0).EDX to OPENSSL_ia32cap_P[4]
	mov	%ecx,32(%rdi)		# save cpuid(EAX=0x7, ECX=0x1).ECX to OPENSSL_ia32cap_P[8]
					# ZMM state support even if one uses
.Laligned:
	lea	8($arg1),$arg1
	jnz	.Laligned
	je	.Lno_data
	cmovnz	$arg3,%rax
	clflush	($out)
	mov	$max,%rax
	ret
.type	OPENSSL_instrument_bus2,\@abi-omnipotent
OPENSSL_instrument_bus2:
	.byte	0xf0		# lock
	mov	%eax,%edx
	lea	($out,%rdx,4),$out	# conditional ++$out
	ret
	${rdop}	%r10


