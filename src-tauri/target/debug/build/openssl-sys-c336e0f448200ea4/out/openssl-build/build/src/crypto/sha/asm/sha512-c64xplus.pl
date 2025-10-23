#! /usr/bin/env perl
||	SHL	$Ehi,32-14,$S1lo
||	SHRU	$Ehi,41-32,$t0lo
||	ROTL	$Dhi,0,$Ehi
||	OR	$t1lo,$MAJlo,$MAJlo			; Maj(a,b,c) = ((a|b)&c)|(a&b)
	.uword	0x748f82ee,0x5defb2fc, 0x78a5636f,0x43172f60
