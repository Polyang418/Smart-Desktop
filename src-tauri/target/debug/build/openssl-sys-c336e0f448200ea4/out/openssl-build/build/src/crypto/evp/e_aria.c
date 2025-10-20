        NULL,                                                                         \
        return 1;

        || len < (EVP_GCM_TLS_EXPLICIT_IV_LEN + EVP_GCM_TLS_TAG_LEN))
        memcpy(out, EVP_CIPHER_CTX_buf_noconst(ctx),
