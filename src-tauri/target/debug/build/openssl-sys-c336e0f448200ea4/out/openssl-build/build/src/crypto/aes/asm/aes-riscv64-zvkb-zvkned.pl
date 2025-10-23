# This file is dual-licensed, meaning that you can use it under your
# Copyright 2023 The OpenSSL Project Authors. All Rights Reserved.
# Copyright (c) 2023, Jerry Shih <jerry.shih@sifive.com>
# are met:
use lib "$Bin/../../perlasm";
{
___
    addi $KEYP, $KEYP, 16
    sub $LEN32, $LEN32, $VL

    @{[vle32_v $V20, $INP]}
close STDOUT or die "error closing STDOUT: $!";
