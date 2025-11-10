#include "cipher_aes_cbc_hmac_sha_etm.h"
static OSSL_FUNC_cipher_decrypt_init_fn aes_dinit;

    p = OSSL_PARAM_locate_const(params, OSSL_CIPHER_PARAM_AEAD_MAC_KEY);
    p = OSSL_PARAM_locate_const(params, OSSL_CIPHER_HMAC_PARAM_MAC);
            ERR_raise(ERR_LIB_PROV, PROV_R_FAILED_TO_GET_PARAMETER);
        ctx->taglen = sz;
static int aes_dinit(void *ctx, const unsigned char *key, size_t keylen,
        ERR_raise(ERR_LIB_PROV, PROV_R_FAILED_TO_SET_PARAMETER);
        && !OSSL_PARAM_set_octet_string(p, ctx->base.oiv, ctx->base.ivlen)
    return 1;
    OSSL_PARAM_octet_string(OSSL_CIPHER_PARAM_IV, NULL, 0),

    OSSL_PARAM_END
    ossl_unused void *provctx)
    return ctx;
}
static void *aes_cbc_hmac_sha256_etm_newctx(void *provctx, size_t kbits,
    uint64_t flags)
    if (ctx != NULL)
        ossl_cipher_generic_reset_ctx((PROV_CIPHER_CTX *)vctx);

    PROV_AES_HMAC_SHA512_ETM_CTX *ctx;
    if (ctx != NULL)
    PROV_AES_HMAC_SHA512_ETM_CTX *ctx = (PROV_AES_HMAC_SHA512_ETM_CTX *)vctx;
    if (ctx != NULL) {
{

#define IMPLEMENT_CIPHER(nm, sub, kbits, blkbits, ivbits, flags)                    \
        { OSSL_FUNC_CIPHER_DUPCTX, (void (*)(void))nm##_##sub##_dupctx },           \
        { OSSL_FUNC_CIPHER_GET_PARAMS,                                              \
            (void (*)(void))nm##_##kbits##_##sub##_get_params },                    \
#endif /* AES_CBC_HMAC_SHA_ETM_CAPABLE */

/* ossl_aes192cbc_hmac_sha1_etm_functions */
/* ossl_aes128cbc_hmac_sha256_etm_functions */
