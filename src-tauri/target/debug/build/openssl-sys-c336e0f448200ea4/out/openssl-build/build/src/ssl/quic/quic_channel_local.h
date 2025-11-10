
#ifndef OPENSSL_NO_QUIC
 * are inserted into CFQ if queue limit is exceeded.

     * QUIC_PORT keeps the channels which belong to it on a list for bookkeeping
    OSSL_CC_DATA *cc_data;
    const OSSL_CC_METHOD *cc_method;
    /* Record layers in the TX and RX directions. */
    QUIC_CONN_ID odcid;
    /*
     */
    uint64_t tx_init_max_stream_data_bidi_remote;
    uint64_t rx_max_ack_delay; /* ms */
    /* The idle timeout values we and our peer requested. */

     * without the low two bits designating type and initiator. Shift and or in

     * events occur.
    /*
     * initiate any spontaneous TXKU ends. This is zero if no such deadline
     * Valid if rxku_in_progress in 1.
     * txku_pn) is ACKed, the TXKU is considered completed and txku_in_progress
     * PN we have ever sent, of course.
     * State tracking. QUIC connection-level state is best represented based on
     * doc/designs/quic-design/connection-state-machine.md. We are in the Open

     * At our option, we may also take acknowledgement of any 1-RTT packet
    unsigned int handshake_confirmed : 1;
    /* If bit n is set, EL n has been discarded. */

     * simply be dropped. It's only used to track that our UPDATING timer is
    unsigned int net_error : 1;
     */
    size_t num_ack_range_scratch;
