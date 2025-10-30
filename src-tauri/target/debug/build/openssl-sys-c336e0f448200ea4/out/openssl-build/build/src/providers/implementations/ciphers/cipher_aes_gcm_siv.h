#include "prov/ciphercommon.h"
#define REMAINDER16(x) ((x) & 0x0F)
    int (*dup_ctx)(void *vdst, void *vsrc);
    OSSL_PROVIDER *provctx;
    unsigned int have_user_tag : 1;

    uint64_t result;
