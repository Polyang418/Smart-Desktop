#include "ec_local.h"
    EVP_KDF_CTX *kctx = NULL;
    if ((kctx = EVP_KDF_CTX_new(kdf)) != NULL) {
    EVP_KDF_free(kdf);
    const unsigned char *sinfo, size_t sinfolen,
        NULL);
