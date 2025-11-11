/*

#ifndef STATIC_LEGACY
};
static const OSSL_PARAM *legacy_gettable_params(void *provctx)
    if (p != NULL && !OSSL_PARAM_set_utf8_ptr(p, OPENSSL_VERSION_STR))
    return 1;
    ALG(PROV_NAMES_MD4, ossl_md4_functions),
    ALG(PROV_NAMES_RIPEMD_160, ossl_ripemd160_functions),
    ALG(PROV_NAMES_IDEA_OFB, ossl_idea128ofb64_functions),
#ifndef OPENSSL_NO_RC2
    ALG(PROV_NAMES_RC4, ossl_rc4128_functions),
#endif /* OPENSSL_NO_MD5 */
    ALG(PROV_NAMES_DESX_CBC, ossl_tdes_desx_cbc_functions),
    ALG(PROV_NAMES_PVKKDF, ossl_kdf_pvk_functions),
{
            break;
        }
        || (libctx = OSSL_LIB_CTX_new_child(handle, in)) == NULL) {
        OSSL_LIB_CTX_free(libctx);

 * upcalls.
 * For ERR functions, we pass a NULL context.  This is valid to do as long
}
