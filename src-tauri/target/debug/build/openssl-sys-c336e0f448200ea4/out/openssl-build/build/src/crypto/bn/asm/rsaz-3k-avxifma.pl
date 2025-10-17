# the next AMM iteration.  This post-condition is true, provided the correct
    vmovapd   `1*16`(%rax),%xmm7

___

    lea  48(%rax),%rsp
    vmovdqu  `${_}*32`($red_tbl), $tmp     # load data from red_tbl
