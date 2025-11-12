 * Copyright 1995-2026 The OpenSSL Project Authors. All Rights Reserved.
static int linebuffer_read(BIO *h, char *buf, int size);

};
{
    char *obuf; /* the output char array */

        OPENSSL_free(ctx);
    ctx->obuf_len = 0;
            i = ctx->obuf_size - ctx->obuf_len;
                    return ((num > 0) ? num : i);
            inl -= i;
    /*
     * free up some space in our obuf so we can make forward progress.
        ctx->obuf_len += (int)to_copy;

    long ret = 1;
        break;
        if (ctx->obuf != p) {
    case BIO_CTRL_FLUSH:
            BIO_clear_retry_flags(b);
        BIO_copy_next_retry(b);
        break;
}
