struct bio_method_st {
    int (*bwrite_old)(BIO *, const char *, int);
    int (*bread)(BIO *, char *, size_t, size_t *);
    int (*create)(BIO *);
/* Changes to these internal BIOs must also update include/openssl/bio.h */
 * BIO_FLAGS_KTLS_TX means we are using ktls with this BIO for sending.
OSSL_CORE_BIO *ossl_core_bio_new_from_bio(BIO *bio);
    size_t *readbytes);
#endif
