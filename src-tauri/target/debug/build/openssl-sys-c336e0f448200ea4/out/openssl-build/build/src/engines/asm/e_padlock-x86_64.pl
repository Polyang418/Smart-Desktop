open OUT,"| \"$^X\" \"$xlate\" $flavour \"$output\""
$len="%rcx";
	mov	\$1,$len
$code =~ s/\`([^\`]*)\`/eval($1)/gem;
