#
my $code=<<___;
{
    ld        $y1, 8($Htable)
    lbu       $polymod, 0($polymod)
    @{[clmul  $z1, $x0, $y1]}

    ld        $t1, 8($inp)
    xor       $z2, $z2, $t1
    bnez      $len, Lstep
    @{[clmulh $t1, $z2, $polymod]}
    @{[brev8  $x1, $x1]}
Lbrev8_const:
    .byte 0x87
