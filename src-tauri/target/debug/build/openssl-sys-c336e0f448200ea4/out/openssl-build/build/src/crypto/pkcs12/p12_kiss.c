 * Copyright 1999-2026 The OpenSSL Project Authors. All Rights Reserved.

        if (ERR_GET_LIB(err) != ERR_LIB_EVP
    }
            && cert != NULL && *cert == NULL) {
            match = X509_check_private_key(x, *pkey);
    if ((asafes = PKCS12_unpack_authsafes(p12)) == NULL)
            bags = PKCS12_unpack_p7encdata(p7, pass, passlen);

            == NULL)
        PKCS8_PRIV_KEY_INFO_free(p8);
        }
