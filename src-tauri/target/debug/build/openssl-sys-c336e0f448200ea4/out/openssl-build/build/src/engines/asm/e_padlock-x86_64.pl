# ====================================================================

# details.
open OUT,"| \"$^X\" \"$xlate\" $flavour \"$output\""
$len="%rcx";
	jne	.Lnoluck
.Lbswap_loop:
.align	16
	popf
	mov	\$1,$len
	mov	%r8,%rbx
	xor	%rax,%rax
	movups	(%rdi),%xmm0		# copy-in context
	sub	\$128+8,%rsp
	mov	%rsp,%rdi
	.byte	0xf3,0x0f,0xa6,0xd0	# rep xsha256
	push	%rbx
	test	\$15,$ctx
	and	%rax,$chunk
	cmova	$len,$chunk		# ctr32 artefact
___
	mov	-4($ctx),%eax		# pull 32-bit counter
	add	$chunk,$out
	cmove	$out,%rax
	mov	%rsp,$inp
.align	16
	cmp	%rbp,%rsp
.L${mode}_aligned_skip:
___
	shr	\$4,$len		# len/=AES_BLOCK_SIZE
	jmp	.L${mode}_loop
.L${mode}_exit:
&generate_mode("cbc",0xd0);
.Lpadlock_saved_context:
$code =~ s/\`([^\`]*)\`/eval($1)/gem;
