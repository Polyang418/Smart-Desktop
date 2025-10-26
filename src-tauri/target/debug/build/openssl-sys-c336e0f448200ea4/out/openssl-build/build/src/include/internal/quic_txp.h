    BIO_ADDR peer; /* Current destination L4 address we use. */

    QUIC_STREAM_MAP *qsm; /* QUIC Streams Map */
    void *now_arg;
     */
 * ossl_quic_tx_packetiser_generate() (or after ACKM or CC state changes). Note
    const unsigned char *token,
/*
 * provided in the TXP arguments. However, it is the callers responsibility to
void ossl_quic_tx_packetiser_schedule_handshake_done(OSSL_QUIC_TX_PACKETISER *txp);
