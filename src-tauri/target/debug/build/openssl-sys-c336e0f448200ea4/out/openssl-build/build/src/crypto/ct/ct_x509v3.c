static int i2r_SCT_LIST(X509V3_EXT_METHOD *method, STACK_OF(SCT) *sct_list,
    long len)
        0, (X509V3_EXT_FREE)SCT_LIST_free,
