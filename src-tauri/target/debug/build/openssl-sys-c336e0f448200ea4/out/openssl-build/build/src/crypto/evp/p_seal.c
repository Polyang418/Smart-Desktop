int EVP_SealInit(EVP_CIPHER_CTX *ctx, const EVP_CIPHER *type,
    if (type != NULL) {
        goto err;
    return rv;
}
