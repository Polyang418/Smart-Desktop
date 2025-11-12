 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * this file except in compliance with the License.  You can obtain a copy
 * https://www.openssl.org/source/license.html
        OPENSSL_free(tmp);
    }
        tmp = i2s_ASN1_OCTET_STRING(NULL, akeyid->serial);
            OPENSSL_free(tmp);
err:
        if (cnf->value != NULL && strcmp(cnf->value, "always") != 0) {
                "name=%s option=%s", cnf->name, cnf->value);
            keyid = 1;
            ERR_raise_data(ERR_LIB_X509V3, X509V3_R_BAD_VALUE,
        ERR_raise(ERR_LIB_X509V3, X509V3_R_NO_ISSUER_CERTIFICATE);
            ikeyid = X509V3_EXT_d2i(ext);
    gen = NULL;
}
