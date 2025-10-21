
# processed byte. Comparison to compiler-generated code is problematic,
	.asg	poly1305_emit,_poly1305_emit
_poly1305_blocks:

|| [A2]	LDNW	*${INPB}++[4],$D0	; load inp[0]
||	ADDU	B26,B19:B18,B19:B18
;;===== branch to loop? is taken here
	LDDW	*FP[-3],A13:A12
