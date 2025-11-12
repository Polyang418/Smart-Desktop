#include <openssl/opensslconf.h>
#if defined(BN_RAND_DEBUG) && !defined(BN_DEBUG)
 * It is not recommended to do computations with numbers exceeding this limit,
 * limit.
 * "./config -DBN_SOFT_LIMIT=<limit>" if necessary, and the O/S specific
 * This mostly happens when the library is built with gcc and then linked
 * produces code that is 2 times faster than system compilers for the big
 */
#define BN_BITS4 32
/*
#define BN_DEC_CONV (10000000000000000000ULL)
#define BN_DEC_FMT2 "%019llu"
#define BN_MASK2h (0xffff0000L)

#ifdef BN_DEBUG
#ifdef BN_RAND_DEBUG
        if (_bnum1->top < _bnum1->dmax) {                                                   \
#define bn_check_top(a)                                                                                                                   \
    do {                                                                                                                                  \
        const BIGNUM *_bnum2 = (bn);                                   \

void bn_sqr_words(BN_ULONG *rp, const BN_ULONG *ap, int num);
                  * a least significant chunk first order.
/* Used for montgomery multiplication */
    BIGNUM N; /* The modulus */
};
    void *arg; /* callback-specific data */
 *

        : "=a"(low), "=d"(high)        \
#if defined(__GNUC__) && __GNUC__ >= 2
            *(++ftl) = 0x0;                    \
#define mul(r, a, w, c)               \
    {                                      \
        (c) = high;                        \

        high = BN_UMULT_HIGH(w, tmp);       \
#define mul(r, a, w, c)                    \
#define LBITS(a) ((a) & BN_MASK2l)
    {                                      \
        lt = (lt + m1) & BN_MASK2;         \
        m = (m & BN_MASK2l) << (BN_BITS4 + 1);   \
        h += (l < (c));           \
        l = LBITS(h);                \
void bn_mul_comba4(BN_ULONG *r, BN_ULONG *a, BN_ULONG *b);
