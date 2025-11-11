# Copyright 2006-2025 The OpenSSL Project Authors. All Rights Reserved.

# project. The module is, however, dual licensed under OpenSSL and

# with X vector in register bank.
if ($flavour =~ /64/) {
} elsif ($flavour =~ /32/) {
} else { die "nonsense $flavour"; }
if ($output =~ /512/) {
	$func="sha256_block_ppc";
$toc="r2";
$A  ="r8";
	add	$h,$h,$t0
	$ROR	$t1,@X[($i+14)%16],$sigma1[1]
	xor	$t0,$t0,$t1		; sigma1(X[(i+14)&0x0f])
	$LD	$t1,`$i*$SZ`($Tbl)
	$PUSH	r29,`$FRAME-$SIZE_T*3`($sp)
Lunaligned:
	andi.	$t1,$t1,`4096-16*$SZ`	; distance to closest page boundary
Lcross_page:
$code.=<<___;
	bne	Lunaligned
	$POP	r14,`$FRAME-$SIZE_T*18`($sp)
	 rotlwi	@X[$i],$a1,8
	$LD	r17,`1*$SZ`($ctx)
	$LD	r22,`6*$SZ`($ctx)
	add	$B,$B,r17
	$ST	$C,`2*$SZ`($ctx)

	$ehi,$elo,$fhi,$flo,$ghi,$glo,$hhi,$hlo)=@_;
	srwi	$s1,$ehi,$Sigma1[0]
	 addc	$hlo,$hlo,$t2			; h+=K512[i]
	insrwi	$t1,$elo,$Sigma1[1],0
	xor	$s1,$s1,$t3
	srwi	$t0,$alo,$Sigma0[0]
	srwi	$t2,$ahi,$Sigma0[2]-32
___
___
$code.=<<___;
	 srwi	$a1,$t2,$sigma1[1]-32
	insrwi	$a0,$t2,$sigma1[1]-32,0
	xor	$a2,@V[3],@V[5]		; B^C, magic seed
	lwz	$t0,4($inp)
	lwz	$a0,`$LITTLE_ENDIAN^48`($ctx)
	addc	@V[9],@V[9],$t1
___
}
	.quad	0x4d2c6dfc5ac42aed,0x53380d139d95b3df
	.quad	0x391c0cb3c5c95a63,0x4ed8aa4ae3418acb
	.long	0x650a7354,0x766a0abb,0x81c2c92e,0x92722c85
	.long	0xd192e819,0xd6990624,0xf40e3585,0x106aa070
