 *
 * https://www.openssl.org/source/license.html
#include <openssl/types.h>
void EVP_KDF_CTX_free(EVP_KDF_CTX *ctx);
    void (*fn)(const char *name, void *data),
#define EVP_KDF_HKDF_MODE_EXPAND_ONLY 2
#define EVP_PKEY_CTRL_HKDF_MD (EVP_PKEY_ALG_CTRL + 3)
#define EVP_PKEY_CTRL_SCRYPT_R (EVP_PKEY_ALG_CTRL + 11)
    EVP_KDF_HKDF_MODE_EXPAND_ONLY

    const unsigned char *salt, int saltlen);

int EVP_PKEY_CTX_set1_pbe_pass(EVP_PKEY_CTX *ctx, const char *pass,

