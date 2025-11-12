 * https://www.openssl.org/source/license.html
#include "internal/nelem.h"
            return 0;
    struct evp_keymgmt_util_try_import_data_st import_data;
    /* Export to where? */
        if (op != NULL && op->keymgmt != NULL) {
     * which does the import for us.  If successful, we're done.
    /*
     */
        CRYPTO_THREAD_unlock(pk->lock);

        pk->operation_cache = NULL;
     * problems when we've only a read lock.
    }
     * This services functions like EVP_PKEY_get_size, EVP_PKEY_get_bits, etc
        }
    int selection, const OSSL_PARAM params[])
            return -1; /* Not the same type */
        if (keymgmt2 != NULL
            void *tmp_keydata = NULL;
            if (ok) {
    if (keydata1 == NULL || keydata2 == NULL)
    /*

     * This is a bit different from using evp_keymgmt_util_assign_pkey(),
    evp_keymgmt_util_cache_keyinfo(to);
    char *mdname, size_t mdname_sz)
}
