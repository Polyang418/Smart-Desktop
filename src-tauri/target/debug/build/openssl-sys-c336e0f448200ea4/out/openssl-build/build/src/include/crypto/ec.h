 *
int evp_pkey_ctx_set_ec_param_enc_prov(EVP_PKEY_CTX *ctx, int param_enc);
 *  - x is included in the range [1, EC_GROUP::order).
    const EVP_MD *md, OSSL_LIB_CTX *libctx,
int ossl_ec_key_private_check(const EC_KEY *eckey);
int ossl_ec_key_otherparams_fromdata(EC_KEY *ec, const OSSL_PARAM params[]);
    const char *propq);
int ossl_ecdsa_deterministic_sign(const unsigned char *dgst, int dlen,
    const char *digestname,
