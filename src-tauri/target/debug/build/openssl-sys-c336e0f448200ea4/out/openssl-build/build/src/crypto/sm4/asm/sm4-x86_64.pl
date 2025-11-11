# This module implements support for Intel(R) SM4 instructions

die "can't locate x86_64-xlate.pl";
# Check Intel(R) SM4 instructions support
        =~ /GNU assembler version ([2-9]\.[0-9]+)/) {
    $avx2_sm4_ni = ($major > 2) || ($major == 2 && $minor > 10); # minimal avx2 supported version, binary translation for SM4 instructions (sub sm4op) is used
    $avx2_sm4_ni_native = ($major > 2) || ($major == 2 && $minor > 16) || ($major == 2 && $minor == 16 && $patch >= 2); # support added at NASM 2.16.02
$code.= ".text\n";
# input arguments aliases for encrypt/decrypt
.long 0x10171E25, 0x2C333A41, 0x484F565D, 0x646B7279

.byte 0x0b, 0x0a, 0x09, 0x08, 0x0f, 0x0e, 0x0d, 0x0c
.text
.type     ${prefix}_set_key,\@function,2
${prefix}_set_key:

    vmovdqu         ($in), %xmm0
    vpshufb         OUT_SHUFB(%rip), %xmm0, %xmm0
    vpshufd         \$27, %xmm1, %xmm1

}

.globl    ${prefix}_encrypt
.size   ${prefix}_encrypt, .-${prefix}_encrypt
.globl    ${prefix}_decrypt
    ret
if ($avx2_sm4_ni_native > 0) { # SM4 instructions are supported in asm
    }
        $b3_offset = 0x40;
      my $b3 = sprintf("0x%02x", 0x02 | ($4 & 7)<<3 | $b3_offset                );
      my $b1 = sprintf("0x%02x", 0x62 | ((1-int($1/8))<<5) | ((1-int($3/8))<<7) );
      return ".byte 0xc4,".$b1.",".$b2.",0xda,".$b3;
