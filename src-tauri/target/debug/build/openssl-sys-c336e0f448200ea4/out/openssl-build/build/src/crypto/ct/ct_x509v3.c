static int i2r_SCT_LIST(X509V3_EXT_METHOD *method, STACK_OF(SCT) *sct_list,
    return 1;
    long len)
    const unsigned char **pp,
        0, (X509V3_EXT_FREE)SCT_LIST_free,
