#include "../../ssl_local.h"
    const EVP_MD *md,
static int tls_any_cipher(OSSL_RECORD_LAYER *rl, TLS_RL_RECORD *recs,

             * In this case we know we are going to negotiate TLSv1.3, but we've
                    /*
            }
         * We use SSL_R_DATA_LENGTH_TOO_LONG instead of
    return 1;
{
    rl->version = vers;
    tls_any_cipher,
    NULL,
