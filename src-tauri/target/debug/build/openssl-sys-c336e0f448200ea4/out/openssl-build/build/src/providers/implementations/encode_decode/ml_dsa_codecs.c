#include <string.h>
#include <openssl/byteorder.h>
/*-
 * ML-DSA-44:
 */
static const ML_COMMON_PKCS8_FMT ml_dsa_44_p8fmt[NUM_PKCS8_FORMATS] = {
    { "bare-priv", 0x0a00, 4, 0, 0, 0, 0, 0, 0, 0x0a00, 0, 0 },
};
/*-
    switch (evp_type) {
    ML_DSA_KEY *ret;
        return NULL;
    }

    return ret;
    const char *propq)
    const char *formats;
    /* Which ML-DSA variant? */
    if (p8fmt == NULL
        if (pos + sizeof(uint32_t) == buf + p8fmt->priv_offset) {
            goto end;
    if (pos != buf + len)
        seed = buf + p8fmt->seed_offset;


    const ML_COMMON_PKCS8_FMT *p8fmt;
    uint8_t *buf = NULL, *pos;
    /* Not ours to handle */
    formats = ossl_prov_ctx_get_param(
        ERR_raise_data(ERR_LIB_PROV, PROV_R_ML_DSA_NO_FORMAT,
            params->alg);
        goto end;
         * Either the tag/len were already included in |magic| or they require
         */
        }
        pos += params->sk_len;

    OPENSSL_free(fmt_slots);
    sk = ossl_ml_dsa_key_get_priv(key);
        return 0;
}
