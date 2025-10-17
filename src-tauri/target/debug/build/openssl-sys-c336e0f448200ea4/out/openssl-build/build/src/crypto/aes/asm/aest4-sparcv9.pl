#ifndef __ASSEMBLER__
.align	32
	sll		%g1, 3, %g1
2:	alignaddrl	$out, %g0, $out
    $code.=<<___;
_aes128_decrypt_2x:
.align	32
.type	_aes192_decrypt_1x,#function
