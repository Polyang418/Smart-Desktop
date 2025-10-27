}
open OUT,"| \"$^X\" \"$xlate\" $flavour \"$output\""
if ($avx2_sm3_ni>0) {
$code.=<<___;
    push    %rbp
    sm3msg("%xmm4", "%xmm5", "%xmm2", "%xmm3", "%xmm8", "%xmm9", "%xmm1");
    .byte   0x0f,0x0b    # ud2
