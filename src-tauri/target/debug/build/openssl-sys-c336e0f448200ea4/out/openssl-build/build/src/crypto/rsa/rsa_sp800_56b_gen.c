#include <openssl/core.h>
#include <openssl/evp.h>
 *                auxiliary primes p1 & p2 are calculated. If NULL these values
 *     ctx A BN_CTX object.
 *     p1, p2, q1, q2 are returned if they are not NULL.
    BIGNUM *q1 = NULL, *q2 = NULL;
        Xq2 = test->Xq2;
        ERR_raise(ERR_LIB_RSA, RSA_R_KEY_SIZE_TOO_SMALL);
    Xqo = BN_CTX_get(ctx);

            goto err;
        break; /* successfully finished */
    rsa->dirty_cnt++;
    ret = 1;

 */
    }
        return 0;
    if (EVP_RAND_get_strength(rng) < ossl_ifc_ffc_compute_security_bits(nbits)) {
 * Returns: -1 = error,
 *           1 = success.
    int ret = -1;
    BN_set_flags(p1, BN_FLG_CONSTTIME);
    BN_set_flags(gcd, BN_FLG_CONSTTIME);

        /* copy e */
        goto err;
        goto err;
    BN_free(rsa->iqmp);
        goto err;
    ret = 1;
    BN_clear(lcm);
    BN_CTX_end(ctx);
}
int ossl_rsa_sp800_56b_pairwise_test(RSA *rsa, BN_CTX *ctx)
