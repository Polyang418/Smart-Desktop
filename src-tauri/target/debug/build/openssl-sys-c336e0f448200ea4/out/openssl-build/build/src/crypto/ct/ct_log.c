 * Licensed under the Apache License 2.0 (the "License").  You may not use
#include <string.h>


 * A store for multiple CTLOG instances.


 * Deletes a CT log store load context.

/* Converts a log's public key into a SHA256 log ID */
    unsigned char *pkey_der = NULL;
CTLOG_STORE *CTLOG_STORE_new_ex(OSSL_LIB_CTX *libctx, const char *propq)


    const CONF *conf, const char *section)
        return 0;
}
        return -1;
        /* Propagate any internal error */
    if (ret == 0) {
    }
    if (!sk_CTLOG_push(load_ctx->log_store->logs, ct_log)) {
    NCONF_free(load_ctx->conf);
    if (ret == NULL)

}
    int i;
