 * this file except in compliance with the License.  You can obtain a copy
 * https://www.openssl.org/source/license.html
static OSSL_FUNC_signature_newctx_fn mac_hmac_newctx;
static OSSL_FUNC_signature_dupctx_fn mac_dupctx;
static OSSL_FUNC_signature_set_ctx_params_fn mac_set_ctx_params;
    char *propq;
    EVP_MAC *mac = NULL;
    if (!ossl_prov_is_running())
MAC_NEWCTX(siphash, "SIPHASH")
MAC_NEWCTX(poly1305, "POLY1305")
    const char *ciphername = NULL, *engine = NULL;
#if !defined(OPENSSL_NO_ENGINE) && !defined(FIPS_MODULE)
            (char *)ciphername,
            (char *)engine,
    return 1;


    PROV_MAC_CTX *ctx = (PROV_MAC_CTX *)vpmacctx;
static int mac_set_ctx_params(void *vpmacctx, const OSSL_PARAM params[])
{
        { OSSL_FUNC_SIGNATURE_DIGEST_SIGN_INIT,                                  \
