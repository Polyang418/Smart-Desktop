/*
 */
#define AES_WRAP_PAD_IVLEN 4
static OSSL_FUNC_cipher_final_fn aes_wrap_final;
    union {

}

        return NULL;

    if (iv != NULL) {
    if (key != NULL) {
         * the AES encryption and AES decryption functions, respectively.
            AES_set_decrypt_key(key, (int)(keylen * 8), &wctx->ks.ks);
    return aes_wrap_init(ctx, key, keylen, iv, ivlen, params, 0);
    int pad = ctx->pad;


    if (inl == 0) {
    *outl = len;
    return 1;

        { OSSL_FUNC_CIPHER_NEWCTX,                                              \
        { OSSL_FUNC_CIPHER_DUPCTX, (void (*)(void))aes_##mode##_dupctx },       \
            (void (*)(void))ossl_cipher_generic_get_ctx_params },               \

IMPLEMENT_cipher(wrap, wrapinv, WRAP, WRAP_FLAGS_INV, 128, 64, AES_WRAP_NOPAD_IVLEN * 8);
