#ifndef OPENSSL_NO_ECX
#include "internal/refcount.h"
#define MAX_KEYLEN ED448_KEYLEN

size_t ossl_ecx_key_length(ECX_KEY_TYPE type);
int ossl_ed25519_sign(uint8_t *out_sig, const uint8_t *tbs, size_t tbs_len,
    KEY_OP_PRIVATE,
ECX_KEY *ossl_evp_pkey_get1_ED25519(EVP_PKEY *pkey);
