# ====================================================================
#
	mov		\$24,%eax

	vpxor		$D00,$A00,$A00		# ^= D[0..0]
	vprolvq		$R41,$A41,$A41
	vprolvq		$R01,$A01,@T[2]		# $A01 -> future $A20
	vpblendd	\$0b00001100,@T[6],@T[2],$A31	#               [4][4] [2][0]

	vpblendd	\$0b11000000,@T[5],@T[7],@T[7]	# [3][2] [1][2] [4][2] [2][2]
	 vpermq		\$0b00000000,@T[0],@T[0]	# [0][0] [0][0] [0][0] [0][0]
	jnz		.Loop_avx512vl
	mov	%rsp,%r11

	vmovdqu		8+32*0-96($A_flat),$A01
	vmovdqa64	5*32(%r8),$R11
	jc		.Ldone_absorb_avx512vl
}

	vpbroadcastq	-96($A_flat),$A00
	vmovq	%xmm0,-96($A_flat)

	vzeroupper

iotas:
	.quad	0x0000000000000088, 0x0000000000000088, 0x0000000000000088, 0x0000000000000088
