 *
 * Licensed under the Apache License 2.0 (the "License").  You may not use
 */
#include "prov/ciphercommon_gcm.h"

typedef struct prov_sm4_gcm_ctx_st {
    PROV_GCM_CTX base; /* must be first entry in struct */
        SM4_KEY ks;
} PROV_SM4_GCM_CTX;

