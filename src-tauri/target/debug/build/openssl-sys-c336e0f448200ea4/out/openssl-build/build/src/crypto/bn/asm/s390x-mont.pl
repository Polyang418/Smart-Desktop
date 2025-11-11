#! /usr/bin/env perl
	$g="g";
$mn0="%r0";
.type	bn_mul_mont,\@function
___
	lg	$bi,0($bp)
	lghi	$AHI,0
	stg	$AHI,$stdframe($j,$sp)
	algr	$nlo,$NHI

	slbgr	$AHI,$ahi	# handle upmost carry
