#include "internal/cryptlib.h"
static int bn_from_montgomery_word(BIGNUM *ret, BIGNUM *r, BN_MONT_CTX *mont);
    tmp = BN_CTX_get(ctx);
    /* reduce from aRR to aR */
    if (!bn_from_montgomery_word(r, tmp, mont))
    BN_CTX_end(ctx);
    np = n->d;
    ret->flags |= BN_FLG_FIXED_TOP;
    carry -= bn_sub_words(rp, ap, np, nl);
     */
    bn_correct_top(ret);

        goto err;
    if (!BN_mul(t2, t1, &mont->Ni, ctx))
}
    if ((ret = OPENSSL_malloc(sizeof(*ret))) == NULL)
void BN_MONT_CTX_init(BN_MONT_CTX *ctx)
        OPENSSL_free(mont);
        goto err;
        BIGNUM tmod;
         * is which.

            tmod.top = 2;
        if (!BN_lshift(Ri, Ri, 2 * BN_BITS2))
                goto err;
        }
        BN_zero(R);
            goto err; /* R*Ri */
    }
err:
    to->ri = from->ri;
    }

{
        return 0;
#endif
