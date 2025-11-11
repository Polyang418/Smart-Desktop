#
my $output  = $#ARGV >= 0 && $ARGV[$#ARGV] =~ m|\.\w+$| ? pop   : undef;
my ( $KEY0, $KEY1, $KEY2, $KEY3, $KEY4, $KEY5, $KEY6, $KEY7, $COUNTER0,
     $KEY4, $KEY5, $KEY6, $KEY7,
        $A3, $B3, $C3,

    xor $S_C1, $S_C1, $S_A1
        @{[vsrl_vi $C0, $C0, 32 - $ROL_SHIFT]}
        $A1, $B1, $C1, $D1,
      $C3, $D3, $B3,
      12,
    @{[chacha_sub_round
    srli $T0, $LEN, 6
    @{[vmv_v_x $V4, $KEY0]}
    lw $KEY6, 24($KEY)
      $V1, $V5, $V9, $V13,
      $V24, $V25, $V26, $V27]}

    # "2-by" little endian
    @{[vadd_vx $V11, $V11, $T3]}
    @{[vid_v $V0]}
    li $T0, 64
