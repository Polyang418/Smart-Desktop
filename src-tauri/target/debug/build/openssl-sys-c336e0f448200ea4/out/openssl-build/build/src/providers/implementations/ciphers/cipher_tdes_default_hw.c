

    if (SPARC_DES_CAPABLE) {
        if (ctx->mode == EVP_CIPH_CBC_MODE) {
    }
    DES_set_key_unchecked(&deskey[0], &tctx->ks1);
    PROV_TDES_CTX *tctx = (PROV_TDES_CTX *)ctx;
        inl -= MAXCHUNK;
        in += MAXCHUNK;
        inl -= MAXCHUNK;
static int ossl_cipher_hw_tdes_cfb1(PROV_CIPHER_CTX *ctx, unsigned char *out,
            &tctx->ks1, &tctx->ks2, &tctx->ks3,
            | ((d[0] & 0x80) >> (unsigned int)(n % 8));

static int ossl_cipher_hw_tdes_cfb8(PROV_CIPHER_CTX *ctx, unsigned char *out,
                        PROV_CIPHER_HW_tdes_mode(ede2, ofb)
                            PROV_CIPHER_HW_tdes_mode(ede2, cfb)
