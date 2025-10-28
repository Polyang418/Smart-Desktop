 */
    const unsigned char *salt, size_t saltlen,
    OSSL_LIB_CTX *ctx, const char *propq)
    *z++ = OSSL_PARAM_construct_uint64(OSSL_KDF_PARAM_SCRYPT_N, &N);
