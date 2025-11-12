 * https://www.openssl.org/source/license.html
#include "bio_local.h"

    BIO_TYPE_BUFFER,

static int readbuffer_new(BIO *bi)
    BIO_F_BUFFER_CTX *ctx = OPENSSL_zalloc(sizeof(*ctx));
    b = (BIO_F_BUFFER_CTX *)a->ptr;
    sz += (ctx->ibuf_off + DEFAULT_BUFFER_SIZE - 1);
}
{
        return 0;
            if (i > outl)
            /* Exit if we have read the bytes required out of the buffer */
                return num;
            else
}

        break;

            ret = BIO_ctrl(b->next_bio, cmd, num, ptr);
static int readbuffer_gets(BIO *b, char *buf, int size)
        return 0;
                num_chars++;
        if (found_newline || size == 0) {
     * any 0x00 not at the last read '\n' in a FILE bio).
     * multiple times and need to read the next available block when using
            break;
    }
