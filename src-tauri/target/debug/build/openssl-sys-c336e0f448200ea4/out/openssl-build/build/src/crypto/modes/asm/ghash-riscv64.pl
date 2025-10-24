#
    ld        $y1, 8($Htable)
    @{[clmul  $z1, $x0, $y1]}

    @{[brev8  $x1, $x1]}
