
||	ADDKPC	__decrypt,B0
	PACKL4	$Td0[0],$Td2[2],$Td0[0]
	.if	__TI_EABI__
	LDW	*${KPA}[0],A16
	STW	B19,*${KPA}[-1]
||	SWAP2	$Kx9[0],$Kx9[0]			; rotate by 16
	.byte	0x1a,0x17,0xa4,0xc3,	0x3a,0x27,0x5e,0x96
