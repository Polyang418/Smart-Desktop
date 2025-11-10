#! /usr/bin/env perl
# zero it upon entry.
($S1lo,$CHlo,$S0lo,$t0lo)=map("B$_",(10..13));
($t1hi,$t1lo)=($Khi,"B2");

|| [A0]	MVKH	0x60000,B1
   [A0]	STDW	A11:A10,*SP[1]
	ADDAW	SP,2,$Xihi
	LDW	*${CTXA}[10^.LITTLE_ENDIAN],$Fhi
||	MVD	$Hlo,$Hctxlo
||	SHL	$Ehi,32-14,$S1lo
||	ROTL	$Glo,0,$Hlo				; h = g
	XOR	$t0hi,$S1hi,$S1hi
||	OR	$Ahi,$Bhi,$MAJhi
||	SHRU	$Ehi,41-32,$t0lo
||	ROTL	$Dhi,0,$Ehi
||	OR	$t1lo,$MAJlo,$MAJlo			; Maj(a,b,c) = ((a|b)&c)|(a&b)
||	ADD	$S1hi,$T1hi,$T1hi
||	ADDU	$S1lo,$T1carry:$T1lo,$T1carry:$T1lo	; T1 += Sigma1(e)
||	SHL	$Alo,64-34,$t0lo
	XOR	$t0hi,$S0hi,$S0hi
	XOR	$t0hi,$S1hi,$S1hi
||	SHL	$T2lo,32-1,$t0hi
	XOR	$t0hi,$S0hi,$S0hi
||	ADDU	$Clo,$Cctxlo,$Cctxlo:$Clo
	.uword	0x5cb0a9dc,0xbd41fbd4, 0x76f988da,0x831153b5
	.uword	0x748f82ee,0x5defb2fc, 0x78a5636f,0x43172f60
