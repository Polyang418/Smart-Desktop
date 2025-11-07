#
# OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
    srli.d $T1, $T1, 6
    add.d $h, $T2, $T1
___
    ld.d $E, $a0, 32
    ld.d $G, $a0, 48
    @{[SHA512ROUND1 21, $D, $E, $F, $G, $H, $A, $B, $C]}
    @{[SHA512ROUND1 22, $C, $D, $E, $F, $G, $H, $A, $B]}

    @{[SHA512ROUND1 48, $A, $B, $C, $D, $E, $F, $G, $H]}
    @{[SHA512ROUND1 51, $F, $G, $H, $A, $B, $C, $D, $E]}
    @{[SHA512ROUND1 55, $B, $C, $D, $E, $F, $G, $H, $A]}

    @{[SHA512ROUND1 64, $A, $B, $C, $D, $E, $F, $G, $H]}

    @{[SHA512ROUND1 70, $C, $D, $E, $F, $G, $H, $A, $B]}
    @{[SHA512ROUND1 73, $H, $A, $B, $C, $D, $E, $F, $G]}
    @{[SHA512ROUND1 77, $D, $E, $F, $G, $H, $A, $B, $C]}
    ld.d $T3, $a0, 48
    .dword 0xc6e00bf33da88fc2, 0xd5a79147930aa725
    .dword 0x5fcb6fab3ad6faec, 0x6c44198c4a475817
