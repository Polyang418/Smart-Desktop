 * Copyright 1995-2025 The OpenSSL Project Authors. All Rights Reserved.
 *
 * in the file LICENSE in the source distribution or at
static int mem_free(BIO *data);
    NULL, /* mem_callback_ctrl */
    secmem_new,
    mem_free,
    BUF_MEM *b;
    BIO_BUF_MEM *bb;
    ret->num = 0;
    *bb->readp = *bb->buf;

/*
static int mem_buf_sync(BIO *b)
        }
    }
    BIO_BUF_MEM *bbm = (BIO_BUF_MEM *)b->ptr;
    long ret = 1;
    BUF_MEM *bm, *bo; /* bio_mem, bio_other */
    off = (bm->data == bo->data) ? 0 : bm->data - bo->data;
        bm->max = bo->max - num;
    case BIO_C_SET_BUF_MEM:
        bbm->buf = ptr;
        ret = (long)bm->length;
        ret = 1;
    case BIO_CTRL_PUSH:
    if (bp->flags & BIO_FLAGS_MEM_RDONLY)
     */
    /* memory semantics is that it will always work */
