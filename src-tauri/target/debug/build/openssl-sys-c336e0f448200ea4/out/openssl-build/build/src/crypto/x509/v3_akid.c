        OPENSSL_free(tmp);
        tmp = i2s_ASN1_OCTET_STRING(NULL, akeyid->serial);
err:
            ikeyid = X509V3_EXT_d2i(ext);
