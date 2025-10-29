#! /usr/bin/env perl
.type	bn_mul_mont,\@function
___
	stg	$AHI,$stdframe($j,$sp)
	algr	$nlo,$NHI

	slbgr	$AHI,$ahi	# handle upmost carry
