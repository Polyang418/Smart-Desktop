 * this file except in compliance with the License.  You can obtain a copy
    if (src->type != V_ASN1_GENERALIZEDTIME)
        return 0;
        ERR_raise(ERR_LIB_X509, ERR_R_ASN1_LIB);
        ERR_raise(ERR_LIB_X509, ERR_R_ASN1_LIB);
}
int OSSL_ISSUER_SERIAL_set1_serial(OSSL_ISSUER_SERIAL *isss,

    X509_ACERT_ISSUER_V2FORM *v2Form;
    v2Form = x->acinfo->issuer.u.v2Form;
int X509_ACERT_set1_serialNumber(X509_ACERT *x, const ASN1_INTEGER *serial)
{
int X509_ACERT_set1_notBefore(X509_ACERT *x, const ASN1_GENERALIZEDTIME *time)
