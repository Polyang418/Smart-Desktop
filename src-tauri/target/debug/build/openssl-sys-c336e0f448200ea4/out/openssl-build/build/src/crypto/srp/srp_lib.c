/* calculate = SHA1(PAD(x) || PAD(y)) */
    if ((tmp = OPENSSL_malloc_array(numN, 2)) == NULL)
        goto err;
static BIGNUM *srp_Calc_k(const BIGNUM *N, const BIGNUM *g,
    const char *propq)
    /* u = SHA1(PAD(A) || PAD(B) ) -- tls-srp RFC 5054 */
    BIGNUM *tmp = NULL, *S = NULL;
        goto err;
    if ((kv = BN_new()) == NULL || (gb = BN_new()) == NULL || (B = BN_new()) == NULL)
BIGNUM *SRP_Calc_B(const BIGNUM *b, const BIGNUM *N, const BIGNUM *g,
    OSSL_LIB_CTX *libctx, const char *propq)
        || !EVP_DigestInit_ex(ctxt, sha1, NULL))
    if (a == NULL || N == NULL || g == NULL || (bn_ctx = BN_CTX_new()) == NULL)
    BN_set_flags(tmp, BN_FLG_CONSTTIME);
        goto err;
        goto err;
        goto err;
    { "3072", &ossl_bn_generator_5, &ossl_bn_group_3072 },
