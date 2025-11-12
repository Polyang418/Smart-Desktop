 */
#ifndef OSSL_QUIC_TSERVER_H
 * Note that this test server is not suitable for production use because it does
    SSL_CTX *ctx;
    OSSL_TIME (*now_cb)(void *arg);

 * to *bytes_read and 1 is returned (this is considered a success case).
 * Returns 0 if connection is not currently active. If the receive part of
 */
/*

int ossl_quic_tserver_set_new_local_cid(QUIC_TSERVER *srv,
    const QUIC_CONN_ID *conn_id);
        const void *buf, size_t len,
QUIC_CHANNEL *ossl_quic_tserver_get_channel(QUIC_TSERVER *srv);
 */
