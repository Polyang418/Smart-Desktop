
        ERR_raise(ERR_LIB_CMS, CMS_R_INVALID_KEY_LENGTH);
    X509_ALGOR_get0(&kdf_obj, NULL, NULL, kdf);
