static int aes_dinit(void *ctx, const unsigned char *key, size_t keylen,
    if (ctx != NULL)
    if (ctx != NULL)
    if (ctx != NULL) {
        { OSSL_FUNC_CIPHER_DUPCTX, (void (*)(void))nm##_##sub##_dupctx },           \
