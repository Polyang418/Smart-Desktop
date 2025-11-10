    if (BN_is_zero(a))
        return OPENSSL_strdup("0");
            if (z || v != 0) {
    *p = '\0';
    int bn_data_num;
    tbytes = num + 3; /* negative and terminator and one spare? */

        n = BIO_snprintf(p, tbytes - (size_t)(p - buf), BN_DEC_FMT1, *lp);
            goto err;
#endif
    BN_ULONG l = 0;
    for (i = 0; i <= INT_MAX / 4 && ossl_isxdigit(a[i]); i++)
        if ((ret = BN_new()) == NULL)
    while (j > 0) {
            l = (l << 4) | k;
    if (ret->top != 0)
    if (*bn == NULL)

    int num;
                goto err;
        ret->neg = neg;
err:
    if (p[0] == '0' && (p[1] == 'X' || p[1] == 'x')) {
            return 0;
