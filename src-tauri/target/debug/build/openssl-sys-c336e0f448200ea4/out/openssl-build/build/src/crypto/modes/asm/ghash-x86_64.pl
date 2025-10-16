	vpxor		$T2,$Xi,$Xi		#
	vmovdqu		0x70-0x40($Htbl),$Hkey	# $Hkey^6
	pop	%rbx
