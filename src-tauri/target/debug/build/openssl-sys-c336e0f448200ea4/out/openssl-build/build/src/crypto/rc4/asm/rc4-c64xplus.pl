#
# details see https://github.com/dot-asm/cryptogams/.
($KEYB,$YY,$TX,$tx,$SUM,$dat)=map("B$_",(5,7,8,9,1,2));
  [B0]	MVK	1,$ONE
||	NOP	2
	STB	$XX,*${KEYA}[-2]	; key->x
||	SUB4	$YY,$TX,$YY
_RC4_set_key:
	.else
	.endif
||	MVK	64-4,B0

||	MVK	256-1,B0
	LDBU	*${KEYA}[$XX],$tx
||[!B0]	MV	$tx,$TX
