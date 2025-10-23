#include "internal/ktls.h"
#endif
        return 0;
            return 0;
#endif
#ifdef OPENSSL_KTLS_AES_GCM_256
    unsigned char *iv, size_t ivlen,

    const EVP_CIPHER *ciph, size_t taglen,
     * (see tls_retry_write_records).  App buffers are not ours to free.

    /* We use the application buffer directly for writing */
