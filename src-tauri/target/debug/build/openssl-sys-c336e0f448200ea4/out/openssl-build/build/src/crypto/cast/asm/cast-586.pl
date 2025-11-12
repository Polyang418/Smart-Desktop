#! /usr/bin/env perl

$tmp1="ecx";
@F3=("sub","add","xor");
			  "CAST_S_table3",
			  );
    &push("ebp");
    &comment('Get short key flag');
	&jnz(&label('cast_dec_skip'));
	&xor(	$tmp1,		$tmp1);
	&shr(	$tmp4,		16); 		#
    &movb(	&LB($tmp3),	&HB($tmp4));	# C	# BAD BAD BAD

    &$OP1(	$tmp1,		$tmp2);

