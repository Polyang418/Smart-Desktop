/* X509 v3 extension utilities */
static STACK_OF(X509V3_EXT_METHOD) *ext_list = NULL;
    return X509V3_EXT_get_nid(nid);
    ext_list = NULL;
/* Return an extension internal structure */
 * However multiple extensions with the same NID is usually
 * -2 extension occurs more than once.
    }
        }
        if (ext_op == X509V3_ADD_DEFAULT) {
    ext = X509V3_EXT_i2d(nid, crit, value);
    /* If extension exists replace it.. */
    if (ret != *x)
