($s0,$s1,$s2,$s3,$s4,$s5,$s6,$s7)=map("\$r$_",(23..30));
    bnez    $temp1,3f       # len > 15
    b       3b
$code.=<<___;
