        if (key->md_big == key->md) {
            if (EVP_DigestInit_ex2(ret->md_big_ctx, key->md_big, NULL) != 1)
    }
    ret->hmac_digest_used = src->hmac_digest_used;
    return NULL;
{
    EVP_MD_CTX_free(ctx->md_ctx);
