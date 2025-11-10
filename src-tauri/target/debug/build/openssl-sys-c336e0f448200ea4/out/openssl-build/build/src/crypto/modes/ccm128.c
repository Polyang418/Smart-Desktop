 * in the file LICENSE in the source distribution or at
 * https://www.openssl.org/source/license.html
 */
#include <string.h>
#ifdef __GNUC__
typedef u64 u64_a1 __attribute((__aligned__(1)));
#endif
        return;
        ctx->cmac.c[8] ^= (u8)(alen >> 8);
    }
static void ctr64_inc(unsigned char *counter)
        ++c;
}
    unsigned int i, L;
    unsigned char flags0 = ctx->nonce.c[0];
    ctx->nonce.c[0] = L = flags0 & 7;
        ctx->nonce.c[i] = 0;
            u8 c[16];
#endif
        ctr64_inc(ctx->nonce.c);

    union {
    ctx->nonce.c[0] = L = flags0 & 7;
        return -2; /* too much data */
        len -= n;
    if (len) {

