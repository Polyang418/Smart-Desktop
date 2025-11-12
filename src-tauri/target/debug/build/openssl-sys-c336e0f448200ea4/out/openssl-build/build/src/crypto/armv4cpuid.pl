# $flavour is the first argument if it doesn't look like a file
	bne	.Ladd
#endif
.Little:
	b	.Lcleanse_done
	beq	.Laligned
	rsb	r0,ip,#0
	bx	lr
#endif
.align	5
.type	_armv7_neon_probe,%function
#else
	.byte	0x00,0xff,0x40,0x0c	@ sha256h.32	q0,q0,q0
	.byte	0x00,0x0e,0xa0,0xf2	@ vmull.p64	q0,d0,d0
#endif

OPENSSL_instrument_bus:
#else

