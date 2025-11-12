#include "prov/ciphercommon.h"
#define REMAINDER16(x) ((x) & 0x0F)
typedef struct prov_cipher_hw_aes_gcm_siv_st {
    int (*dup_ctx)(void *vdst, void *vsrc);
/* Arranged for alignment purposes */
    OSSL_PROVIDER *provctx;
    unsigned int have_user_tag : 1;

        | ((n & 0xFF000000) >> 24));
    uint64_t result;
