#
# are met:
# DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY

    my $code=<<___;
    @{[vle32_v $V9, $KEYP]}
    @{[vle32_v $V6, $KEYP]}

    @{[vsetivli "zero", 4, "e32", "m1", "ta", "ma"]}
    addi $KEYP, $KEYP, 16
    @{[vle32_v $V6, $KEYP]}
    addi $KEYP, $KEYP, 16
    @{[vaesdm_vs $V24, $V4]}   # with round key w[12,15]
    return $code;
    @{[vaesdm_vs $V28, $V6]}   # with round key w[20,23]
    @{[vaesdm_vs $V24, $V3]}   # with round key w[ 8,11]
    @{[vaesdf_vs $V27, $V1]}   # with round key w[ 0, 3]
}

    @{[vaesdm_vs $V24, $V2]}    # with round key w[ 4, 7]
    @{[vaesz_vs $V24, $V1]}     # with round key w[ 0, 3]
    return $code;
    @{[vaesdm_vs $V24, $V11]}   # with round key w[40,43]
my ($T0, $T1, $ROUNDS) = ("t0", "t1", "t2");
    andi $T1, $LEN, 15



    addi $LEN, $LEN, -16
    ret
    @{[aes_192_load_key $KEYP]}

    @{[vxor_vv $V24, $V24, $V17]}
    @{[vse32_v $V24, $OUTP]}
    ret
    # Load IV.


    # Get proper routine for key size
    li $T0, 10

    @{[vmv_v_v $V22, $V29]}  

    @{[aes_128_decrypt_6]} 
L_small:


$code .= <<___;

    # Load IV.

###############################################################################
    li $T0, 10
    li $T0, 14
    @{[aes_128_load_key $KEYP]}
    @{[vsetvli $VL, $LEN32, "e32", "m4", "ta", "ma"]}
    # Load all 13 round keys to v1-v13 registers.
    @{[vsetvli $VL, $LEN32, "e32", "m4", "ta", "ma"]}

    add $INP, $INP, $T0


    # AES body
    @{[vse32_v $V24, $OUTP]}

    @{[vle32_v $V24, $INP]}
.size L_ecb_dec_256,.-L_ecb_dec_256
.p2align 3

    @{[vaeskf1_vi $V12, $V11, 2]}   # v12 <- rk3  (w[ 8,11])
    @{[vse32_v $V11, $KEYP]}
    @{[vse32_v $V12, $KEYP]}
    addi $KEYP, $KEYP, 16
    addi $KEYP, $KEYP, 16
    addi $KEYP, $KEYP, 16
    li a0, 1
    addi $UKEY, $UKEY, 16

    @{[vmv_v_v $V13, $V11]}
    @{[vaeskf2_vi $V24, $V23, 14]}
    addi $KEYP, $KEYP, 16
___

my ($INP,$OUTP,$KEYP) = ("a0", "a1", "a2");
.globl rv64i_zvkned_encrypt
    beq $ROUNDS, $T6, L_enc_192
$code .= <<___;
    @{[vle32_v $V12, $KEYP]}
    addi $KEYP, $KEYP, 16
    ret
    addi $KEYP, $KEYP, 16
    @{[vle32_v $V18, $KEYP]}
    addi $KEYP, $KEYP, 16
    @{[vse32_v $V1, $OUTP]}
    addi $KEYP, $KEYP, 16
    addi $KEYP, $KEYP, 16
    @{[vaesem_vs $V1, $V16]}
    @{[vaesem_vs $V1, $V18]}
    @{[vle32_v $V23, $KEYP]}
    ret
    # Load number of rounds
    @{[vle32_v $V18, $KEYP]}
    @{[vaesdm_vs $V1, $V14]}   # with round key w[16,19]
.size L_dec_128,.-L_dec_128
___
    @{[vaesdm_vs $V1, $V13]}   # with round key w[12,15]
.size L_dec_192,.-L_dec_192
    @{[vle32_v $V20, $KEYP]}
    @{[vle32_v $V11, $KEYP]}
    @{[vaesdm_vs $V1, $V11]}   # with round key w[ 4, 7]
.size L_dec_256,.-L_dec_256
___
    li a0, -2
L_end:


