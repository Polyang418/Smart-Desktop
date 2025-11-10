#include <string.h>
{
static ossl_inline int xof_digest_4(EVP_MD_CTX *ctx,
slh_hmsg_shake(SLH_DSA_HASH_CTX *ctx, const uint8_t *r,

    size_t n = params->n;
    int ret;
do_hash(EVP_MD_CTX *ctx, size_t n, const uint8_t *pk_seed, const uint8_t *adrs,
    uint8_t *out, size_t out_len)
static int
{
            slh_f_shake,
