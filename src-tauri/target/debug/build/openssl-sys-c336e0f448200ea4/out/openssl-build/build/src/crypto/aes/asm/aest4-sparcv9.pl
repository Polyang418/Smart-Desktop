# Written by David S. Miller and Andy Polyakov.
# All rights reserved.
# AES for SPARC T4.
#	   |23|23|23|
# Out-of-order execution logic managed to fully overlap "collateral"
# performance of parallelizable modes by interleaving round
# underutilized. It should be noted that T4 out-of-order execution
#ifndef __ASSEMBLER__

	ldx		[$inp + 0], %o4
	sub		$rounds, 1, $rounds

	retl
.type	aes_t4_encrypt,#function
.align	32
	ldx		[$key + 0], %g4
	sll		%g1, 3, %g1
	xor		%g5, %o5, %o5
	aes_dround01	%f12, %f0, %f2, %f4
	andcc		$out, 7, $tmp		! is output aligned?
	aes_dround01	%f12, %f0, %f2, %f4
2:	alignaddrl	$out, %g0, $out

	faligndata	%f0, %f0, %f4
#
    $code.=<<___;
	mov		14, $tmp
	aes_kexpand2	%f4, %f2, %f4
	brz,pt		$tmp, .L128aligned
	std		%f0, [$inp + 0]
.align	32
	aes_eround01	%f`16+8*$i+0`, %f0, %f2, %f4
}
.align	32
_aes128_encrypt_2x:
	aes_eround01	%f48, %f0, %f2, %f8
	aes_eround23_l	%f54, %f10, %f6, %f6
    $code.=<<___;
___
_aes128_decrypt_2x:
	aes_dround01	%f`16+8*$i+4`, %f8, %f2, %f0
	aes_eround23	%f`16+8*$i+2`, %f0, %f2, %f2
	aes_eround23	%f`16+8*$i+6`, %f8, %f2, %f2
	aes_eround23	%f58, %f0, %f2, %f2
.type	_aes256_encrypt_1x,#function
	ldd		[$key + 224], %f20
___
	aes_eround01	%f16, %f0, %f2, %f8
	ldd		[$key + 32], %f20
	ldd		[$key + 40], %f22
.align	32
	aes_dround01	%f16, %f0, %f2, %f8
.size	_aes256_decrypt_2x,.-_aes256_decrypt_2x
_aes192_decrypt_1x:
	retl
.type	_aes192_decrypt_1x,#function
$code.=<<___;
AES_decrypt=aes_t4_decrypt
	nop
	mov		-1, %o0
	mov		-2, %o0
	nop


