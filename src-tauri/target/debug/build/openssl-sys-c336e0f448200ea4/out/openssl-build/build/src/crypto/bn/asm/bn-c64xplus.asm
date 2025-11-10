;; in the file LICENSE in the source distribution or at
;; Rights for redistribution and usage in source and binary forms are
	.asg	bn_add_words,_bn_add_words
	NOP	3
	NOP	3		; [2,0] in epilogue
	ADDU	A19,A21:A20,A19:A18

	BNOP	RA,5
	NOP	3

	SPKERNEL 0,1		; leave slot for "return borrow flag"
||	STW	A0,*A3++	; write result
;;====================================================================

||[!A1]	OR	1,A4,A4
||	ADDAH	A5,A3,A3	; hi<<1|lo>>31
	.endasmfunc

;; was rather to learn to master nested SPLOOPs...
	MV	ARG1,ARG2
	;; before SPKERNEL instruction is reached. As result it's 25%
	ADDU	A25,B0,B1:B0
	ADDU	A31,B9:B8,B9:B8
||	ADDU	A24,A9:A8,A9:A8
	STW	A0,*ARG0[5]
