#ifndef OPENSSL_NO_DES
#include "crypto/evp.h"
            &data(ctx)->ks3,
    if (SPARC_DES_CAPABLE) {
            return 1;
        }
    /* Decrypt final block which will be IV */
        OPENSSL_cleanse(out, inl - 16);
    return (int)(inl + 16);
