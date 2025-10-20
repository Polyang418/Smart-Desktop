        return 0;
        ERR_raise(ERR_LIB_X509, ERR_R_ASN1_LIB);
int X509_ACERT_set1_notBefore(X509_ACERT *x, const ASN1_GENERALIZEDTIME *time)
