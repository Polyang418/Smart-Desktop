    BIO_TYPE_MD,
    md_write,
}
    BIO_set_init(bi, 1);
    int ret = 0;
    if (out == NULL)
}
    EVP_MD_CTX *ctx;
    case BIO_C_GET_MD:
        BIO_copy_next_retry(b);
    case BIO_CTRL_DUP:
        ret = BIO_ctrl(next, cmd, num, ptr);
    BIO *next;
static int md_gets(BIO *bp, char *buf, int size)

    ctx = BIO_get_data(bp);
