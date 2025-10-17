	std	r28,`$FRAME-8*4`($sp)
	#  |  |  |  |a2*a1|  |  |  |
	mulld	$h3lo,$a3,$bi		# a[3]*b[0]
	mulld	$h4lo,$a4,$bi
