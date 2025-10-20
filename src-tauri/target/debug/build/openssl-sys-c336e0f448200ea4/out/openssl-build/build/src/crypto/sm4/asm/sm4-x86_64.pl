# This module implements support for Intel(R) SM4 instructions
${prefix}_set_key:
    vmovdqu         ($in), %xmm0
    ret
    }
