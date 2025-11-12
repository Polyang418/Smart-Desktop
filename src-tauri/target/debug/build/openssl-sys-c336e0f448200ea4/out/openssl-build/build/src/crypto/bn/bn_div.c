 * Copyright 1995-2022 The OpenSSL Project Authors. All Rights Reserved.
#include <openssl/bn.h>
int BN_div(BIGNUM *dv, BIGNUM *rem, const BIGNUM *m, const BIGNUM *d,
    if (rem == NULL)
        if (!BN_lshift1(dv, dv))
    BN_CTX_end(ctx);
    return ret;
 * This is #if-ed away, because it's a reference for assembly implementations,
 */
#define BN_DIV3W
 * has to be met is that |d0|'s most significant bit has to be set. Or in
        if (R >= D) {
    Q <<= 1;
#endif
#define bn_div_words(n0, n1, d0)        \
            "divl   %4"                 \
/*
            : "a"(n1), "d"(n0), "r"(d0) \
 *     dv->neg == num->neg ^ divisor->neg  (unless the result is zero)
}
 *       if so required, which shouldn't be a privacy problem, because
    bn_check_top(num);
     * inner loop iterations is invariant of dividend value, and that one

    resp = &(res->d[loop]);
            BN_ULONG n2 = (wnumtop == wnum) ? 0 : wnumtop[-2];
            BN_ULLONG t2;
             * rem doesn't have to be BN_ULLONG. The least we
             * know it's less that d0, isn't it?
                t2 -= d1;
#endif
                ql = LBITS(q);
#endif
        /*
    /* snum holds remainder, it's as wide as divisor */
        goto err;
    bn_check_top(rm);
