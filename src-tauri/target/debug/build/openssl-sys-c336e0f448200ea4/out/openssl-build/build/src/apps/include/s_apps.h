
#define PORT "4433"

void do_ssl_shutdown(SSL *ssl);
int verify_cookie_callback(SSL *ssl, const unsigned char *cookie,
int config_ctx(SSL_CONF_CTX *cctx, STACK_OF(OPENSSL_STRING) *str, SSL_CTX *ctx);
    char *srppassin;

#endif /* OPENSSL_NO_SRP */
