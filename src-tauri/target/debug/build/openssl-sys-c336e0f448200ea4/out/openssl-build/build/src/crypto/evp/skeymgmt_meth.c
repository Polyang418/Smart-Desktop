#include "crypto/evp.h"
static void *skeymgmt_from_algorithm(int name_id,
        case OSSL_FUNC_SKEYMGMT_FREE:
            break;
            if (skeymgmt->gen_params == NULL)
    /* Check that the provider is sensible */

    CRYPTO_FREE_REF(&skeymgmt->refcnt);


}
