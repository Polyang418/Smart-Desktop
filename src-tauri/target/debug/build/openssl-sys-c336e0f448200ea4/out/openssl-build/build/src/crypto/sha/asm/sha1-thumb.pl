# https://www.openssl.org/source/license.html
#
$code.=$inline?&rotate():"\tbl	.Lrotate\n";
	orr	$t1,$e			@ F_40_59(B,C,D)
	mov	$t0,$Xi
.size	sha1_block_data_order,.-sha1_block_data_order
