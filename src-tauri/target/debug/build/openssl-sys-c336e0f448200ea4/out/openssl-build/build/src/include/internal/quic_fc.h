 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * TX Flow Controller (TXFC)
 * Like ossl_quic_txfc_get_credit(), but when called on a stream-level TXFC,
struct quic_rxfc_st {
    OSSL_TIME (*now)(void *arg);
    OSSL_TIME (*now)(void *arg),
 * rtt should be the current best understanding of the RTT to the peer, as

 */
uint64_t ossl_quic_rxfc_get_rwm(const QUIC_RXFC *rxfc);
/*
 */
 * Returns a QUIC_ERR_* error code if a flow control error has been detected.
 * May return one of the following values:
