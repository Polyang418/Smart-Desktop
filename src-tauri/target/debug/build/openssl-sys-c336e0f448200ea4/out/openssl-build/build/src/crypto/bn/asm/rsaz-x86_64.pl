	movq	%xmm0, $out
___
	movq	-40(%rax), %r14
	mulx	16($ap), %rbx, %r10
	pcmpeqd	%xmm8,%xmm`$i`
