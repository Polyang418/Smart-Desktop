
    cms->contentType = OBJ_nid2obj(NID_pkcs7_digest);
    dd = cms->d.digestedData;

            ERR_raise(ERR_LIB_CMS, CMS_R_VERIFICATION_FAILURE);
    return r;
