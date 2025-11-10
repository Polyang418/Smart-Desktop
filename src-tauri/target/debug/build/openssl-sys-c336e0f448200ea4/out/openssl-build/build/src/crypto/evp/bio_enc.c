#include "internal/bio.h"
    int ok; /* bad decrypt */
} BIO_ENC_CTX;
    NULL, /* enc_gets, */
        return 0;


                ctx->read_end += i;
        } else {
                        (unsigned char *)out, &buf_len,
                    return 0;
                outl -= buf_len;
                    ctx->read_start, i)) {
        }
    return ((ret == 0) ? ctx->cont : ret);
            return i;
        while (n > 0) {
    BIO_copy_next_retry(b);
    int pend;
             * progress writing pending data.
            if (ret <= 0)
        break;
        break;
    }
}
int BIO_set_cipher(BIO *b, const EVP_CIPHER *c, const unsigned char *k,
    long (*callback)(struct bio_st *, int, const char *, int, long, long) = NULL;
#ifndef OPENSSL_NO_DEPRECATED_3_0
        callback = BIO_get_callback(b);
        return callback_ex(b, BIO_CB_CTRL | BIO_CB_RETURN, (const char *)c, 0,
