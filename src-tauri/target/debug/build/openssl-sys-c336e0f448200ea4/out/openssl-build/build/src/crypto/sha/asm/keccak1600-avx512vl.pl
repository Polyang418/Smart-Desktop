#
	vpxor		$D00,$A00,$A00		# ^= D[0..0]
	vprolvq		$R41,$A41,$A41
	vpblendd	\$0b00001100,@T[6],@T[2],$A31	#               [4][4] [2][0]

	vpblendd	\$0b11000000,@T[5],@T[7],@T[7]	# [3][2] [1][2] [4][2] [2][2]
	mov	%rsp,%r11



iotas:
