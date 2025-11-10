
# USIII&IV.
$fname="bn_mul_mont_fpu";
# exclusively for pointers, indexes and other small values...

$code=<<___;
#include "crypto/sparc_arch.h"
	bl,a,pn %icc,.Lret
	or	$mask,%lo(0xffff),$mask


	ld	[%o5+0],$nlo_	! load n[j] as pair of 32-bit words
	! transfer b[i] to FPU as 4x16-bit values
	! transfer ap[0]*b[0]*n0 to FPU as 4x16-bit values
		fmuld	$nlo,$na,$nloa
		fmuld	$ahi,$ba,$ahia
	std	$nloa,[%sp+$bias+$frame+0]
	ld	[%o4+0],$alo_	! load a[j] as pair of 32-bit words
	!and	%o0,$mask,%o0
	fdtox	$nlod,$nlod


		faddd	$aloa,$nloa,$nloa
		fmuld	$nlo,$nc,$nloc
	srlx	%o1,16,%o7
	std	$nlo,[$np_l+$j]		! save smashed np[j] in double format
	or	%o1,%o0,%o0
		faddd	$ahib,$nhib,$nhib
	fdtox	$nlob,$nlob
	bnz,pt	%icc,.L1st
	add	$tp,8,$tp
	fdtox	$dota,$dota
	std	$dota,[%sp+$bias+$frame+32]
	sllx	%o2,32,%o2
	add	%o7,%o5,%o5
	srlx	%o5,48,%g1

	add	$i,8,$i
	mulx	$n0,%o0,%o0		! (ap[0]*bp[i]+t[0])*n0
	ldda	[%o4+6]%asi,$bc
	ldda	[%o4+4]%asi,$bd
		fmuld	$alo,$bd,$alod
	faddd	$alob,$nlob,$nlob
	fdtox	$nloc,$nloc
		fmuld	$alo,$bc,$aloc
		faddd	$alob,$nlob,$nlob
	srlx	%o0,16,%o7
	and	%o1,$mask,%o1
	or	%o2,%o0,%o0
	ba	.Linner
		fmuld	$alo,$bc,$aloc
	ldx	[%sp+$bias+$frame+0],%o0
	ldx	[%sp+$bias+$frame+8],%o1
		faddd	$ahia,$nhia,$nhia
	sllx	%o2,32,%o2
	addcc	%o7,%o0,%o0
	std	$nloa,[%sp+$bias+$frame+0]
	std	$nlod,[%sp+$bias+$frame+24]

	ldx	[%sp+$bias+$frame+8],%o1
	ldx	[%sp+$bias+$frame+16],%o2
	add	%o7,%o1,%o1
	or	%o7,%o0,%o0		! 64-bit result
	bcs,a	%xcc,.+8
	addcc	%o7,%o0,%o0

	orn	%g0,%g0,%g4
	ldx	[$tp+%o7],%o0
	st	%o2,[%g1+0]
	or	%o2,%o0,%o0
	brnz,pt	%o7,.Lzap
	wr	%g0,%o7,%asi		! restore %asi
# Below substitution makes it possible to compile without demanding
# VIS extensions on command line, e.g. -xarch=v9 vs. -xarch=v9a. I
