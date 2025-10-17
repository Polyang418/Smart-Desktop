#include "internal/bio.h"
        } else {
    BIO_copy_next_retry(b);
        return callback_ex(b, BIO_CB_CTRL | BIO_CB_RETURN, (const char *)c, 0,
