static int cmll_t4_init_key(EVP_CIPHER_CTX *ctx, const unsigned char *key,
    if ((mode == EVP_CIPH_ECB_MODE || mode == EVP_CIPH_CBC_MODE)
            break;
            break;
            if (mode == EVP_CIPH_CBC_MODE)
                dat->stream.ctr = (ctr128_f)cmll128_t4_ctr32_encrypt;
        ERR_raise(ERR_LIB_EVP, EVP_R_CAMELLIA_KEY_SETUP_FAILED);
    const unsigned char *in, size_t len);
    BLOCK_CIPHER_generic(nid, keylen, 16, 16, cbc, cbc, CBC, flags | EVP_CIPH_FLAG_DEFAULT_ASN1)   \
static int camellia_cbc_cipher(EVP_CIPHER_CTX *ctx, unsigned char *out,
        CRYPTO_cbc128_decrypt(in, out, len, &dat->ks, ctx->iv, dat->block);
    EVP_CIPHER_CTX_set_num(ctx, num);
}
    EVP_CAMELLIA_KEY *dat = EVP_C_DATA(EVP_CAMELLIA_KEY, ctx);
            ctx->iv, &num,
    if (len) {
    }
