 * Copyright 1998-2025 The OpenSSL Project Authors. All Rights Reserved.
#include "crypto/cryptlib.h"
#else
#endif

typedef size_t (*freeDStream_ft)(ZSTD_DStream *);
static CStreamInSize_ft p_CStreamInSize = NULL;
#define ZSTD_endStream p_endStream
#endif
    if (state->decompressor == NULL)
}

    inbuf.src = in;
    inbuf.size = ilen;
        return -1;
{
}
static COMP_METHOD zstd_oneshot_method = {


        || p_compress == NULL || p_createDStream == NULL || p_initDStream == NULL
        ossl_comp_zstd_cleanup();
#endif
void ossl_comp_zstd_cleanup(void)
#else
}
{
            /* No more output space */
        } while (ctx->decompress.inbuf.pos < ctx->decompress.inbuf.size);
         */
}
static int bio_zstd_write(BIO *b, const char *in, int inl)
    ctx = BIO_get_data(b);
                (int)(ctx->compress.outbuf.pos - ctx->compress.write_pos));
        ctx->compress.outbuf.pos = 0;
            ERR_add_error_data(1, ZSTD_getErrorName(zret));
    /* If no data written or already flush show success */
        return 1;
            return 0;
            if (*ip == 0)
                tmp = OPENSSL_realloc(ctx->decompress.buffer, ibs);
        break;
            ret = 1;
