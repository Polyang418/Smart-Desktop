#ifndef OSSL_QUIC_SSL_H
#include "internal/quic_record_rx.h" /* OSSL_QRX */

__owur SSL *ossl_quic_new_listener(SSL_CTX *ctx, uint64_t flags);

    uint64_t *value);
    size_t args_len);
 * Condvar waiting in the assist thread doesn't support time faking as it relies

#endif
