#
	$SIZE_T=8;
$output and open STDOUT,">$output";
.machine	"z10"
	xg	@C[0],$A[1][0]($src)
	lgr	@T[0],@C[2]
	rllg	@C[3],@C[3],1
	(@D[0..4], @C) = (@C[1..4,0], @D);
	 stg	@C[2],$A[0][1]($dst)	# R[0][1] = C[1] ^ (~C[2] | C[3])
	lg	@C[3],$A[3][1]($src)
	lg	@C[1],$A[1][4]($src)
	lg	@C[2],$A[2][0]($src)
	xgr	@C[2],@D[0]
	xgr	@C[1],@C[4]		#	    C[4] ^ (C[1] &  C[0])

	 rllg	@C[1],@C[1],$rhotates[1][2]
	lg	@C[0],$A[0][4]($src)
	 rllg	@C[3],@C[3],$rhotates[3][2]
	 rllg	@D[2],@D[2],$rhotates[0][2]
$code.=<<___;
}
KeccakF1600:
	stm${g}	%r6,%r15,$SIZE_T*6($sp)
	lghi	@T[0],-1

	la	$sp,0(%r1,$sp)
	lghi	@D[0],-1		# no 'not' instruction :-(
	lghi	@D[1],-1
	cl${g}r	$len,$bsz
	jl	.Ldone_absorb
	la	$dst,$stdframe($sp)
	bras	%r14,__KeccakF1600
.type	SHA3_squeeze,\@function

.Loop_tail_squeeze:
	.quad	0x8000000000008089
