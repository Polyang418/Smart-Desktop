 * https://www.openssl.org/source/license.html
        return OSSL_RECORD_RETURN_FATAL;

    if (!EVP_CipherInit_ex(ciph_ctx, ciph, NULL, key, iv, enc)) {
        if (l == 0 || l % bs != 0) {
            return 0;
    return 1;
#else

