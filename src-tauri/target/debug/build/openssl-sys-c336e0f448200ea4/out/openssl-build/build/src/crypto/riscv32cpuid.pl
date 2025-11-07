    addi    $in_a,$in_a,1
    andi    $temp1,$ptr,0x3
    bnez    $len,1b         # if len<4 and len != 0, store remaining bytes
}
