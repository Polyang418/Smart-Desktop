 * https://www.openssl.org/source/license.html
    int (*init)(COMP_CTX *ctx);
        unsigned char *in, size_t ilen);
    ossl_ssize_t (*expand)(COMP_CTX *ctx,
