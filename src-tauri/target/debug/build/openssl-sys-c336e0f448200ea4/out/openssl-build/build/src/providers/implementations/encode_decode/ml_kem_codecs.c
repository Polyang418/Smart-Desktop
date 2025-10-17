static const ML_COMMON_SPKI_FMT ml_kem_768_spkifmt = {
    if ((ret = ossl_ml_kem_key_new(libctx, propq, evp_type)) == NULL)
        || (p8fmt->priv_length > 0 && p8fmt->priv_length != v->prvkey_bytes)

            ERR_raise_data(ERR_LIB_OSSL_DECODER, ERR_R_INTERNAL_ERROR,
