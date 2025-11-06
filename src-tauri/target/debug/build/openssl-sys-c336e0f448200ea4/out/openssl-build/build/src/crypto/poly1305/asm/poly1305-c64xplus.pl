
# processed byte. Comparison to compiler-generated code is problematic,
	.if	.ASSEMBLER_VERSION<7000000
	.asg	poly1305_emit,_poly1305_emit
	STDW	B17:B16,*${CTXA}[5]	; save s3:s1
	.align	32
_poly1305_blocks:
	MV	$R0,$R0b

||	MPY32U	B27,$R1,B17:B16		; MPY32U	$H0,$R1,B17:B16
	MPY32U	A24,$R1,A23:A22		; MPY32U	$H1,$R1,A23:A22
||	MPY32U	$H2,$R1,B27:B26
|| [A2]	LDNW	*${INPB}++[4],$D0	; load inp[0]
||	ADDU	B26,B19:B18,B19:B18
||	ADDU	A30,A19:A18,A19:A18
||	DMV	B29,A18,B29:B28		; move to avoid cross-path stalls
|| [A2]	SWAP2	$D2,$D2
|| [A2]	ADD	$D0,B24,B27		; B-copy of h0+inp[0]
;;===== branch to loop? is taken here

	LDDW	*FP[-3],A13:A12
	STNW	A26,*${MAC}[2]
