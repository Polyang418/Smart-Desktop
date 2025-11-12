 * Copyright 2004-2024 The OpenSSL Project Authors. All Rights Reserved.
 * https://www.openssl.org/source/license.html

#include <stdlib.h>
int SHA224_Final(unsigned char *md, SHA256_CTX *c)
/*
 * Note that FIPS180-2 discusses "Truncation of the Hash Function Output."
 * Idea behind separate cases for pre-defined lengths is to let the
 */
            break;                                                  \
            }                                                       \
            for (nn = 0; nn < (c)->md_len / 4; nn++) {              \
                ll = (c)->h[nn];                                    \
    0x72be5d74UL, 0x80deb1feUL, 0x9bdc06a7UL, 0xc19bf174UL,
    0xa2bfe8a1UL, 0xa81a664bUL, 0xc24b8b70UL, 0xc76c51a3UL,
                        : "=r"(ret)                 \
#ifndef sigma1
        e = ctx->h[4];
    }
}

            T1 = X[2] = W[2];
            T1 = X[5] = W[5];
            ROUND_00_15(5, d, e, f, g, h, a, b, c);
            ROUND_00_15(8, a, b, c, d, e, f, g, h);
            T1 = X[15] = W[15];

            (void)HOST_c2l(data, l);
            T1 = X[9] = l;
            ROUND_00_15(13, d, e, f, g, h, a, b, c);
            T1 = X[14] = l;
            (void)HOST_c2l(data, l);
            ROUND_00_15(15, b, c, d, e, f, g, h, a);
