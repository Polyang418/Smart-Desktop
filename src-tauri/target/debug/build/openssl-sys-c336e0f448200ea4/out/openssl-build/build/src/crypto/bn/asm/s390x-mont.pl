#! /usr/bin/env perl
.type	bn_mul_mont,\@function
	algr	$nlo,$NHI

	slbgr	$AHI,$ahi	# handle upmost carry
