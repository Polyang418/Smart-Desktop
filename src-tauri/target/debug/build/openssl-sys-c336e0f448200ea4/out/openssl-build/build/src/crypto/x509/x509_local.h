#define X509V3_conf_add_error_name_value(val) \
    ERR_add_error_data(4, "name=", (val)->name, ", value=", (val)->value)
/*
struct x509_attributes_st {
    int init; /* have we been started */
    /* Callbacks for various operations */
    CRYPTO_EX_DATA ex_data;
int ossl_x509_likely_issued(X509 *issuer, X509 *subject);
