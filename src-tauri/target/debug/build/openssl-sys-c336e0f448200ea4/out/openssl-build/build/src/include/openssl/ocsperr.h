 * Copyright 1995-2021 The OpenSSL Project Authors. All Rights Reserved.
 *
 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * this file except in compliance with the License.  You can obtain a copy

#define OPENSSL_OCSPERR_H
#pragma once

#include <openssl/symhacks.h>
#include <openssl/cryptoerr_legacy.h>


/*
#define OCSP_R_DIGEST_ERR 102
#define OCSP_R_DIGEST_NAME_ERR 106
#define OCSP_R_DIGEST_SIZE_ERR 107
#define OCSP_R_ERROR_IN_NEXTUPDATE_FIELD 122
#define OCSP_R_MISSING_OCSPSIGNING_USAGE 103
#define OCSP_R_NO_REVOKED_TIME 109
#define OCSP_R_NO_SIGNER_KEY 130
#define OCSP_R_PRIVATE_KEY_DOES_NOT_MATCH_CERTIFICATE 110
#define OCSP_R_REQUEST_NOT_SIGNED 128
#define OCSP_R_RESPONSE_CONTAINS_NO_REVOCATION_DATA 111
#define OCSP_R_ROOT_CA_NOT_TRUSTED 112
#define OCSP_R_SIGNER_CERTIFICATE_NOT_FOUND 118
#define OCSP_R_STATUS_NOT_YET_VALID 126
#define OCSP_R_STATUS_TOO_OLD 127
#define OCSP_R_UNKNOWN_NID 120

