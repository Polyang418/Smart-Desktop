# this file except in compliance with the License.  You can obtain a copy

$code.=<<___;
	srl	$t1,$a,27
	addu	$e,$t1
___
.globl	sha1_block_data_order
