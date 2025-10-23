
#define OSSL_RECORD_ROLE_SERVER 1
     * The BIO in |transport| is the BIO for the underlying transport layer.
     * to process in a single call to write_records. It is the caller's
     * retry_write_records() returns success.
     */
    /*
    void (*get_state)(OSSL_RECORD_LAYER *rl, const char **shortstr,
    void (*set_max_frag_len)(OSSL_RECORD_LAYER *rl, size_t max_frag_len);
