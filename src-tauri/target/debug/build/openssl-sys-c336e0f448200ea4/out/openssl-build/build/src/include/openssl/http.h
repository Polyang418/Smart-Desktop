#define OSSL_HTTPS_NAME "https"
    BIO *bio, BIO *rbio,
    OSSL_HTTP_bio_cb_t bio_update_fn, void *arg,
    int buf_size, const STACK_OF(CONF_VALUE) *headers,
const char *OSSL_HTTP_adapt_proxy(const char *proxy, const char *no_proxy,
