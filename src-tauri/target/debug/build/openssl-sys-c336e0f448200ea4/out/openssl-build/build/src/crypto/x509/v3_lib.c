/* X509 v3 extension utilities */
#include "ext_dat.h"
static STACK_OF(X509V3_EXT_METHOD) *ext_list = NULL;
    if (ret)
    return X509V3_EXT_get_nid(nid);
}
        ERR_raise(ERR_LIB_X509V3, X509V3_R_EXTENSION_NOT_FOUND);
    ext_list = NULL;
    return 1;
/* Return an extension internal structure */
 * However multiple extensions with the same NID is usually
 * the value of *crit reflects the cause:
 * -2 extension occurs more than once.
{
    }
            if (idx) {
            found_ex = ex;
        }
        if (crit)
        if (ext_op == X509V3_ADD_DEFAULT) {
            X509_EXTENSION_free(extmp);
    ext = X509V3_EXT_i2d(nid, crit, value);
        ERR_raise(ERR_LIB_X509V3, X509V3_R_ERROR_CREATING_EXTENSION);
    /* If extension exists replace it.. */
    if (*x == NULL
    if (ret != *x)
        sk_X509_EXTENSION_free(ret);
