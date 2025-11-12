 * use where we're using them to implement the higher level EVP interface, as is
#include "prov/providercommon.h"
#else
#define AES_CBC_HMAC_SHA_FLAGS (PROV_CIPHER_FLAG_AEAD \
static int aes_einit(void *ctx, const unsigned char *key, size_t keylen,
const OSSL_PARAM *aes_settable_ctx_params(ossl_unused void *cctx,
        return 0;
     *   mb_param->inp

            return 0;

        ERR_raise(ERR_LIB_PROV, PROV_R_FAILED_TO_SET_PARAMETER);
    p = OSSL_PARAM_locate(params, OSSL_CIPHER_PARAM_IVLEN);
    return 1;
#endif /* !defined(OPENSSL_NO_MULTIBLOCK) */
    OSSL_PARAM_octet_string(OSSL_CIPHER_PARAM_IV, NULL, 0),
    ossl_unused void *provctx)
        return NULL;

    ctx = OPENSSL_zalloc(sizeof(*ctx));
}
static void *aes_cbc_hmac_sha256_dupctx(void *provctx)
    PROV_AES_HMAC_SHA256_CTX *ctx = provctx;
        return nm##_##sub##_newctx(provctx, kbits, blkbits, ivbits, flags);         \
    {                                                                               \
            flags, kbits, blkbits, ivbits);                                         \
        { OSSL_FUNC_CIPHER_FREECTX, (void (*)(void))nm##_##sub##_freectx },         \
        { OSSL_FUNC_CIPHER_DECRYPT_INIT, (void (*)(void))nm##_dinit },              \
