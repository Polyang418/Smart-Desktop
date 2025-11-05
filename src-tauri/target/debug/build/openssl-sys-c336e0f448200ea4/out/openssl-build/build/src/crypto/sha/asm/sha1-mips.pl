# this file except in compliance with the License.  You can obtain a copy
# <https://github.com/dot-asm>

$MSB=$big_endian?0:3;
$num=$a2;
$D="\$7";
$K="\$31";	# ra
	sll	@X[$i],@X[$i],24
$code.=<<___;
	addu	$e,@X[$i%16]
	srl	$t1,$a,27
	addu	$e,$t1
___
.globl	sha1_block_data_order
$code.=<<___;
	$REG_L	$s8,($FRAMESIZE-6)*$SZREG($sp)
$code.=<<___ if ($flavour =~ /nubi/i);
