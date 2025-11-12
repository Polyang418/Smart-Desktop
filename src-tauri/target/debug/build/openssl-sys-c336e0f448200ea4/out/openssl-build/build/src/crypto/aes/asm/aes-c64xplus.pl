
||	ADD	0,KEY,$KPA
||	MVKL	(AES_Te-__encrypt),$TEA
||	MV	B8,$s[2]
||	LDW	*${TEB}[$Te2[3]],$Te2[3]	; Te2[s3>>16],	t1
||	EXTU	$s[2],EXT1,24,$Te1[2]
||	EXTU	$s[1],EXT2,24,$Te2[1]
||	ROTL	$Te2[1],TBL2,$Te2[1]		; t3
||	EXTU	$s[3],EXT2,24,$Te2[3]
||	LDBU	*${TEB}[$Te2[1]],$Te2[1]	; Te2[s1>>16],	t3
||	XOR	$K[1],$Te0[1],$Te0[1]		; s[1]
	XOR	$K[2],$Te1[3],$Te1[3]		; s[2]
||	XOR	$K[3],$Te1[0],$Te1[0]		; s[3]
	.endasmfunc
||	ADD	0,KEY,$KPA
   [B2]	LDNDW	*INP++,A9:A8			; load input
||	MVKL	(AES_Td-__decrypt),$TEA
||	ADDKPC	__decrypt,B0
||	MV	B8,$s[2]
	LDW	*${TEB}[$Td1[3]],$Td1[3]	; Td1[s3>>8],	t0
||	XOR	$s[0],$Td2[2],$s[0]
||	XOR	$s[3],$Td2[1],$s[3]
||	XOR.L	$s[2],$Td1[2],$s[2]
||	EXTU	$s[1],EXT0,24,$Td0[1]
	LDBU	*${TEB}[$Td1[3]],$Td1[3]	; Td1[s3>>8],	t0
||	EXTU	$s[0],EXT3,24,$Td3[0]
||	LDBU	*${TEA}[$Td1[2]],$Td1[2]	; Td1[s2>>8],	t3
	PACKL4	$Td0[0],$Td2[2],$Td0[0]
	MV	INP,A0
	.if	__TI_EABI__
	BNOP	RA,5
	PACKL4	$Te4[1],$Te4[3],$Te4[3]
	PACKL4	$Te4[3],$Te4[1],$Te4[3]
||	STW	$K[0],*$KPA++[2]
	MV	B16,$Te4[2]
	LDBU	*${TEB}[$Te4[0]],$Te4[0]
||	STW	$K[1],*$KPB++[2]

	LDBU	*${TEB}[$Te4[1]],$Te4[1]
	STW	$K[4],*$KPA++[2]
	STW	$K[6],*$KPA++[2]
	LDBU	*${TEB}[$Te4[1]],$Te4[1]
	LDBU	*${TEA}[A0],$Te4[3]
||	LDBU	*${TEB}[$Te4[3]],$Te4[3]
	PACK2	$Te4[3],A0,$Te4[3]

	LDW	*${KPA}[0],A16
||	LDW	*${KPB}[1],B17
	STW	B19,*${KPA}[-1]
;;====================================================================
	GMPY4	$K[0],A25,$KxD[0]		; ·0x0D
||	SWAP2	$Kx9[0],$Kx9[0]			; rotate by 16
|| [B0]	LDW	*${KPA}[6],$K[2]
||	STW	$KxE[0],*${KPA}[-4]
# (*)	Even though ABI doesn't specify GFPGFR as non-volatile, there
	.byte	0x00,0x00,0x00,0x00,	0xc1,0xed,0xed,0x2c
	.byte	0x26,0x13,0x13,0x35,	0xc3,0xec,0xec,0x2f
	.byte	0xd8,0x6c,0x6c,0xb4,	0xac,0x56,0x56,0xfa
	.byte	0x90,0x48,0x48,0xd8,	0x06,0x03,0x03,0x05
	.byte	0xc4, 0xa7, 0x7e, 0x3d, 0x64, 0x5d, 0x19, 0x73
	.byte	0x1B,0x00,0x00,0x00,	0x36,0x00,0x00,0x00
	.byte	0x1a,0x17,0xa4,0xc3,	0x3a,0x27,0x5e,0x96
	.byte	0x97,0x51,0x33,0x60,	0x62,0x53,0x7f,0x45
	.byte	0x57,0xf1,0x19,0x85,	0xaf,0x75,0x07,0x4c
	.byte	0xf7,0x01,0x26,0x9f,	0x5c,0x72,0xf5,0xbc
	.byte	0xe0,0x90,0xd0,0xb0,	0x33,0xa7,0xd8,0x15
	.byte	0x76,0x4d,0xd6,0x8d,	0x43,0xef,0xb0,0x4d
	.byte	0xfa,0x87,0x74,0x73,	0xfb,0x0b,0x41,0x2e
