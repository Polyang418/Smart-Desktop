        X509_ALGOR *alg1, X509_ALGOR *alg2,
    int (*pkey_check)(const EVP_PKEY *pk);
    int (*pkey_public_check)(const EVP_PKEY *pk);
    int (*copy)(EVP_PKEY *to, EVP_PKEY *from);
        OSSL_LIB_CTX *libctx,

 */
    unsigned long cert_flags;
