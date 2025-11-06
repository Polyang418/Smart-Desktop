# ====================================================================
$output = $#ARGV >= 0 && $ARGV[$#ARGV] =~ m|\.\w+$| ? pop : undef;
$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
	$FRAME_MARKER	=80;
	$SIZE_T		=4;
	@sigma0=( 7,18, 3);
	xor	$t1,$t0,$t0
	addl	$t0,$h,$h

	addl	@X[($i+9)%16],@X[$i],@X[$i]
	xor	$a1,$a0,$a0		; sigma0(X[(i+1)&0x0f])
	comiclr,<> $LAST10BITS,$a1,%r0
	.WORD	0x923f82a4,0xaf194f9b,0xab1c5ed5,0xda6d8118
	.WORD	0x391c0cb3,0xc5c95a63,0x4ed8aa4a,0xe3418acb
	.WORD	0xca273ece,0xea26619c,0xd186b8c7,0x21c0c207
	.WORD	0x428a2f98,0x71374491,0xb5c0fbcf,0xe9b5dba5

	$PUSH	%r4,`-$FRAME+1*$SIZE_T`(%sp)
	$PUSH	%r16,`-$FRAME+13*$SIZE_T`(%sp)
	$PUSH	%r18,`-$FRAME+15*$SIZE_T`(%sp)
	extru	$inp,31,`log($SZ)/log(2)`,$t0
	for ($i=0;$i<15;$i++) {		# load input block
$code.=<<___;
___
$a1 ="%r18";
	 and	$flo,$elo,$a0
	add	$Xlo,$hlo,$hlo
	xor	$t3,$t1,$t1
	and	$blo,$clo,$a2
	ldw	`-$XOFF+8*(($i+14)%16)+4`(%sp),$a2	; load X[i+14]
	xor	$t3,$t1,$t1
	 shd	$a2,$a3,$sigma1[0],$a1

$code.=<<___;
	ldw	`2*4`($inp),$t2
for ($i=2;$i<=(128/4-8);$i++) {
	$POP	`-$FRAME_MARKER-2*$SIZE_T`(%sp),$ctx	; restore arguments
	ldw	`1*4`($ctx),$t0
	add	$t0,$Alo,$Alo
	addc	$t1,$Ehi,$Ehi
	stw	$Clo,`5*4`($ctx)
	ldo	`16*$SZ`($inp),$inp	; advance $inp
	$POP	`-$FRAME+15*$SIZE_T`(%sp),%r18
	bv	(%r2)
	.EXIT
# Explicitly encode PA-RISC 2.0 instructions used in this module, so
	sprintf "\t.WORD\t0x%08x\t; %s",$opcode,$orig;
	$opcode |= (($2&0x20)<<6)|(($2&0x1f)<<5);		# encode pos
  my $orig = "shrpd$mod\t$args";
    {	my $opcode=(0x34<<26)|($2<<21)|($1<<16)|(1<<10)|$4;

