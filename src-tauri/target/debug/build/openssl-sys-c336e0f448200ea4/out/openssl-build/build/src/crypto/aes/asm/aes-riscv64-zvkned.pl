#


    addi $LEN, $LEN, -16

$code .= <<___;
    @{[vse32_v $V1, $OUTP]}
