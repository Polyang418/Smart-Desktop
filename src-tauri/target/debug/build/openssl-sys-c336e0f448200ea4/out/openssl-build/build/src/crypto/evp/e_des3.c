#ifndef OPENSSL_NO_DES
#include "crypto/evp.h"
#include "evp_local.h"
void des_t4_key_expand(const void *key, DES_key_schedule *ks);
static int des_ede_init_key(EVP_CIPHER_CTX *ctx, const unsigned char *key,
{
            &data(ctx)->ks3, EVP_CIPHER_CTX_is_encrypting(ctx));
            &data(ctx)->ks3,
            (DES_cblock *)ctx->iv,
    const unsigned char *in, size_t inl)
}
    dat->stream.cbc = NULL;
    if (SPARC_DES_CAPABLE) {
        if (mode == EVP_CIPH_CBC_MODE) {
            memcpy(&dat->ks3, &dat->ks1, sizeof(dat->ks1));
            return 1;
        }
static int des_ede3_unwrap(EVP_CIPHER_CTX *ctx, unsigned char *out,
    /*
    /* Decrypt final block which will be IV */
    /* Reverse order of everything */
        OPENSSL_cleanse(out, inl - 16);
    if (RAND_bytes(ctx->iv, 8) <= 0)
    return (int)(inl + 16);
