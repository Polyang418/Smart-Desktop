/*
#include <stdio.h>
#include <openssl/pkcs12.h>
#include "p12_local.h"

}
        if (psalt)
            *piter = NULL;
        return 0;

    }
static int PBMAC1_PBKDF2_HMAC(OSSL_LIB_CTX *ctx, const char *propq,
    int keylen = 0;
    if (pbkdf2_param->salt == NULL
err:

        return 0;
            goto err;
                keylen, key, md)) {
            goto err;
    } else {
        if (pbmac1_kdf_nid != NID_undef) {
                ERR_raise(ERR_LIB_PKCS12, PKCS12_R_KEY_GEN_ERROR);
    unsigned char *mac, unsigned int *maclen)
    return pkcs12_gen_mac(p12, pass, passlen, mac, maclen, NID_undef, NID_undef, NULL);
        if (param == NULL) {
        }
    } else {
    }
        return 0;
    int id, int iter, int keylen,
}
    if ((p12->mac->salt->data = OPENSSL_malloc(saltlen)) == NULL)
    p12->mac->salt->length = saltlen;
    int prf_md_nid = NID_undef, prf_nid = NID_undef, hmac_nid;
    if (salt == NULL) {
        known_salt = OPENSSL_malloc(saltlen);

