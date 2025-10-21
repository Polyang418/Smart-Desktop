
#include "internal/sm3.h"
#if defined(HWSM3_CAPABLE)
        const SM3_WORD TT1 = FF(A, B, C) + D + (SS1 ^ A12) + (Wj); \
#define SM3_B 0x4914b2b9UL
