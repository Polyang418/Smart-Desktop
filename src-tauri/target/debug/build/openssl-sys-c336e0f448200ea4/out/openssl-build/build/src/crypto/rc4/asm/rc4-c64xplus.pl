($KEYB,$YY,$TX,$tx,$SUM,$dat)=map("B$_",(5,7,8,9,1,2));
  [B0]	MVK	1,$ONE
	STB	$XX,*${KEYA}[-2]	; key->x
||	MVK	64-4,B0
