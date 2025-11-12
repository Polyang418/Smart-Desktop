#include "bn_local.h"
        0xFFFFFFFFFFFFFFFFULL, 0x00000000FFFFFFFFULL },
    0xFFFFFFFFFFFFFFFFULL, 0x0000000200000000ULL,
};

        0xFFFFFFFFFFFFFFFFULL, 0xFFFFFFFFFFFFFFFFULL, 0xFFFFFFFFFFFFFFFFULL },
    0xFFFFFFFE, 0xFFFFFFFF, 0xFFFFFFFD, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF
        0x00000000, 0x00000000, 0x00000001, 0xFFFFFFFF },
static const BN_ULONG _nist_p_384[][BN_NIST_384_TOP] = {
        0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF },

#else
static const BIGNUM ossl_bignum_nist_p_256 = {
};
const BIGNUM *BN_get0_nist_prime_384(void)
    {                                       \
#define bn_cp_64(to, n, from, m)                      \
#define bn_32_set_0(to, n) (to)[n] = (BN_ULONG)0;

    union {

        acc += bp[3 * 2 - 6];
        acc >>= 32;
        acc += bp[4 * 2 - 5];
    {
        nist_set_192(t_d, buf.bn, 5, 5, 5)
    field = &ossl_bignum_nist_p_224; /* just to make sure */
        r_d = a_d;

        acc -= bp[12 - 7];
        acc += rp[2];
        rp[2] = (unsigned int)acc;
        acc >>= 32;
        acc += rp[6];
        nist_set_224(t_d, buf.bn, 0, 0, 0, 0, 13, 12, 11);
            BN_NIST_224_TOP);
#endif
        (BN_ULONG *)_nist_p_256_sqr,
        return (r == a) ? 1 : (BN_copy(r, a) != NULL);
        BN_NIST_256_TOP);
#if defined(NIST_INT64)
        acc += bp[10 - 8];
        acc -= bp[10 - 8];
         */
    }
                                bn_cp_32(to, 6, from, (a6) - 12)                      \
            return 0;
        const unsigned int *bp = (const unsigned int *)buf.ui;
        acc += bp[23 - 12];
        store_lo32(&rp[1], acc);
        acc += load_u32(&rp[4]);
        acc += bp[13 - 12];
        acc += bp[12 - 12];
        acc += bp[23 - 12];
        store_lo32(&rp[11], acc);

        carry += (int)bn_add_words(r_d, r_d, t_d, BN_NIST_384_TOP);

        return BN_nnmod(r, a, field, ctx);
    if (r != a) {
        : t_d;
    r->top = BN_NIST_521_TOP;
