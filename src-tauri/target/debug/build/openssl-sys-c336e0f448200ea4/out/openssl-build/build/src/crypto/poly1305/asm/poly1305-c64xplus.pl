
	.asg	poly1305_emit,_poly1305_emit
_poly1305_blocks:

||	ADDU	B26,B19:B18,B19:B18
;;===== branch to loop? is taken here
	LDDW	*FP[-3],A13:A12
