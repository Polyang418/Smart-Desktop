#include "crypto/sparc_arch.h"

    int bn_mul_mont_fpu(BN_ULONG *rp, const BN_ULONG *ap, const BN_ULONG *bp,
            typedef int (*bn_mul_mont_f)(BN_ULONG *rp, const BN_ULONG *ap,
             * VIS3 code path takes precedence.]
