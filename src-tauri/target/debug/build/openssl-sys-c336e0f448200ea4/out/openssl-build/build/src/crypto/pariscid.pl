	$SIZE_T		=4;
	.SUBSPA	\$CODE\$,QUAD=0,ALIGN=8,ACCESS=0x2C,CODE_ONLY
	.ENTRY
L\$ot
	xor		$rv,$rv,$rv
___
	.PROC
	mfctl		%cr16,$tick
