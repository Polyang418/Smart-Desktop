# to give more than ~8% improvement...

($Xn,$X0,$K)=("B7","B8","B9");
_sha256_block_data_order:
||	ADDAW	$Xia,9,$Xia
||	MVD	$D,$Dctx
||	OR	$t2a,$Maj,$Maj			; Maj(a,b,c) = ((a|b)&c)|(a&b)
||	ADD	$K,$H,$T1			; T1 = h + K256[i]
	ADD	$S1,$T1,$T1			; T1 += Sigma1(e)
||	AND	$C,$Maj,$Maj
||	ADD	$D,$T1,$E			; e = d + T1
||	ADD	$s1,$X0,$X0			; X[i] += sigma1(X[i+14])
	ADD	$S1,$T1,$T1			; T1 += Sigma1(e)
  [!A0]	STW	$A,*${CTXA}[0]  		; save ctx
  [!A0]	STW	$B,*${CTXA}[1]
___
