 *
#include "internal/ktls.h"
 */
#endif
        return 0;
        || EVP_MD_is_a(md, "SHA2-384"))
            return 0;
    }
static int ktls_int_check_supported_cipher(OSSL_RECORD_LAYER *rl,
    }
#endif

#ifdef OPENSSL_KTLS_AES_GCM_256
            return 0;
        memcpy(crypto_info->gcm256.iv, eiv, TLS_CIPHER_AES_GCM_256_IV_SIZE);
    unsigned char *iv, size_t ivlen,
        return OSSL_RECORD_RETURN_NON_FATAL_ERR;


    const EVP_CIPHER *ciph, size_t taglen,
    const EVP_MD *kdfdigest, BIO *prev, BIO *transport,
    const OSSL_DISPATCH *fns, void *cbarg, void *rlarg,
        return ret;
        tls_free(*retrl);
     * to do. We pretend we set up one buffer.

    WPACKET *pkt,
    /*
     * (see tls_retry_write_records).  App buffers are not ours to free.

    /* We use the application buffer directly for writing */
    tls_get_compression,
