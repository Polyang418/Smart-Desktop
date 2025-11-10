	$SIZE_T		=8;
	$PUSH		="std";
	$SAVED_RP	=20;
	}
    }

	`sprintf("$LDX	%$TY(%$key),%$dat1") if ($i>0)`
	.CALLINFO	FRAME=`$FRAME-4*$SIZE_T`,NO_CALLS,SAVE_RP,ENTRY_GR=6
	$LDX	$XX[0]($key),$TX[0]
	and	$mask,$YY,$YY
L\$oop4misalignedinp
	.ALIGN	8
	$ST	$XX[0],`-2*$SZ`($key)
	$ST	$YY,`-1*$SZ`($key)
	ldo	1(@XX[0]),@XX[0]
	addl	@TX[1],@XX[1],@XX[1]
	s/\`([^\`]*)\`/eval $1/ge;
	s/\.SPACE\s+\$TEXT\$/.text/	if ($gnuas && $SIZE_T==8);
