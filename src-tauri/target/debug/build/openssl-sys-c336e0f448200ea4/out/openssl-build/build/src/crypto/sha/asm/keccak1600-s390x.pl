	$SIZE_T=8;
$output and open STDOUT,">$output";
.machine	"z10"
	xg	@C[0],$A[1][0]($src)
	 rllg	@C[3],@C[3],$rhotates[3][2]
$code.=<<___;
	lghi	@D[0],-1		# no 'not' instruction :-(
	bras	%r14,__KeccakF1600
