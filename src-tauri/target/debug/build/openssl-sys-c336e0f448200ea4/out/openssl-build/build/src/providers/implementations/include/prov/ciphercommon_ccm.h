/*-
 */
} S390X_KMAC_PARAMS;
OSSL_FUNC_cipher_update_fn ossl_ccm_stream_update;
OSSL_FUNC_cipher_cipher_fn ossl_ccm_cipher;
OSSL_FUNC_cipher_settable_ctx_params_fn ossl_ccm_settable_ctx_params;
int ossl_ccm_generic_setiv(PROV_CCM_CTX *ctx, const unsigned char *nonce,
int ossl_ccm_generic_gettag(PROV_CCM_CTX *ctx, unsigned char *tag, size_t tlen);
