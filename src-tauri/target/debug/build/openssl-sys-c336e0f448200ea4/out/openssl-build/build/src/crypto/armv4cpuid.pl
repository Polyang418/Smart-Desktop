#endif
	rsb	r0,ip,#0
	bx	lr
.type	_armv7_neon_probe,%function
#else
	.byte	0x00,0x0e,0xa0,0xf2	@ vmull.p64	q0,d0,d0
#endif
