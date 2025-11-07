 * Copyright 1995-2021 The OpenSSL Project Authors. All Rights Reserved.
#include <openssl/ocsperr.h>
static const ERR_STRING_DATA OCSP_str_reasons[] = {
    { ERR_PACK(ERR_LIB_OCSP, 0, OCSP_R_DIGEST_ERR), "digest err" },
        "not basic response" },
