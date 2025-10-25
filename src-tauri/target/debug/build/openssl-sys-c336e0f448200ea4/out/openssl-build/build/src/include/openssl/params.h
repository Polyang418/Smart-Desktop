/* Basic parameter types without return sizes */
    OSSL_PARAM_DEFN((key), OSSL_PARAM_INTEGER, (addr), sizeof(int))
int OSSL_PARAM_set_octet_string_or_ptr(OSSL_PARAM *p, const void *val,
