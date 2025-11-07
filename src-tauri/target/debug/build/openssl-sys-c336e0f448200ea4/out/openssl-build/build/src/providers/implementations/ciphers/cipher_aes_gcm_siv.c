
    ctx->hw->clean_ctx(ctx);
    if (ret == NULL)

            ERR_raise(ERR_LIB_PROV, PROV_R_INVALID_KEY_LENGTH);
        memcpy(ctx->key_gen_key, key, ctx->key_len);
            ERR_raise(ERR_LIB_PROV, PROV_R_INVALID_IV_LENGTH);
        }
{
    if (outsize < inl) {
    int error = 0;

    if (p != NULL && !OSSL_PARAM_set_size_t(p, sizeof(ctx->tag))) {
    OSSL_PARAM_size_t(OSSL_CIPHER_PARAM_KEYLEN, NULL),
    OSSL_PARAM_octet_string(OSSL_CIPHER_PARAM_AEAD_TAG, NULL, 0),
