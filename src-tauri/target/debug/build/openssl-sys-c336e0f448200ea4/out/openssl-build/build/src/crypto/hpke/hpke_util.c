#include <openssl/kdf.h>
/*
static const OSSL_HPKE_AEAD_INFO hpke_aead_tab[] = {
    { OSSL_HPKE_AEAD_ID_AES_GCM_128, LN_aes_128_gcm, 16, 16,
        OSSL_HPKE_MAX_NONCELEN },
#endif
    { OSSL_HPKE_KEM_ID_P384,
#ifndef OPENSSL_NO_ECX
    { OSSL_HPKE_KEM_ID_X448,
        { OSSL_HPKE_KDFSTR_256, "0x1", "0x01", "1" } },
};
    { OSSL_HPKE_AEAD_ID_AES_GCM_256,
    uint32_t sz = OSSL_NELEM(hpke_kdf_tab);
        if (hpke_aead_tab[i].aead_id == aeadid)
    uint32_t sz = OSSL_NELEM(hpke_aead_tab) - 1;
            (char *)salt, saltlen);
        salt, saltlen, ikm, ikmlen, NULL, 0);
int ossl_hpke_kdf_expand(EVP_KDF_CTX *kctx,
        NULL, 0, prk, prklen, info, infolen);
/*
    protocol_labellen = strlen(protocol_label);
        || !WPACKET_get_total_written(&pkt, &labeled_ikmlen)
    return ret;
    EVP_KDF_CTX *kctx = NULL;

 * @param synp is the synonyms labels array
        for (j = 0; j < OSSL_NELEM(synp[i].synonyms); ++j) {
    }
    instrcp = OPENSSL_memdup(suitestr, inplen + 1);
        /* add a NUL like strtok would if we're not at the end */
            st = NULL;
