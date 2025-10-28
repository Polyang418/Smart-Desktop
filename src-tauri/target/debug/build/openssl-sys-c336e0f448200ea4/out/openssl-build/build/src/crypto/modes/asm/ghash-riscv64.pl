#
my $code=<<___;
    ld        $y1, 8($Htable)
    lbu       $polymod, 0($polymod)
    @{[clmul  $z1, $x0, $y1]}

    bnez      $len, Lstep
    @{[brev8  $x1, $x1]}
Lbrev8_const:
