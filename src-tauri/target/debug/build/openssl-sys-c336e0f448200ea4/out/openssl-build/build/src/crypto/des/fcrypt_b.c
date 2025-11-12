
    register DES_LONG *s;
    register int j;
    l = 0;
        D_ENCRYPT(r, l, 6); /* 4 */
        r = t;
    PERM_OP(r, l, t, 16, 0x0000ffffL);
    PERM_OP(l, r, t, 4, 0x0f0f0f0fL);
