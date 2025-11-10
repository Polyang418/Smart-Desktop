#include <stdio.h>
    if (nbits >= 4096)
    return 0;
        return 1007;
}
 *     Xp1 The passed in starting point to find a probably prime.
        if (tmp > 0)
            goto err;
 *     Xp1, Xp2 Optional passed in values that are normally generated
 * Returns: 1 on success otherwise it returns 0.
int ossl_bn_rsa_fips186_4_gen_prob_primes(BIGNUM *p, BIGNUM *Xpout,
{
    p2i = (p2 != NULL) ? p2 : BN_CTX_get(ctx);
    if (p1i == NULL || p2i == NULL || Xp1i == NULL || Xp2i == NULL)
    /* (FIPS 186-5 Table A.1) auxiliary prime Max length check */
    if (!ossl_bn_rsa_fips186_4_derive_prime(p, Xpout, Xp, p1i, p2i, nlen, e,
        BN_clear(Xp2i);
 * Primes". Used by FIPS 186-4 B.3.6 Section (4.3) for p and Section (5.3) for q.
 *     Y, X, r1, r2, e are not NULL.
    if (Xin == NULL) {
    if (!(BN_lshift1(r1x2, r1)
            /* Calculate 2r1r2 */
            && BN_mul(r1r2x2, r1x2, r2, ctx)))
        goto err;
        i = 0;
            BN_GENCB_call(cb, 0, 2);
        }
    ret = 1;
