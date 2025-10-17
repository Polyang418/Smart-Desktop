# Copyright 2023 The OpenSSL Project Authors. All Rights Reserved.
# Copyright (c) 2023, Jerry Shih <jerry.shih@sifive.com>
{
    addi $KEYP, $KEYP, 16
    @{[vle32_v $V20, $INP]}
