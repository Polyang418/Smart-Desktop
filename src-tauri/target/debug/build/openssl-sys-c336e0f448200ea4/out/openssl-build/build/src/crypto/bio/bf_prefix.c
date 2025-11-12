    prefix_callback_ctrl,
    return &prefix_meth;

    OPENSSL_free(ctx->prefix);
static int prefix_read(BIO *b, char *in, size_t size, size_t *numread)

                && !BIO_write_ex(BIO_next(b), ctx->prefix, strlen(ctx->prefix),
            ctx->linestart = 1;
        break;
    case BIO_CTRL_SET_INDENT:
    default:
        }
    return BIO_callback_ctrl(BIO_next(b), cmd, fp);
