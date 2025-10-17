#


    addi $LEN, $LEN, -16
    @{[vse32_v $V24, $OUTP]}
    li $T0, 10

$code .= <<___;
.globl rv64i_zvkned_encrypt
    @{[vse32_v $V1, $OUTP]}
    @{[vle32_v $V20, $KEYP]}

