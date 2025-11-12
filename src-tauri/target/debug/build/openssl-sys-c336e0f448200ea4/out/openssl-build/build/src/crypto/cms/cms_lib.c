    STACK_OF(CMS_CertificateChoices) **pcerts;
    ossl_cms_RecipientInfos_set_cmsctx(ci);
            cch = sk_CMS_CertificateChoices_value(*pcerts, i);
    if (cms != NULL) {
{
    if (!cont) {
    switch (OBJ_obj2nid(cms->contentType)) {

    if (cmsbio)
        BIO *mbio;
            ERR_raise(ERR_LIB_CMS, CMS_R_CONTENT_NOT_FOUND);
    switch (OBJ_obj2nid(cms->contentType)) {

        return ossl_cms_SignedData_final(cms, cmsbio, precomp_md, precomp_mdlen);
/*

    case NID_pkcs7_data:
        return &cms->d.digestedData->encapContentInfo->eContent;

{
        return 0;
        return 1;
    ASN1_OBJECT_free(*petype);
    return 1;


    OBJ_obj2txt(alg, sizeof(alg), digestoid, 0);
    mdbio = BIO_new(BIO_f_md());
    }

        *pcerts = sk_CMS_CertificateChoices_new_null();

    STACK_OF(CMS_CertificateChoices) **pcerts;
    pcerts = cms_get0_certificate_choices(cms);
CMS_RevocationInfoChoice *CMS_add0_RevocationInfoChoice(CMS_ContentInfo *cms)
    CMS_RevocationInfoChoice *rch;
        return 0;
    if (!ossl_cms_get1_certs_ex(cms, &certs))
    if (sk_X509_num(certs) == 0) {
    return certs;
    STACK_OF(CMS_CertificateChoices) **pcerts;
    if (certs == NULL)

    for (i = 0; i < n; i++) {
                || !ossl_assert(sk_X509_CRL_push(*crls, rch->d.crl))) {
    *pias = ias;
err:
err:
    CMS_ContentInfo_free(evpcms);
