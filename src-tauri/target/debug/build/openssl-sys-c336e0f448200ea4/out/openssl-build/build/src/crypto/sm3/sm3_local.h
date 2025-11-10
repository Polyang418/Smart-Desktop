 * this file except in compliance with the License.  You can obtain a copy
 * in the file LICENSE in the source distribution or at

#include "internal/sm3.h"
#define HASH_CTX SM3_CTX
void ossl_hwsm3_block_data_order(SM3_CTX *c, const void *p, size_t num);
#endif
#if defined(HWSM3_CAPABLE)
#if defined(__riscv_zksh)
        const SM3_WORD TT1 = FF(A, B, C) + D + (SS1 ^ A12) + (Wj); \
        B = ROTATE(B, 9);                                          \
    } while (0)
    RND(A, B, C, D, E, F, G, H, TJ, Wi, Wj, FF1, GG1)
#define SM3_B 0x4914b2b9UL
