# are met:
# LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR
# SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT
# LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
# Mapping from the RISC-V psABI ABI mnemonic names to the register number.
# Read the sew setting(8, 16, 32 and 64) and convert to vsew encoding.
sub read_sew {
}
        my $trace = "";


    if (!exists($vreglookup{$vreg})) {
            my $trace = "";
        or      $val, $t1, $val
        srli    $val, $val, 4
    my ($rd, $rs1, $rs2) = @_;
    return ".word ".($template | ($rs2 << 20) | ($rs1 << 15) | ($rd << 7));
    my $template = 0b0011001_00000_00000_000_00000_0110011;
    my $rs1 = read_reg shift;
    return ".word ".($template | ($rs2 << 20) | ($rs1 << 15) | ($rd << 7));
    my $rd = read_reg shift;
    # Encoding for aes64ks2 rd, rs1, rs2 instruction on RV64
    return ".word ".($template | ($rs2 << 20) | ($rs1 << 15) | ($rd << 7));
    my $rd = read_reg shift;
# Vector instructions
sub vsub_vx {
    my $vm = read_mask_vreg shift;
    return ".word ".($template | ($vd << 7));
    my $template = 0b0101110_00000_00000_000_00000_1010111;
    return ".word ".($template | ($vm << 25) | ($vs2 << 20) | ($rs1 << 15) | ($vd << 7))

    my $vd = read_vreg shift;

    my $template = 0b0101111_00000_00000_100_00000_1010111;
    # vor.vv vd, vs2, vs1
    my $mask_policy = read_mask_policy shift;
    my $vtypei = ($mask_policy << 7) | ($tail_policy << 6) | ($sew << 3) | $lmul;
}

    my $uimm = shift;
    my $vs2 = read_vreg shift;
    return ".word ".($template | ($vs2 << 20) | ($rs1 << 15) | ($vd << 7));
    my $vs2 = read_vreg shift;
    return ".word ".($template | ($vs2 << 20) | ($uimm << 15) | ($vd << 7));
sub vsll_vi {
    my $vs2 = read_vreg shift;
    # vzext.vf2 vd, vs2, vm
    my $vs2 = read_vreg shift;

    my $vs2 = read_vreg shift;

    my $vs2 = read_vreg shift;
    my $vd = read_vreg shift;
    my $vd = read_vreg shift;
    return ".word ".($template | ($vs2 << 20) | ($vd << 7));
}
    # vaesef.vs vd, vs2

