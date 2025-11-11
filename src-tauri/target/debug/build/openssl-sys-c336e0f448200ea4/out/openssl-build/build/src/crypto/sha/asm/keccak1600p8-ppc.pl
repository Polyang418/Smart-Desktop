# https://www.openssl.org/source/license.html
# June 2017.
if ($flavour =~ /64/) {
	$POP	="ld";
#
# v12		A[4][4] A[4][4]
# v26..31	volatile
	vspltisb v31,1
	vxor	v0, v0, v31		; A[0..1][0] ^= C[4..4]
	;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;;; Pi
	vxor	v3, v3, v29		; A[0..1][3] ^= (~A[0..1][4] & A[0..1][0])

	lvx_4w	v0,0,r3			; load A[5][5]
	li	r10,32
	lvx_u	v15,r10,r12
	stvx_4w	v2,r10,r3
	stvx_4w	v9,r11,r3
	lvx	v23,r11,$sp
___
	li	r11,`31+6*$SIZE_T`
	mfspr	r7, 256			; save vrsave
	stvx	v21,r11,$sp
	lvx_4w	v0,0,$A_jagged		; load A[5][5]
	lvx_4w	v6,r10,$A_jagged
	li	r11,16
	addi	r10,r10,32
	b	.Loop_absorb
.align	4
	?vxor	v31,v31,v27
	vperm	v26,v26,v27,v30
	lvdx_u	v26,0,$inp
	bdz	.Lprocess_block
	lvdx_u	v26,0,$inp
.Lprocess_block:
.align	4
	stvx_4w	v1,r11,$A_jagged
	addi	r11,r11,32
	${UCMP}i $len,8
	cmplwi	r11,`16*5+8`
	b	.Loop_squeeze
	srdi	r7,r7,8
	ble	.Lsqueeze_done
	.long	0
}
	.quad	1,  44
	.quad	0,0
	.quad	0x0000000080000001,0
	.quad	0x8000000000008009,0
	.quad	0x0000000080008009,0
	.quad	0x800000000000008b,0
	.quad	0x000000000000800a,0
