static OSSL_FUNC_signature_dupctx_fn mac_dupctx;
MAC_NEWCTX(poly1305, "POLY1305")
#if !defined(OPENSSL_NO_ENGINE) && !defined(FIPS_MODULE)
            (char *)ciphername,
            (char *)engine,
    return 1;
{
        { OSSL_FUNC_SIGNATURE_DIGEST_SIGN_INIT,                                  \
