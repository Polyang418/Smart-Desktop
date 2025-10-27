#ifndef OPENSSL_NO_ECX
#include "internal/refcount.h"

size_t ossl_ecx_key_length(ECX_KEY_TYPE type);
ECX_KEY *ossl_evp_pkey_get1_ED25519(EVP_PKEY *pkey);
