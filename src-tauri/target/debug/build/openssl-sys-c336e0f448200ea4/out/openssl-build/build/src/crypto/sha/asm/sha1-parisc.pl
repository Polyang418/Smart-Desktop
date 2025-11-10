#! /usr/bin/env perl
# project. The module is, however, dual licensed under OpenSSL and
#
# unaligned input is not available).
# Special thanks to polarhome.com for providing HP-UX account.

	$SAVED_RP	=16;
$FRAME=14*$SIZE_T+$FRAME_MARKER;# 14 saved regs + frame marker
    "%r9", "%r10","%r11","%r12","%r13","%r14","%r15","%r16",$t0);
	addl	$t0,$e,$e
	shd	$a,$a,27,$t1
	addl	$t1,$e,$e
	addl	$t0,$e,$e
___
	$PUSH	%r13,`-$FRAME+10*$SIZE_T`(%sp)
	ldw	4($ctx),$B
	sh3addl	$t0,%r0,$t0		; t0*=8;
