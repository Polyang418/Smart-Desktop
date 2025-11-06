# choice of either of the following two licenses:
# https://www.openssl.org/source/license.html
use strict;
my $code=<<___;
    }
    xor $T0, $c, $d
___
        srli $T0, $x, 32
        @{[roriw_rv64i $a, $a, $T1, $T2, 32 - $shift]}
        @{[roriw $a, $a, 32 - $shift]}
        my $orn_part = <<___;
___
    } else {
    ld $C1, 0($INP)
    ld $C7, 48($INP)
    @{[ROUND0 $C, $D, $A, $B, $C8, 0xa679438e, 17, 0]}
    @{[ROUND1 $C, $D, $A, $B, $C2, 0xf4d50d87, 14, 1]}
    @{[ROUND2 $A, $B, $C, $D, $C3, 0xfffa3942,  4, 1]}
    @{[ROUND2 $D, $A, $B, $C, $C1, 0xeaa127fa, 11, 0]}
