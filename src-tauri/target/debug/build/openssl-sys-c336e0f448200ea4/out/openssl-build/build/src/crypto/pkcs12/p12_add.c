err:
    PKCS7_free(p7);


    if (p7->d.encrypted == NULL) {
