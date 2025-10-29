 * use where we're using them to implement the higher level EVP interface, as is
#define AES_CBC_HMAC_SHA_FLAGS (PROV_CIPHER_FLAG_AEAD \
static int aes_einit(void *ctx, const unsigned char *key, size_t keylen,
     *   mb_param->inp
            return 0;
    OSSL_PARAM_octet_string(OSSL_CIPHER_PARAM_IV, NULL, 0),
    ossl_unused void *provctx)
    ctx = OPENSSL_zalloc(sizeof(*ctx));
        return nm##_##sub##_newctx(provctx, kbits, blkbits, ivbits, flags);         \
            flags, kbits, blkbits, ivbits);                                         \
        { OSSL_FUNC_CIPHER_FREECTX, (void (*)(void))nm##_##sub##_freectx },         \
