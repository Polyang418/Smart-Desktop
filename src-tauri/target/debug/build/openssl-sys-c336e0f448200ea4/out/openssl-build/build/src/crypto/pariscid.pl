$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
$output and open STDOUT,">$output";
	$SIZE_T		=4;
	.SUBSPA	\$CODE\$,QUAD=0,ALIGN=8,ACCESS=0x2C,CODE_ONLY
	.ENTRY
	.PROCEND
	and,*<>		$inp,%r1,%r28
L\$ot
	xor		$rv,$rv,$rv
___
	addi		4,$out,$out
	.PROC
	fdc		0($out)
	mfctl		%cr16,$tick
	ldi		1,$tick
}
	s/(\.LEVEL\s+2\.0)W/$1w/	if ($gnuas && $SIZE_T==8);
	s/\bbv\b/bve/			if ($SIZE_T==8);
