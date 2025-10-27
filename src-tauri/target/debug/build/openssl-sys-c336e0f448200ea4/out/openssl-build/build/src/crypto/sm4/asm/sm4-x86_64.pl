# This module implements support for Intel(R) SM4 instructions

die "can't locate x86_64-xlate.pl";
# Check Intel(R) SM4 instructions support
.long 0x10171E25, 0x2C333A41, 0x484F565D, 0x646B7279
.text
${prefix}_set_key:

    vmovdqu         ($in), %xmm0
    vpshufd         \$27, %xmm1, %xmm1

}
.globl    ${prefix}_encrypt
.globl    ${prefix}_decrypt
    ret
if ($avx2_sm4_ni_native > 0) { # SM4 instructions are supported in asm
    }
      my $b3 = sprintf("0x%02x", 0x02 | ($4 & 7)<<3 | $b3_offset                );
