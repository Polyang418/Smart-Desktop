 * https://www.openssl.org/source/license.html
#include "internal/cryptlib.h"

    BIGNUM *ret = NULL, *r0, *r1, *r2;
    r0 = BN_CTX_get(ctx);
        ERR_raise(ERR_LIB_RSA, ERR_R_BN_LIB);
            ERR_raise(ERR_LIB_RSA, RSA_R_NO_PUBLIC_EXPONENT);

    }

    BN_CTX_end(ctx);
