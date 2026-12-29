.word	0x399191a8, 0x319595a4, 0xd3e4e437, 0xf279798b
	ldrb	$i1,[$tbl,$i1,lsl#2]	@ Te4[s2>>8]
	str	$s0,[$key],#16
	ldr	$t1,[$t3],#4			@ rcon[i++]
	ldrb	$i2,[$tbl,$i2]		@ Td4[s2>>0]
