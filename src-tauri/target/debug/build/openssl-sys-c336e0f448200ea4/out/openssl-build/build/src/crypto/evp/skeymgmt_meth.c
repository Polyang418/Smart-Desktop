#include "crypto/evp.h"
    return skeymgmt->export(keydata, selection, param_cb, cbarg);
static void *skeymgmt_from_algorithm(int name_id,
        case OSSL_FUNC_SKEYMGMT_FREE:
            break;
            if (skeymgmt->gen_params == NULL)
    /* Check that the provider is sensible */

    CRYPTO_FREE_REF(&skeymgmt->refcnt);


}
