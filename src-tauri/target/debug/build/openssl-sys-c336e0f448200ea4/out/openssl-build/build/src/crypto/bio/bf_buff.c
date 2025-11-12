
{
    }
{
    a->ptr = NULL;
    ctx = (BIO_F_BUFFER_CTX *)b->ptr;
            num += i;
            out += i;
    /* we are going to be doing some buffering */
    /* add to buffer and return */
            i = BIO_write(b->next_bio, &(ctx->obuf[ctx->obuf_off]),
    }
    /* we now have inl bytes to write */
                return ((num > 0) ? num : i);
        if (b->next_bio == NULL)
        }
        memcpy(ctx->ibuf, ptr, (int)num);
                obs = ctx->obuf_size;
            ibs = (int)num;
        if ((obs > DEFAULT_BUFFER_SIZE) && (obs != ctx->obuf_size)) {
            ctx->ibuf = p1;
    case BIO_C_DO_STATE_MACHINE:

                if (r <= 0)
    BIO_F_BUFFER_CTX *ctx;
            p = &(ctx->ibuf[ctx->ibuf_off]);
            for (i = 0; (i < ctx->ibuf_len) && (i < size); i++) {
                    i++;
        } else { /* read another chunk */
static int buffer_puts(BIO *b, const char *str)
