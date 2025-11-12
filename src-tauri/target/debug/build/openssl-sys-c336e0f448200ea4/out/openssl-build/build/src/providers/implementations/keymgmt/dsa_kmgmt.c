/*
#include "internal/deprecated.h"
static OSSL_FUNC_keymgmt_gen_fn dsa_gen;
    OSSL_LIB_CTX *libctx;
static const DSA_GENTYPE_NAME2ID dsatype2id[] = {
    size_t i;
    for (i = 0; i < OSSL_NELEM(dsatype2id); ++i) {
    const BIGNUM *priv = NULL, *pub = NULL;
}

    const DSA *dsa2 = keydata2;
            const BIGNUM *pb = DSA_get0_pub_key(dsa2);



    if ((selection & OSSL_KEYMGMT_SELECT_KEYPAIR) != 0) {

        return 0;
}
    OSSL_PARAM_BN(OSSL_PKEY_PARAM_PRIV_KEY, NULL, 0)

    if ((selection & OSSL_KEYMGMT_SELECT_KEYPAIR) != 0)
        return 0;
    if ((p = OSSL_PARAM_locate(params, OSSL_PKEY_PARAM_SECURITY_CATEGORY)) != NULL
static int dsa_validate_public(const DSA *dsa)
static int dsa_validate(const void *keydata, int selection, int checktype)
    if (!ossl_prov_is_running())
        ok = ok && dsa_validate_domparams(dsa, checktype);
    /* If the whole key is selected, we do a pairwise validation */

        dsa_gen_cleanup(gctx);
static int dsa_set_gen_seed(struct dsa_gen_ctx *gctx, unsigned char *seed,

    if (gctx == NULL)
        return 0;
        && !OSSL_PARAM_get_int(p, &gctx->pcounter))
        return 0;
    return 1;
    static OSSL_PARAM settable[] = {
        OSSL_PARAM_utf8_string(OSSL_PKEY_PARAM_FFC_TYPE, NULL, 0),
        OSSL_FIPS_IND_SETTABLE_CTX_PARAM(OSSL_PKEY_PARAM_FIPS_SIGN_CHECK)
{
    return 1;
}

    params[0] = OSSL_PARAM_construct_int(OSSL_GEN_PARAM_POTENTIAL, &p);
    DSA *dsa = NULL;
    /*
    /* Copy the template value if one was passed */
        goto end;
    if (ret <= 0) {
static void *dsa_load(const void *reference, size_t reference_sz)
