#! /usr/bin/env perl
			  "CAST_S_table3",
    &comment('Get short key flag');
	&jnz(&label('cast_dec_skip'));
    &movb(	&LB($tmp3),	&HB($tmp4));	# C	# BAD BAD BAD
