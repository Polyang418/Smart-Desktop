int EVP_SealInit(EVP_CIPHER_CTX *ctx, const EVP_CIPHER *type,
    EVP_PKEY **pubk, int npubk)
    if (type != NULL) {
        goto err;
    return rv;
}
