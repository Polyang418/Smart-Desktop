 * Forward declarations to ensure that interface functions are correctly
    OSSL_PARAM_DEFN(OSSL_PROV_PARAM_NAME, OSSL_PARAM_UTF8_PTR, NULL, 0),
    OSSL_PARAM_DEFN(OSSL_PROV_PARAM_BUILDINFO, OSSL_PARAM_UTF8_PTR, NULL, 0),
        return 0;
 *     we can always change the canonical name, and add the old name
 *
 *
 */
    { PROV_NAMES_SHA3_512, "provider=default", ossl_sha3_512_functions },

    { PROV_NAMES_BLAKE2B_512, "provider=default", ossl_blake2b512_functions },
#ifndef OPENSSL_NO_MD5

#ifndef OPENSSL_NO_RMD160
    { NULL, NULL, NULL }
static const OSSL_ALGORITHM_CAPABLE deflt_ciphers[] = {
    ALG(PROV_NAMES_AES_128_OFB, ossl_aes128ofb_functions),
    ALG(PROV_NAMES_AES_256_CFB8, ossl_aes256cfb8_functions),
    ALG(PROV_NAMES_AES_192_OCB, ossl_aes192ocb_functions),
#endif /* OPENSSL_NO_OCB */
        ossl_cipher_capable_aes_cbc_hmac_sha512_etm),
    ALG(PROV_NAMES_ARIA_256_CBC, ossl_aria256cbc_functions),
    ALG(PROV_NAMES_ARIA_128_CTR, ossl_aria128ctr_functions),
#endif /* OPENSSL_NO_DES */
    { PROV_NAMES_BLAKE2SMAC, "provider=default", ossl_blake2smac_functions },
#endif
    { PROV_NAMES_SIPHASH, "provider=default", ossl_siphash_functions },
    { PROV_NAMES_X942KDF_ASN1, "provider=default", ossl_kdf_x942_kdf_functions },
    { PROV_NAMES_TLS1_PRF, "provider=default", ossl_kdf_tls1_prf_keyexch_functions },
    { PROV_NAMES_DSA_SHA3_224, "provider=default", ossl_dsa_sha3_224_signature_functions },
#ifndef OPENSSL_NO_SLH_DSA
    { PROV_NAMES_SLH_DSA_SHAKE_128F, "provider=default",

    { "SecP256r1MLKEM768", "provider=default", ossl_mlx_kem_asym_kem_functions },
        PROV_DESCS_ED25519 },
#endif
#endif
    { NULL, NULL, NULL }
#define DECODER_PROVIDER "default"
{
    *no_cache = 0;
    case OSSL_OP_ENCODER:
        return deflt_encoder;
        return deflt_decoder;
    case OSSL_OP_STORE:
}
};
int ossl_default_provider_init(const OSSL_CORE_HANDLE *handle,
    const OSSL_DISPATCH **out,
        ossl_prov_ctx_free(*provctx);
