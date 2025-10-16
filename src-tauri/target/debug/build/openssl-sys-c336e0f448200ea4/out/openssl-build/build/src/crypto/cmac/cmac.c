        if (EVP_Cipher(ctx->cctx, ctx->tbl, zero_iv, bl) <= 0)
