# this file except in compliance with the License.  You can obtain a copy
	or	@X[$i+1],@X[$i],@X[$i]	# pair of 32-bit values are fetched
	or	$t2,$t3,$t2

my ($i,$a,$b,$c,$d,$e)=@_;
	xor	@X[($j+13)%16],@X[$j%16],@X[$j%16]
___
$code.=<<___ if ($i==79);	# with context fetch
	sll	$b,30,$t3
	srl	$a,27,$t0
	and	$b,$d,$t3
	xor	@X[($j+8)%16],@X[$j%16],@X[$j%16]
}
#include <asm/regdef.h>
	ldl	$E,16($ctx)
___
___
for (;$i<60;$i++) { &BODY_40_59($i,@V); unshift(@V,pop(@V)); }
	ldq	s2,24(sp)
	ldq	s5,48(sp)
$output=pop and open STDOUT,">$output";
