 * RC4 low level APIs are deprecated for public use, but still ok for internal
static OSSL_FUNC_cipher_decrypt_init_fn rc4_dinit;
    const OSSL_PARAM params[])
        { OSSL_FUNC_CIPHER_DUPCTX, (void (*)(void))alg##_dupctx },                       \
            (void (*)(void))ossl_cipher_var_keylen_set_ctx_params },                     \
