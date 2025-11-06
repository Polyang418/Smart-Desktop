
    cms = CMS_ContentInfo_new_ex(libctx, propq);
    dd = M_ASN1_new_of(CMS_DigestedData);
    cms->contentType = OBJ_nid2obj(NID_pkcs7_digest);
    CMS_DigestedData *dd;
    dd = cms->d.digestedData;

            ERR_raise(ERR_LIB_CMS, CMS_R_VERIFICATION_FAILURE);
    return r;
