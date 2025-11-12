 * use, but still ok for internal use.

#ifndef OPENSSL_NO_STDIO
#ifdef TEST_ENG_OPENSSL_PKEY

/* The constants used when creating the ENGINE */
    if (!ENGINE_set_id(e, engine_openssl_id)
        || !ENGINE_set_DSA(e, DSA_get_default_method())
#endif
#endif
     */
#define TEST_RC4_KEY_SIZE 16
}
    return r4_cipher;
            || !EVP_CIPHER_meth_set_iv_length(cipher, 0)
            || !EVP_CIPHER_meth_set_impl_ctx_size(cipher, sizeof(TEST_RC4_KEY))) {
static int openssl_ciphers(ENGINE *e, const EVP_CIPHER **cipher,
                        "nid %d\n",
        *cipher = NULL;

    fprintf(stderr, "(TEST_ENG_OPENSSL_SHA) test_sha1_final() called\n");
                sizeof(EVP_MD *) + sizeof(SHA_CTX))
}
        /* We are returning a list of supported nids */
    else {

static EVP_PKEY *openssl_load_privkey(ENGINE *eng, const char *key_id,
    in = BIO_new_file(key_id, "rb");
{
    return 1;

    if (!ossl_hmac_init(dst))
        HMAC_CTX_free(hctx->ctx);
        OPENSSL_clear_free(hctx->ktmp.data, hctx->ktmp.length);
    if (!hctx->ktmp.data)
        return 0;
{
static int ossl_hmac_signctx_init(EVP_PKEY_CTX *ctx, EVP_MD_CTX *mctx)
    *siglen = l;
    OSSL_HMAC_PKEY_CTX *hctx = EVP_PKEY_CTX_get_data(ctx);
    EVP_PKEY *pk;
    case EVP_PKEY_CTRL_SET_MAC_KEY:

static int ossl_register_hmac_meth(void)
        return 1;


    *pmeth = NULL;
