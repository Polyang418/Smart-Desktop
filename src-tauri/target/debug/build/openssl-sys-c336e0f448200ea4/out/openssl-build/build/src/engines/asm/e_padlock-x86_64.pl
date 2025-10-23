# ====================================================================
open OUT,"| \"$^X\" \"$xlate\" $flavour \"$output\""
$len="%rcx";
	mov	\$1,$len
	mov	%r8,%rbx
	mov	-4($ctx),%eax		# pull 32-bit counter
$code =~ s/\`([^\`]*)\`/eval($1)/gem;
