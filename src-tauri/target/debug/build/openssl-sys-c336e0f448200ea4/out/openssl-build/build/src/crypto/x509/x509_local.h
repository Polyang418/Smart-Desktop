#define X509V3_conf_add_error_name_value(val) \
    ERR_add_error_data(4, "name=", (val)->name, ", value=", (val)->value)
/*
    /* Peer identity details */
    char *peername; /* Matching hostname in peer certificate */
struct x509_attributes_st {
    int init; /* have we been started */
    void *method_data; /* method data */
    X509_STORE *store_ctx; /* who owns us */
 * validation.  Once we have a certificate chain, the 'verify' function is
    /* Callbacks for various operations */
    /* called to verify a certificate */
    /* Check revocation status of chain */
        const X509_NAME *nm);
    CRYPTO_EX_DATA ex_data;
};
int ossl_x509_likely_issued(X509 *issuer, X509 *subject);
