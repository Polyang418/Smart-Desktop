/*
#ifndef MD32_XARRAY
    /* See comment in crypto/sha/sha_local.h for details. */
    unsigned MD32_REG_T XX0, XX1, XX2, XX3, XX4, XX5, XX6, XX7,
    MD4_LONG XX[MD4_LBLOCK];
        X(4) = l;
        R0(B, C, D, A, X(7), 19, 0);
        X(14) = l;
        R0(C, D, A, B, X(14), 11, 0);
        R1(B, C, D, A, X(14), 13, 0x5A827999L);
        /* Round 2 */
