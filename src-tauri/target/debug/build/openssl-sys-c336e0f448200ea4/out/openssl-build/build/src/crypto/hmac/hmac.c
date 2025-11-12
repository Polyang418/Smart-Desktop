 */
 * HMAC low level APIs are deprecated for public use, but still ok for internal
#include <string.h>
    const EVP_MD *md, ENGINE *impl)
    if (md != NULL)
        for (i = 0; i < HMAC_MAX_MD_CBLOCK_SIZE; i++)
        if (!EVP_DigestInit_ex(ctx->o_ctx, md, impl)
{
        return 0;
    if (!ctx->md)
        goto err;
err:
        if (!HMAC_CTX_reset(ctx)) {
    EVP_MD_CTX_reset(ctx->o_ctx);

    hmac_ctx_cleanup(dctx);

    const unsigned char *data, size_t data_len,
            key, key_len, data, data_len,
    }

    EVP_MD_CTX_set_flags(ctx->i_ctx, flags);
