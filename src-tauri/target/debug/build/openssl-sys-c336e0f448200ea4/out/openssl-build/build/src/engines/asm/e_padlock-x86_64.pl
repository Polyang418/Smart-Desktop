# ====================================================================
open OUT,"| \"$^X\" \"$xlate\" $flavour \"$output\""
$len="%rcx";
	jne	.Lnoluck
	popf
	mov	\$1,$len
	mov	%r8,%rbx
	movups	(%rdi),%xmm0		# copy-in context
	test	\$15,$ctx
	cmova	$len,$chunk		# ctr32 artefact
	mov	-4($ctx),%eax		# pull 32-bit counter
	add	$chunk,$out
	cmove	$out,%rax
.align	16
	cmp	%rbp,%rsp
.L${mode}_aligned_skip:
___
	jmp	.L${mode}_loop
&generate_mode("cbc",0xd0);
.Lpadlock_saved_context:
$code =~ s/\`([^\`]*)\`/eval($1)/gem;
