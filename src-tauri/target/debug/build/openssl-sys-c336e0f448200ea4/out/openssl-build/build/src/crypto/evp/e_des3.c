#ifndef OPENSSL_NO_DES
#include "crypto/evp.h"
#include "evp_local.h"
            &data(ctx)->ks3, EVP_CIPHER_CTX_is_encrypting(ctx));
            &data(ctx)->ks3,
}
    if (SPARC_DES_CAPABLE) {
            return 1;
        }
    /* Decrypt final block which will be IV */
        OPENSSL_cleanse(out, inl - 16);
    if (RAND_bytes(ctx->iv, 8) <= 0)
    return (int)(inl + 16);
