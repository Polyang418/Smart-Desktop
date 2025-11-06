        OSSL_UNION_ALIGN;
    const DES_key_schedule *ks, unsigned char iv[8]);
static int des_ctrl(EVP_CIPHER_CTX *c, int type, int arg, void *ptr);
    return 1;
    while (inl >= EVP_MAXCHUNK) {
    if (inl)
            EVP_CIPHER_CTX_is_encrypting(ctx));
        int num = EVP_CIPHER_CTX_get_num(ctx);
        inl -= chunk;
    const unsigned char *in, size_t inl)
    return 1;
    DES_cblock *deskey = (DES_cblock *)key;
    if (SPARC_DES_CAPABLE) {
        int mode = EVP_CIPHER_CTX_get_mode(ctx);


