    BIO_ADDR peer; /* Current destination L4 address we use. */

    QUIC_STREAM_MAP *qsm; /* QUIC Streams Map */
    void *now_arg;
     */

 * Generates a datagram by polling the various ELs to determine if they want to
} QUIC_TXP_STATUS;
 * might succeed even if it did not previously. This may return
 * ossl_quic_tx_packetiser_generate() (or after ACKM or CC state changes). Note
    const unsigned char *token,
 * NULL (or AF_UNSPEC) to disable use of addressed mode.
    const BIO_ADDR *peer);
/*
 * provided in the TXP arguments. However, it is the callers responsibility to
 */
void ossl_quic_tx_packetiser_schedule_handshake_done(OSSL_QUIC_TX_PACKETISER *txp);
void ossl_quic_tx_packetiser_set_msg_callback(OSSL_QUIC_TX_PACKETISER *txp,
