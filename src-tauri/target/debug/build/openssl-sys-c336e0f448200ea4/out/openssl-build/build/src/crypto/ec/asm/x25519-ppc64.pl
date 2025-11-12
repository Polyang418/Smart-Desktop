#! /usr/bin/env perl
#
$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
( $xlate="${dir}ppc-xlate.pl" and -f $xlate ) or
my ($rp,$ap,$bp) = map("r$_",3..5);
$code.=<<___;
	mulld	$acc0,$a0,$bi		# a[0]*b[0]
	mulhdu	$t1,$a1,$bi
	mulld	$acc2,$a2,$bi		# a[2]*b[0]
	mulld	$t3,$a3,$bi
	mulhdu	$t1,$a1,$bi
	mulld	$t0,$acc4,$bi
	adde	$acc2,$acc2,$t1
	std	r28,`$FRAME-8*4`($sp)
	#  |  |  |  |a2*a1|  |  |  |
	 mulld	$t2,$a2,$a2		# a[2]*a[2]
	adde	$acc2,$acc2,$t1
	adde	$acc4,$acc4,$t3
	andc	$acc4,$bi,$acc4
.globl	x25519_fe64_mul121666
.align	5
	lis	$bi,`65536>>16`
	mulhdu	$ap,$ap,$bi
	subfe	$t1,$t1,$t1		# carry -> ~mask
	add	$a0,$a0,$t0
	blr
	ld	$bp,24($bp)
	std	$a2,16($rp)
	ld	$bi,16($bp)
	.long	0
	ld	$a2,16($ap)
	sradi	$t0,$a3,63		# most significant bit -> mask

	addze	$a1,$a1
	xor	$zero,$zero,$zero
	srdi	$t0,@a[0],8

	std	r28,`$FRAME-8*4`($sp)

	mulld	$h3lo,$a3,$bi		# a[3]*b[0]
	unshift(@a,pop(@a));

	and	$a4,$h4lo,$mask
	std	$a1,8($rp)
	ld	r21,`$FRAME-8*11`($sp)
$code.=<<___;
.align	5
x25519_fe51_sqr:
	std	r21,`$FRAME-8*11`($sp)
	mulli	$t1,$a4,19		# a[4]*19
	mulld	$h4lo,$a4,$bi
	mulld	$t0,$a3,$bi
	adde	$h0hi,$h0hi,$t1
	add	$bi,$a2,$a2		# a[2]*2
	.byte	0,12,4,0,0x80,11,2,0
x25519_fe51_mul121666:
	.byte	0,12,4,0,0x80,11,2,0
}
