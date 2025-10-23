#ifndef OSSL_QUIC_TSERVER_H

 * to *bytes_read and 1 is returned (this is considered a success case).
 * Returns 0 if connection is not currently active. If the receive part of
QUIC_CHANNEL *ossl_quic_tserver_get_channel(QUIC_TSERVER *srv);
 */
