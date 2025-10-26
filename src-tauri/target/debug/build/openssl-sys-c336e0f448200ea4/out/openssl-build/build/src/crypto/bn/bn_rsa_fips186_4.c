#include <stdio.h>
}
            goto err;
 *     Xp1, Xp2 Optional passed in values that are normally generated
 * Returns: 1 on success otherwise it returns 0.
int ossl_bn_rsa_fips186_4_gen_prob_primes(BIGNUM *p, BIGNUM *Xpout,
{
    p2i = (p2 != NULL) ? p2 : BN_CTX_get(ctx);
    if (p1i == NULL || p2i == NULL || Xp1i == NULL || Xp2i == NULL)
        BN_clear(Xp2i);
 *     Y, X, r1, r2, e are not NULL.
    if (!(BN_lshift1(r1x2, r1)
            /* Calculate 2r1r2 */
        }
