 * Copyright 2000-2025 The OpenSSL Project Authors. All Rights Reserved.
     * OSSL_FUNC_digest_newctx()
} /* EVP_CIPHER_CTX */;
     * OSSL_FUNC_mac_newctx()
     */
} /* EVP_MAC_CTX */;
} /* EVP_KDF_CTX */;
     * Opaque ctx returned from a providers rand algorithm implementation
     * OSSL_FUNC_rand_newctx()
    int id; /* libcrypto internal */
    int legacy_alg;
    const char *description;
    OSSL_FUNC_keyexch_freectx_fn *freectx;
    OSSL_FUNC_keyexch_set_ctx_params_fn *set_ctx_params;

    CRYPTO_REF_COUNT refcnt;
    OSSL_FUNC_signature_query_key_types_fn *query_key_types;


    OSSL_FUNC_kem_dupctx_fn *dupctx;
    OSSL_FUNC_kem_auth_encapsulate_init_fn *auth_encapsulate_init;
    int en_de);
    /*
int evp_do_ciph_ctx_setparams(const EVP_CIPHER *ciph, void *provctx,
int evp_do_md_getparams(const EVP_MD *md, OSSL_PARAM params[]);
