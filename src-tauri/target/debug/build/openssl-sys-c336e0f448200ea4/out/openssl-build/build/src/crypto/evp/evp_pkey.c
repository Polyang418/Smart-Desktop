 *
#include <openssl/rand.h>
#include "crypto/asn1.h"
EVP_PKEY *evp_pkcs82pkey_legacy(const PKCS8_PRIV_KEY_INFO *p8, OSSL_LIB_CTX *libctx,
            goto error;

        return NULL;
    len = encoded_len;
    selection = EVP_PKEY_KEYPAIR | EVP_PKEY_KEY_PARAMETERS;
    OSSL_DECODER_CTX_free(dctx);
     * key to a DER encoded PKCS#8 structure, then convert it to a
        int selection = OSSL_KEYMGMT_SELECT_ALL;
        p8 = PKCS8_PRIV_KEY_INFO_new();
{
        return EVP_KEYMGMT_get0_name(key->keymgmt);

    return NULL;
