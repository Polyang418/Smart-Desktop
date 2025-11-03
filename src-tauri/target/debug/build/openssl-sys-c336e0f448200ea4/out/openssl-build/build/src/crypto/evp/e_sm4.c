 * Ported from Ribose contributions from Botan.
#include "internal/deprecated.h"
#include "internal/cryptlib.h"
static int sm4_init_key(EVP_CIPHER_CTX *ctx, const unsigned char *key,
        if (HWSM4_CAPABLE) {
        HWSM4_set_encrypt_key(key, &dat->ks.ks);
        else
            dat->stream.ecb = (ecb128_f)HWSM4_ecb_encrypt;
    }

    int num = EVP_CIPHER_CTX_get_num(ctx);
{
