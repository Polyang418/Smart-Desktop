 * https://www.openssl.org/source/license.html
{
        ecb = EVP_CIPHER_fetch(ctx->libctx, "AES-256-ECB", NULL);
        if (IS_LITTLE_ENDIAN) {
        if (!EVP_EncryptUpdate(ctx->ecb_ctx, output, &out_len, data.block, BLOCK_SIZE))
        counter++;
    if (len == 0) {
    ctx->aad = ptr;
    ctx->generated_tag = !error;
    unsigned char *out, size_t len)
    ctx->generated_tag = 0;
    if (len64 > ((int64_t)1 << 36))
    ctx->generated_tag = !error;
    ctx->used_dec = 1;
    ret = !CRYPTO_memcmp(ctx->tag, ctx->user_tag, sizeof(ctx->tag));
}
    EVP_CIPHER_CTX_free(ctx->ecb_ctx);
}
const PROV_CIPHER_HW_AES_GCM_SIV *ossl_prov_cipher_hw_aes_gcm_siv(size_t keybits)
    uint32_t counter;
    union {
        error |= !EVP_EncryptUpdate(ctx->ecb_ctx, keystream, &out_len, (uint8_t *)&block, sizeof(block));
        for (j = 0; j < todo; j++)
