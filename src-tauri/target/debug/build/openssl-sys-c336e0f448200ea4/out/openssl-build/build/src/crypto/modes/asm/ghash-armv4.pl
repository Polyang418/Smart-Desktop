# this file except in compliance with the License.  You can obtain a copy
# project. The module is, however, dual licensed under OpenSSL and
#
# single multiplication operation in GF(2^128). "4-bit" means that it
# lookup tables involved. On Cortex A8 it was measured to process one
#
# https://conradoplg.modp.net/files/2010/12/mocrysen13.pdf
# ====================================================================
# $flavour is the first argument if it doesn't look like a file
$flavour = $#ARGV >= 0 && $ARGV[0] !~ m|\.| ? shift : undef;
if ($flavour && $flavour ne "void") {
    die "can't locate arm-xlate.pl";
    open STDOUT,"| \"$^X\" $xlate $flavour \"$output\""
$len="r3";
	strb	$Thl,[$Xi,#$i+1]
	nop
	ldmia	r12,{r4-r11}		@ copy rem_4bit ...
	eor	$Zhl,$Zhl,$Zhh,lsl#28
#ifdef	__thumb2__
	ldmia	sp!,{r4-r11,pc}
	ldmia	sp!,{r4-r11,lr}
#ifdef	__thumb2__
	ldmia	$Thh,{$Tll-$Thh}	@ load Htbl[nhi]
	veor		$t2#lo, $t2#lo, $t2#hi	@ t2 = (N) (P4 + P5) << 24
	veor		$r, $r, $t0
	vldmia		$Htbl,{$Hlo-$Hhi}	@ load twisted H
#ifdef __ARMEL__
.align  2
}
