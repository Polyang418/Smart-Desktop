# Licensed under the Apache License 2.0 (the "License").  You may not use
if ($flavour =~ /64/) {
    or die "can't call $xlate: $!";
$t0 ="r15";

}

	xor	@X[$j%16],@X[$j%16],@X[($j+2)%16]
	add	$f,$f,@X[$i%16]
Lcross_page:
Ldone:
	$POP	r16,`$FRAME-$SIZE_T*16`($sp)
	$POP	r28,`$FRAME-$SIZE_T*4`($sp)
# This is private block function, which uses tailored calling
	ori	$K,$K,0xbcdc
___
	mr	$B,r17
