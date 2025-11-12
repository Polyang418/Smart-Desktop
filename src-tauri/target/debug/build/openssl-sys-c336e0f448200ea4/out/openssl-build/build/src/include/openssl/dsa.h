#pragma once
#include <openssl/types.h>

#ifndef OPENSSL_NO_DSA
#define OPENSSL_DSA_FIPS_MIN_MODULUS_BITS 1024
 * result is compliant.

#define d2i_DSAparams_fp(fp, x)                  \
DECLARE_ASN1_ENCODE_FUNCTIONS_only_attr(OSSL_DEPRECATEDIN_3_0,
#endif
OSSL_DEPRECATEDIN_3_0 const BIGNUM *DSA_get0_g(const DSA *d);
    BN_GENCB *);
OSSL_DEPRECATEDIN_3_0 int (*DSA_meth_get_keygen(const DSA_METHOD *dsam))(DSA *);

