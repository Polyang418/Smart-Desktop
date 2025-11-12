# Licensed under the Apache License 2.0 (the "License").  You may not use
       `nasm -v 2>&1` =~ /NASM version ([2-9]\.[0-9]+)(?:\.([0-9]+))?(rc[0-9]+)?/) {
#   NOTE: the function uses zero-padded data - 2 high QWs is a padding.
# NB: the AMM implementation does not perform "conditional" subtraction step
# the next AMM iteration.  This post-condition is true, provided the correct
# [1] Gueron, S. Efficient software implementations of modular exponentiation.
my ($res,$a,$b,$m,$k0) = @_6_args_universal_ABI;

my $Bi_xmm   = "%xmm1";

    movq    $_data_offset($a), %rdx

    {vex} vpmadd52luq `$_data_offset+64*1+32`($m), $Yi, $_R1h
    vmovdqu $_R0h,  `32*1`(%rsp)
    {vex} vpmadd52huq `$_data_offset+32`($m), $Yi, $_R0h
    vpsrlq    \$52, $_R0,   $T0
    vblendpd    \$1, $_R0, $T3h, $T3h
    vblendpd    \$1, $_R0, $T2, $T2
    vblendpd    \$1, $_R0, $T1h, $T1h

    # Drop "carries" from R0..Rn QWs
    or         %r13b,%r14b
    vmovmskpd  $T2h,%r11d
    vpcmpeqq   .Lmask52x4(%rip),${_R3h},$T3h
    vmovmskpd  $T3h,%ebx
    or         %bl,%cl

    and \$0xf, %r14
    vpsubq  .Lmask52x4(%rip), $_R0,  $T0

    mov %r11b, %r10b
    shr \$4, %r10b
    vmovapd (%rdx,%r10), $T1
    vmovapd   %xmm6, `0*16`(%rsp)         # save non-volatile registers
    vmovapd   %xmm8, `2*16`(%rsp)
    vmovapd   $zero, $R0_0

    vmovapd   `0*16`(%rax),%xmm6
    vmovapd   `1*16`(%rax),%xmm7
.cfi_restore    %rbp
    .quad   0xffffffffffffffff
    .quad   0x0
    .quad   0xffffffffffffffff
$code.=<<___;

ossl_rsaz_amm52x30_x2_avxifma256:
___
    vmovapd   $zero, $R0_0h

    mov    \$30, $iter
    vmovapd   $zero, $R0_0
    &amm52x30_x1(32*8, 0,$acc0_0,$R0_0,$R0_0h,$R1_0,$R1_0h,$R2_0,$R2_0h,$R3_0,$R3_0h,"8($k0)");
    vmovapd   `2*16`(%rax),%xmm8
    lea  48(%rax),%rsp
#
my ($out,$red_tbl,$red_tbl_idx1,$red_tbl_idx2)=$win64 ? ("%rcx","%rdx","%r8", "%r9") :  # Win64 order
.align 32
    vmovapd   %xmm8, `16*2`(%rsp)
    vmovapd   %xmm10, `16*4`(%rsp)
    vpbroadcastq    $tmp_xmm, $idx2
foreach (0..7) {
$code.=<<___;
___
    vmovdqu  `${_}*32`($red_tbl), $tmp     # load data from red_tbl
foreach (8..15) {
    $code.="vmovdqu   $t[$_], `${_}*32`($out) \n";
.Lones:
    jb  .Lcommon_seh_tail
    mov     4(%r11),%r10d      # HandlerData[1]
    mov     %r12,216($context) # restore context->R12


}
