    bnez    $temp1,3f       # len > 15
    b       3b
$code.=<<___;
