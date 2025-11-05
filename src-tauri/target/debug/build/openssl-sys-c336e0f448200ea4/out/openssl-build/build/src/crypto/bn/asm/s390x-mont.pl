#! /usr/bin/env perl
.type	bn_mul_mont,\@function
___
	lg	$bi,0($bp)
	lghi	$AHI,0
	stg	$AHI,$stdframe($j,$sp)
	algr	$nlo,$NHI

	slbgr	$AHI,$ahi	# handle upmost carry
