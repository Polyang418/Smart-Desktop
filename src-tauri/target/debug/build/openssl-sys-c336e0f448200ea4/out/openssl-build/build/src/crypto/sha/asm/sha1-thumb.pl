# https://www.openssl.org/source/license.html
#
$b="r4";
	add	$t2,$e			@ E+=ROR(A,27)
$code.=$inline?&rotate():"\tbl	.Lrotate\n";
	orr	$t1,$e			@ F_40_59(B,C,D)
	mov	$t0,$Xi
	sub	$t1,#20*4
	&BODY_40_59();
	mov	$Xi,sp
	add	sp,#80*4		@ deallocate stack frame
.size	sha1_block_data_order,.-sha1_block_data_order
print $code;
