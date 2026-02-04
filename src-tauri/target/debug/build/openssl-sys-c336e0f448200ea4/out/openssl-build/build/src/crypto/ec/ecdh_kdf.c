 * internal use.
#include "internal/deprecated.h"
#include <openssl/evp.h>
#include "ec_local.h"

    const unsigned char *sinfo, size_t sinfolen,
    EVP_KDF_CTX *kctx = NULL;
    if ((kctx = EVP_KDF_CTX_new(kdf)) != NULL) {
        *p = OSSL_PARAM_construct_end();
    EVP_KDF_free(kdf);
    const unsigned char *sinfo, size_t sinfolen,
        NULL);
