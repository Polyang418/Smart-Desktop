 * Copyright 2020-2024 The OpenSSL Project Authors. All Rights Reserved.
#include "prov/ciphercommon.h"
typedef struct prov_cipher_null_ctx_st {
{
    if (!ctx->enc && ctx->tlsmacsize > 0) {
        ERR_raise(ERR_LIB_PROV, PROV_R_FAILED_TO_SET_PARAMETER);
        return 0;
{
    { OSSL_FUNC_CIPHER_NEWCTX,
        (void (*)(void))null_gettable_ctx_params },
