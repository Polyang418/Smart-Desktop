/*
 */
ASN1_CHOICE(X509_ACERT_ISSUER) = {
    ASN1_IMP_OPT(X509_HOLDER, baseCertificateID, OSSL_ISSUER_SERIAL, 0),
} ASN1_SEQUENCE_END(X509_HOLDER)
        return NULL;
    if (digestedObjectType != NULL)
    if (digest != NULL)
    return get_dirName(isss->issuer);

{
const OSSL_OBJECT_DIGEST_INFO *X509_ACERT_get0_holder_digest(const X509_ACERT *x)
}
{
X509_ATTRIBUTE *X509_ACERT_get_attr(const X509_ACERT *x, int loc)
{
}

            OPENSSL_free(att_data);
    }
{
const STACK_OF(X509_EXTENSION) *X509_ACERT_get0_extensions(const X509_ACERT *x)
