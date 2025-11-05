#include "prov/providercommon.h"
static OSSL_FUNC_mac_gettable_ctx_params_fn blake2_gettable_ctx_params;
static OSSL_FUNC_mac_update_fn blake2_mac_update;
    struct blake2_mac_data_st *src = vsrc;
    return 1;
    unsigned char *out, size_t *outl,

    *outl = blake2_mac_size(macctx);
    return blake2_get_ctx_list;
        && !OSSL_PARAM_set_size_t(p.size, blake2_mac_size(macctx)))
    return 1;
 */
        size_t size;

    if (p.cust != NULL) {
