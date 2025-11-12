#include <openssl/x509.h>
#include "crypto/x509.h"

        OPENSSL_free(copy);
    if (src == NULL)
    inh_flags = dest->inh_flags | src->inh_flags;
    if ((inh_flags & X509_VP_FLAG_ONCE) != 0)
    }
    unsigned long save_flags;
static int int_x509_param_set1(char **pdest, size_t *pdestlen,
        if (tmp == NULL)
    if (pdestlen != NULL)
}
    return param->flags;


}
    return param->purpose;


    ASN1_OBJECT *policy)
{
    if (policies == NULL) {
    param->flags |= X509_V_FLAG_POLICY_CHECK;




}
static unsigned char *int_X509_VERIFY_PARAM_get0_ip(X509_VERIFY_PARAM *param, size_t *plen)
    return X509_VERIFY_PARAM_set1_ip(param, ipout, iplen);
{
        0, /* check time to use */
        0, /* flags */
        NULL, /* policies */
static int table_cmp(const X509_VERIFY_PARAM *a, const X509_VERIFY_PARAM *b)
DECLARE_OBJ_BSEARCH_CMP_FN(X509_VERIFY_PARAM, X509_VERIFY_PARAM, table);

    param_table = NULL;
}
