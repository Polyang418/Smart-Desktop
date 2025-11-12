struct CMS_SignerInfo_st {
    CMS_SignerIdentifier *sid;
};
    int type;
        CMS_IssuerAndSerialNumber *issuerAndSerialNumber;
    STACK_OF(X509_ATTRIBUTE) *unprotectedAttrs;
    /* Set to 1 if we have no cert and need extra safety measures for MMA */
        CMS_KeyTransRecipientInfo *ktri;
struct CMS_KeyAgreeRecipientInfo_st {
    ASN1_GENERALIZEDTIME *date;
    CMS_OtherKeyAttribute *other;
    /* Extra info: password to use */
    size_t passlen;
    const CMS_CTX *cms_ctx;

    ASN1_OCTET_STRING *mac;
struct CMS_CompressedData_st {
    CMS_EncapsulatedContentInfo *encapContentInfo;
struct CMS_OtherRevocationInfoFormat_st {



#define CMS_RECIPINFO_KEYIDENTIFIER 1
const CMS_CTX *ossl_cms_get0_cmsctx(const CMS_ContentInfo *cms);

int ossl_cms_pkey_get_ri_type(EVP_PKEY *pk);
DECLARE_ASN1_ITEM(CMS_Receipt)

