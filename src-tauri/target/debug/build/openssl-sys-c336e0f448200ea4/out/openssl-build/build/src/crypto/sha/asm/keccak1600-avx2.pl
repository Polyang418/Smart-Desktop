#       [0][4] [0][3] [0][2] [0][1]<-+
# order in which data is to be loaded and maintained. [And lines marked
# We also need to map the magic order into offsets within structure:
#vpermq([1][4] [2][3] [3][2] [4][1], 0b01110010) = 0b00011011
#vpermq([3][2] [1][4] [4][1] [2][3], 0b10001101)
#
#	Obviously this code path should not be executed on Ryzen.
	vpermq		\$0b10010011,$C14,@T[4]
	vpor		@T[0],@T[1],@T[1]	# ROL64(C[0..0],1)
	vpsrlvq		2*32-96(%r9),$A31,$A31

	vpsrlvq		5*32-96(%r9),$A11,@T[1]
	vpor		@T[7],@T[1],@T[1]	# $A11 -> future $A01
	 vpermq		\$0b00011011,$A21,@T[5]	# $A21 -> future $A41
	vpor		@T[8],@T[2],@T[2]	# $A01 -> future $A20
	  vpermq	\$0b00011110,@T[1],$A21		# [0][1] [0][2] [0][4] [0][3]
	vpblendd	\$0b00110000,@T[3],@T[7],@T[7]	#        [1][2] [4][2] [2][2]
	vpxor		@T[4],$A21,$A21
	vmovdqa		@T[0],32*3-96(%r10)
	vpxor	32*2-96(%r10),$A20,$A20
	mov	$bsz,%rax
.Loop_squeeze_avx2:
	dec	%eax
	call	__KeccakF1600
	vmovq	%xmm0,-96($A_flat)

	lea	(%r11),%rsp
	.quad	45,	6,	56,	39	# [3][1] [1][2] [4][3] [2][4]
	.quad	64-1,	64-62,	64-28,	64-27
