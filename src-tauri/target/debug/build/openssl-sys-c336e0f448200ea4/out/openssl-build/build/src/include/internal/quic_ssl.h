#ifndef OSSL_QUIC_SSL_H
#include "internal/quic_record_rx.h" /* OSSL_QRX */

__owur SSL *ossl_quic_new_listener(SSL_CTX *ctx, uint64_t flags);
int ossl_quic_get_peer_token(SSL_CTX *ctx, BIO_ADDR *peer,

__owur int ossl_quic_has_pending(const SSL *s);
__owur int ossl_quic_get_event_timeout(SSL *s, struct timeval *tv,
    uint64_t *value);
    size_t args_len);
 * Condvar waiting in the assist thread doesn't support time faking as it relies

#endif
