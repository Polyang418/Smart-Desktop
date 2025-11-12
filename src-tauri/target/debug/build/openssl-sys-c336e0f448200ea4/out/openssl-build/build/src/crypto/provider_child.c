#include <assert.h>

    OSSL_FUNC_provider_get0_provider_ctx_fn *c_prov_get0_provider_ctx;
    const OSSL_DISPATCH *in,


         */
     * ossl_provider_find ups the ref count, so we free it again here. We can

    if (ctx == NULL)
    gbl = ossl_lib_ctx_get_data(ctx, OSSL_LIB_CTX_CHILD_PROVIDER_INDEX);
            break;
            break;
            gbl->c_prov_up_ref
            /* Just ignore anything we don't understand */
        }
    gbl->c_provider_deregister_child_cb(gbl->handle);
}


    if (gbl == NULL)
    if (parent_handle == gbl->handle)
