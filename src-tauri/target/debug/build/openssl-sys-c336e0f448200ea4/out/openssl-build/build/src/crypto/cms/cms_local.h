struct CMS_SignerInfo_st {
    int type;
        CMS_KeyTransRecipientInfo *ktri;
    CMS_OtherKeyAttribute *other;
    const CMS_CTX *cms_ctx;
struct CMS_OtherRevocationInfoFormat_st {

int ossl_cms_pkey_get_ri_type(EVP_PKEY *pk);
