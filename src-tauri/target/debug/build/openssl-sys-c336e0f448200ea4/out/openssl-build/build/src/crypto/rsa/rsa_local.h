    BIGNUM *d;


     * There are two structures for the same thing, used in different cases.
     */
    RSA_PSS_PARAMS *pss;
    /* Used to cache montgomery values */
    int (*rsa_pub_dec)(int flen, const unsigned char *from,
    int (*rsa_priv_enc)(int flen, const unsigned char *from,
    int (*rsa_keygen)(RSA *rsa, int bits, BIGNUM *e, BN_GENCB *cb);
    BIGNUM *e_value,
int ossl_rsa_sp800_56b_validate_strength(int nbits, int strength);
    int nbits);
int ossl_rsa_get_lcm(BN_CTX *ctx, const BIGNUM *p, const BIGNUM *q,
int ossl_rsa_check_crt_components(const RSA *rsa, BN_CTX *ctx);
