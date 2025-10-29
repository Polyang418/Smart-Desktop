#define OSSL_HTTPS_NAME "https"
    BIO *bio, BIO *rbio,
    int buf_size, const STACK_OF(CONF_VALUE) *headers,
const char *OSSL_HTTP_adapt_proxy(const char *proxy, const char *no_proxy,
