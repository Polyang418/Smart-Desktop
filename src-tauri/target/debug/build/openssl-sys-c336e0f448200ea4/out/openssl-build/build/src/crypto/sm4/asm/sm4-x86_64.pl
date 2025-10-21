# This module implements support for Intel(R) SM4 instructions
.text
${prefix}_set_key:
    vmovdqu         ($in), %xmm0
    vpshufd         \$27, %xmm1, %xmm1
    ret
if ($avx2_sm4_ni_native > 0) { # SM4 instructions are supported in asm
    }
