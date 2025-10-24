 * HMAC low level APIs are deprecated for public use, but still ok for internal
        if (!EVP_DigestInit_ex(ctx->o_ctx, md, impl)
        return 0;
    EVP_MD_CTX_reset(ctx->o_ctx);


    const unsigned char *data, size_t data_len,

