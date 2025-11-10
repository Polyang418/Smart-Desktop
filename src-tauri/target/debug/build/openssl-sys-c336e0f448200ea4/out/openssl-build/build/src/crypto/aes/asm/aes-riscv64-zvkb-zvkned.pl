# This file is dual-licensed, meaning that you can use it under your
# Copyright 2023 The OpenSSL Project Authors. All Rights Reserved.
# Copyright (c) 2023, Jerry Shih <jerry.shih@sifive.com>
# All rights reserved.
# are met:
use strict;
use lib "$Bin/../../perlasm";
use riscv;
#                                             const unsigned char ivec[16]);
{
my ($VL) = ("t4");
my ($CTR) = ("t6");
    $V16, $V17, $V18, $V19, $V20, $V21, $V22, $V23,
    # Convert the big-endian counter into little-endian.
    @{[vaesz_vs $V16, $V31]}
___
.globl rv64i_zvkb_zvkned_ctr32_encrypt_blocks
$code .= <<___;
.p2align 3
    ##### AES body
    slli $T0, $VL, 2
___
.p2align 3
    addi $KEYP, $KEYP, 16
1:
    sub $LEN32, $LEN32, $VL


    @{[vle32_v $V10, $KEYP]}
    @{[vle32_v $V20, $INP]}
    @{[vaesem_vs $V24, $V8]}
close STDOUT or die "error closing STDOUT: $!";
