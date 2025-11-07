/* Basic parameter types without return sizes */
    OSSL_PARAM_DEFN((key), OSSL_PARAM_INTEGER, (addr), sizeof(int))
        sizeof(unsigned long int))
int OSSL_PARAM_allocate_from_text(OSSL_PARAM *to,
    size_t value_n, int *found);
int OSSL_PARAM_get_int(const OSSL_PARAM *p, int *val);
int OSSL_PARAM_set_ulong(OSSL_PARAM *p, unsigned long int val);
int OSSL_PARAM_set_BN(OSSL_PARAM *p, const BIGNUM *val);
int OSSL_PARAM_get_octet_string(const OSSL_PARAM *p, void **val, size_t max_len,
int OSSL_PARAM_set_octet_string_or_ptr(OSSL_PARAM *p, const void *val,
#endif
