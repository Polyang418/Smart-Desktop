 * https://www.openssl.org/source/license.html


 * In QUIC the term "record" is not used but it is analogous to the QUIC term
#define OSSL_RECORD_ROLE_SERVER 1

     * new() call to fail if they are not understood (for example to require
     * The BIO in |transport| is the BIO for the underlying transport layer.
     * The created OSSL_RECORD_LAYER object is stored in *ret on success (or
     * other than EVP_CIPHER. Also mactype would not be a NID, but a string. For
        size_t mackeylen,
        const EVP_CIPHER *ciph,
        BIO_ADDR *peer,
     * to process in a single call to write_records. It is the caller's
    size_t (*get_max_records)(OSSL_RECORD_LAYER *rl, uint8_t type, size_t len,
     * retry_write_records() returns success.
     */
     * whole record and its associated buffer is released. Records are
     */
    int (*release_record)(OSSL_RECORD_LAYER *rl, void *rechandle, size_t length);
    int (*get_alert_code)(OSSL_RECORD_LAYER *rl);
    int (*set1_bio)(OSSL_RECORD_LAYER *rl, BIO *bio);
    /*
     * otherwise expect encrypted records. Ignored by protocol versions where
     */
    void (*get_state)(OSSL_RECORD_LAYER *rl, const char **shortstr,

    void (*set_max_frag_len)(OSSL_RECORD_LAYER *rl, size_t max_frag_len);
    int (*increment_sequence_ctr)(OSSL_RECORD_LAYER *rl);
