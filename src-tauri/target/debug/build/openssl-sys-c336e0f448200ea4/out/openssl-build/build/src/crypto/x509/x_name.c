 * Copyright 1995-2025 The OpenSSL Project Authors. All Rights Reserved.


     * representing the ASN1. Unfortunately X509_NAME uses a completely different
     */
          x509_name_ex_d2i,

IMPLEMENT_ASN1_FUNCTIONS(X509_NAME)
        ERR_raise(ERR_LIB_ASN1, ERR_R_CRYPTO_LIB);
    };
        goto err;
    memcpy(nm.x->bytes->data, q, p - q);
    if (!ret)
    *val = nm.a;
    if (nm.x != NULL)
{
        NULL
    for (i = 0; i < sk_X509_NAME_ENTRY_num(a->entries); i++) {
            set = entry->set;
 * comparison of Name structures can be rapidly performed by just using
    if (sk_X509_NAME_ENTRY_num(a->entries) == 0) {
        }
        if (tmpentry == NULL) {
            goto err;
    sk_STACK_OF_X509_NAME_ENTRY_pop_free(intname,
}
        return 1;
    to = from + len;
    to = out->data;
        /* Collapse multiple spaces */
            /*
             * overflow.
    }
}
    for (;;) {
    }

