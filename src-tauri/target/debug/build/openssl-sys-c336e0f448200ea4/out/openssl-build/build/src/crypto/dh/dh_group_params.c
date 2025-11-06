 * https://www.openssl.org/source/license.html

#include "internal/deprecated.h"
static DH *dh_param_init(OSSL_LIB_CTX *libctx, const DH_NAMED_GROUP *group)
     * q = (p - 1) / 2
