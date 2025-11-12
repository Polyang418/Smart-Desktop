#define FINISHED_MAX_LENGTH 64
typedef CON_FUNC_RETURN (*confunc_f)(SSL_CONNECTION *s, WPACKET *pkt);
const STACK_OF(X509_NAME) *get_ca_names(SSL_CONNECTION *s);
    const void *param, size_t paramlen);
size_t ossl_statem_client_max_message_size(SSL_CONNECTION *s);
    PACKET *pkt);
__owur MSG_PROCESS_RETURN tls_process_server_hello(SSL_CONNECTION *s,
__owur MSG_PROCESS_RETURN tls_process_certificate_request(SSL_CONNECTION *s,
__owur WORK_STATE tls_prepare_client_certificate(SSL_CONNECTION *s,
#ifndef OPENSSL_NO_COMP_ALG
    PACKET *pkt);
__owur CON_FUNC_RETURN tls_construct_server_hello(SSL_CONNECTION *s,
    WPACKET *pkt);
#endif
    PACKET *pkt);
    unsigned int context,
    size_t binderoffset, const unsigned char *binderin,
int tls_parse_ctos_server_name(SSL_CONNECTION *s, PACKET *pkt,
    unsigned int context,
    X509 *x, size_t chainidx);
    size_t chainidx);
#endif
EXT_RETURN tls_construct_stoc_key_share(SSL_CONNECTION *s, WPACKET *pkt,
    X509 *x, size_t chainidx);
EXT_RETURN tls_construct_stoc_cryptopro_bug(SSL_CONNECTION *s, WPACKET *pkt,
    unsigned int context,
#ifndef OPENSSL_NO_SRP
EXT_RETURN tls_construct_ctos_sig_algs(SSL_CONNECTION *s, WPACKET *pkt,
    X509 *x, size_t chainidx);
EXT_RETURN tls_construct_ctos_client_cert_type(SSL_CONNECTION *sc, WPACKET *pkt,
