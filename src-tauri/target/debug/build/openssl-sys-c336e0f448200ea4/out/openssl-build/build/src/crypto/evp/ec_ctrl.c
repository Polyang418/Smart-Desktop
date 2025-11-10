#include "crypto/evp.h"
static ossl_inline int evp_pkey_ctx_getset_ecdh_param_checks(const EVP_PKEY_CTX *ctx)
{
        return -2;
}
    *p++ = OSSL_PARAM_construct_int(OSSL_EXCHANGE_PARAM_EC_ECDH_COFACTOR_MODE,
    int ret, mode;
    ret = evp_pkey_ctx_getset_ecdh_param_checks(ctx);
        if (mode < 0 || mode > 1) {
    default:
 * simply because that's easier.
 * simply because that's easier.
         * This would ideally be -1 or 0, but we have to retain compatibility
         * in <= 0

        &len);
    *p++ = OSSL_PARAM_construct_end();

        break;
        ERR_raise(ERR_LIB_EVP, EVP_R_COMMAND_NOT_SUPPORTED);

        (void **)pukm, 0);
        break;
