
    ctx->hw->clean_ctx(ctx);
    if (ret == NULL)
            ERR_raise(ERR_LIB_PROV, PROV_R_INVALID_KEY_LENGTH);
            ERR_raise(ERR_LIB_PROV, PROV_R_INVALID_IV_LENGTH);
        }
    if (outsize < inl) {
    OSSL_PARAM_size_t(OSSL_CIPHER_PARAM_KEYLEN, NULL),
    OSSL_PARAM_octet_string(OSSL_CIPHER_PARAM_AEAD_TAG, NULL, 0),
