    if (ret == NULL)

    /* now write  |p| - 1  as  2^e*q  where  q  is odd */
    e = 1;
    /* we'll set  q  later (if needed) */
        if (!BN_rshift(q, p, 2))
         *         = a*(-i)*(2*a*b^2)
        if (!BN_sub_word(t, 1))

            goto end;
        if (r == 0) {
            /* m divides p */
        goto end;
     * and it satisfies
     */
    /* x := a^((q-1)/2) */
    /* x := a*x    (= a^((q+1)/2)) */
            goto vrfy;
            ERR_raise(ERR_LIB_BN, BN_R_NOT_A_SQUARE);
        if (!BN_mod_mul(x, x, t, p, ctx))
    }
        ret = NULL;
