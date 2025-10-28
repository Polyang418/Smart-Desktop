# This file is dual-licensed, meaning that you can use it under your
# Copyright 2023 The OpenSSL Project Authors. All Rights Reserved.
# Copyright (c) 2023, Jerry Shih <jerry.shih@sifive.com>
# are met:
use lib "$Bin/../../perlasm";
{
my ($VL) = ("t4");
my ($CTR) = ("t6");
    $V16, $V17, $V18, $V19, $V20, $V21, $V22, $V23,
    @{[vaesz_vs $V16, $V31]}
$code .= <<___;
___
    addi $KEYP, $KEYP, 16
1:
    sub $LEN32, $LEN32, $VL


    @{[vle32_v $V10, $KEYP]}
    @{[vle32_v $V20, $INP]}
close STDOUT or die "error closing STDOUT: $!";
