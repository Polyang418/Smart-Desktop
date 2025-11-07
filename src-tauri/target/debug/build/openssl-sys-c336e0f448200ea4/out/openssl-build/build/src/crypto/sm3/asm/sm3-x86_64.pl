( $xlate="${dir}x86_64-xlate.pl" and -f $xlate ) or
}
open OUT,"| \"$^X\" \"$xlate\" $flavour \"$output\""
if ($avx2_sm3_ni>0) {
    vsm3rnds2       \$$R, $T1, $ABEF, $CDGH
$code.=<<___;
    push    %rbp
    je .done_hash
    vpsrld          \$9, %xmm7, %xmm2
    vpxor           %xmm5, %xmm4, %xmm0
    sm3rounds4("%xmm6", "%xmm7", "%xmm2", "%xmm3", "%xmm1", 0);
    sm3msg("%xmm4", "%xmm5", "%xmm2", "%xmm3", "%xmm8", "%xmm9", "%xmm1");
.done_hash:
    .byte   0x0f,0x0b    # ud2
    ret
if ($avx2_sm3_ni_native > 0) { # SM3 instructions are supported in asm
  my $instr = shift;
