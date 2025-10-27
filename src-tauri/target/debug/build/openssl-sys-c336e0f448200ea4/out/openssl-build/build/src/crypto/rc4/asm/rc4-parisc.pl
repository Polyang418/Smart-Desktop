	$SIZE_T		=8;
	$PUSH		="std";
	$SAVED_RP	=20;
    }

	.CALLINFO	FRAME=`$FRAME-4*$SIZE_T`,NO_CALLS,SAVE_RP,ENTRY_GR=6
	$LDX	$XX[0]($key),$TX[0]
	and	$mask,$YY,$YY
	.ALIGN	8
	$ST	$YY,`-1*$SZ`($key)
	s/\.SPACE\s+\$TEXT\$/.text/	if ($gnuas && $SIZE_T==8);
