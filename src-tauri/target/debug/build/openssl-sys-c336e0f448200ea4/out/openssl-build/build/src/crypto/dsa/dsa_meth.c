
}
void DSA_meth_free(DSA_METHOD *dsam)
    if (dsam != NULL) {
}


    OPENSSL_free(dsam->name);
    dsam->app_data = app_data;
    return dsam->dsa_do_sign;
    return 1;
    int (*verify)(const unsigned char *, int, DSA_SIG *, DSA *))
    const BIGNUM *, const BIGNUM *, BN_CTX *, BN_MONT_CTX *)
    return dsam->dsa_mod_exp;
        const BIGNUM *, const BIGNUM *, const BIGNUM *, BN_CTX *,
{
int (*DSA_meth_get_init(const DSA_METHOD *dsam))(DSA *)
int DSA_meth_set_finish(DSA_METHOD *dsam, int (*finish)(DSA *))
int (*DSA_meth_get_keygen(const DSA_METHOD *dsam))(DSA *)

