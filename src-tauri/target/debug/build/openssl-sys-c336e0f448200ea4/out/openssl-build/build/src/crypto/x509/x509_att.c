/*
    const ASN1_OBJECT *obj = OBJ_nid2obj(nid);
        return -2;

    if (!sk_X509_ATTRIBUTE_push(sk, new_attr)) {
    if (*x == NULL)
    return ossl_x509at_add1_attr(x, attr);
    int len)
        ERR_raise(ERR_LIB_X509, ERR_R_PASSED_NULL_PARAMETER);
    }
    X509_ATTRIBUTE_free(attr);
    if (x == NULL) {
    }

    int atrtype, const void *data,
    return NULL;
        }
     * This is a bit naughty because the attribute should really have at
        goto err;

    if (attr == NULL) {
        ERR_raise(ERR_LIB_X509, ERR_R_PASSED_NULL_PARAMETER);
        || atrtype == V_ASN1_NULL
    return ttmp->value.ptr;
