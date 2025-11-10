 * https://www.openssl.org/source/license.html
#include "internal/cryptlib.h"
#include "crypto/aria.h"
    union {
    int tls_aad_len; /* TLS AAD length */
    CRYPTO_cfb128_1_encrypt(in, out, length, key, ivec, num, enc,
    size_t length, const ARIA_KEY *key,
    0, aria_init_key, NULL,
    EVP_CIPHER_set_asn1_iv,
        NULL,                                                                         \
        return &aria_##keylen##_##mode;                                               \
        EVP_CIPHER_CTX_buf_noconst(ctx), &num,
{
    case EVP_CTRL_INIT:
        gctx->tls_aad_len = -1;
        return 1;
        return 1;
            if (gctx->iv != c->iv)
            memcpy(gctx->iv, ptr, gctx->ivlen);
        if ((arg < 4) || (gctx->ivlen - arg) < 8)
            arg = gctx->ivlen;
        if (gctx->iv_gen == 0 || gctx->key_set == 0
        CRYPTO_gcm128_setiv(&gctx->gcm, gctx->iv, gctx->ivlen);
        {
            gctx_out->iv = out->iv;

        || len < (EVP_GCM_TLS_EXPLICIT_IV_LEN + EVP_GCM_TLS_TAG_LEN))
        goto err;
        ret = ossl_aria_set_encrypt_key(key,
{
        cctx->iv_set = 0;
                | EVP_CIPHER_CTX_buf_noconst(c)[arg - 1];
            if (cctx->ccm.key != &cctx->ks)
        return -1;
        memcpy(out, EVP_CIPHER_CTX_buf_noconst(ctx),
    }


    }
    static const EVP_CIPHER aria_##keylen##_##mode = { \
        NID_aria_##keylen##_##mode,                    \
        ARIA_AUTH_FLAGS | EVP_CIPH_##MODE##_MODE,      \
        aria_##mode##_init_key,                        \
    {                                                  \
