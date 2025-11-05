 * Copyright 2024 The OpenSSL Project Authors. All Rights Reserved.
 */
#include <openssl/core_names.h>
#include "internal/cryptlib.h"
    OPENSSL_free(cb);
    if (cb != NULL)
        *cb = (icb != NULL ? icb->cb : NULL);
}
