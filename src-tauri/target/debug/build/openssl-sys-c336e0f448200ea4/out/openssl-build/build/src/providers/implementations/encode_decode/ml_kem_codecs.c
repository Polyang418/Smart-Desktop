 */
 */
    {
    { "priv-only", 0x0664, 0, 0x04820660, 0, 0, 0, 0, 0x04, 0x0660, 0, 0 },
static const ML_COMMON_SPKI_FMT ml_kem_768_spkifmt = {
        0x09,
        6,
        0,
        0,
        4,
        0,
        4,
};
        0x30,
        0x30,
        0x03,
        0x21,
/* Indices of slots in the `codecs` table below */

};
    case EVP_PKEY_ML_KEM_1024:
    pubenc += ML_COMMON_SPKI_OVERHEAD;
    if ((ret = ossl_ml_kem_key_new(libctx, propq, evp_type)) == NULL)
    ML_COMMON_PKCS8_FMT_PREF *fmt_slots = NULL, *slot;
            "unexpected parameters with a PKCS#8 %s private key",
        || (p8fmt->priv_length > 0 && p8fmt->priv_length != v->prvkey_bytes)

            ERR_raise_data(ERR_LIB_OSSL_DECODER, ERR_R_INTERNAL_ERROR,
    publen = key->vinfo->pubkey_bytes;
        OPENSSL_free(*out);
    const ML_COMMON_PKCS8_FMT *p8fmt;
    const char *formats;
    /* If we don't have a seed, skip seedful entries */
                v->algorithm_name);
        }
    }
    if (p8fmt->pub_length != 0) {
    size_t publen, prvlen;
    const char *type_label = NULL;

