# in the file LICENSE in the source distribution or at
# same processor. Even though it takes more scalar xor's and andn's,
# The inner round is 67 [vector] instructions, so it's not actually
# Numbers are cycles per processed byte.
                [ 18,  2, 61, 56, 14 ]);
	.quad	0x000000000000800a
	.quad	0x8000000080008008

	$C[4]=$A[0][4];
	eor	$A[2][3],$A[2][3],$C[2]
	ror	$A[2][3],$A[3][4],#64-$rhotates[3][4]
	ror	$A[3][2],$A[2][1],#64-$rhotates[2][1]
	eor	$A[1][2],$A[1][2],$C[0]
	eor	$A[2][2],$A[2][2],$C[0]
	eor	$A[3][0],$A[3][0],$C[0]
	eor	$A[3][3],$A[3][3],$C[2]

	stp	x19,x20,[sp,#16]
	ldp	$A[1][3],$A[1][4],[$C[0],#16*4]
	stp	$A[0][4],$A[1][0],[$C[0],#16*2]
	stp	$A[2][0],$A[2][1],[$C[0],#16*5]
	add	sp,sp,#48

	ldp	$A[3][3],$A[3][4],[$C[0],#16*9]
$code.=<<___;
	beq	.Lprocess_block
	bl	KeccakF1600_int
	stp	$A[2][2],$A[2][3],[$C[1],#16*6]
	ldp	x19,x20,[x29,#16]
.Loop_squeeze:
	beq	.Lsqueeze_done
	subs	$len,$len,#1
	subs	$len,$len,#1
}								}}}
my @A = map([ "v".$_.".16b", "v".($_+1).".16b", "v".($_+2).".16b",
	eor3	$C[4],$C[4],   $A[1][4],$A[0][4]
	xar	$A[1][4],$A[4][2],$D[2],#64-$rhotates[4][2]

	xar	$A[4][4],$A[4][1],$D[1],#64-$rhotates[4][1]
	xar	$D[3],   $A[3][3],$D[3],#64-$rhotates[3][3] // D[3]=A[0][3]
	xar	$D[2],   $A[1][2],$D[2],#64-$rhotates[1][2] // D[2]=A[2][1]
	////////////////////////////////////////////////// Chi+Iota
	ld1r	{$C[1]},[x10],#8
	bcax	$A[2][0],$C[0],   $A[2][2],$D[2]


for($i=0; $i<24; $i+=2) {		# store A[5][5]
	ldr	x29,[sp],#80
my ($ctx,$inp,$len,$bsz) = map("x$_",(0..3));
	ldp	d$i,d$j,[x0,#8*$i]
for (my $i=0; $i<24; $i+=2) {
#ifdef	__AARCH64EB__
$code.=<<___;
___
	ldp	d8,d9,[sp,#16]
	mov	x10,$bsz
	subs	$len,$len,#1
	subs	$len,$len,#1
___

    }
