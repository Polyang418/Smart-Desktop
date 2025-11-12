#define OSSL_QUIC_TLS_H

     */
    int (*crypto_recv_rcd_cb)(const unsigned char **buf, size_t *bytes_read,
    /*
     * Note: These parameters are not authenticated until the handshake is


int ossl_quic_tls_tick(QUIC_TLS *qtls);

int ossl_quic_tls_is_cert_request(QUIC_TLS *qtls);
