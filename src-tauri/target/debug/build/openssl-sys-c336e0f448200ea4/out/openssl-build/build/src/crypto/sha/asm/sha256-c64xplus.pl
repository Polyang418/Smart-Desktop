# to give more than ~8% improvement...

||	ADD	$K,$H,$T1			; T1 = h + K256[i]
||	AND	$C,$Maj,$Maj
  [!A0]	STW	$A,*${CTXA}[0]  		; save ctx
  [!A0]	STW	$B,*${CTXA}[1]
