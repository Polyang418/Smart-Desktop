 *
#include "internal/common.h"
        return NULL;
#ifndef OPENSSL_NO_QLOG
#endif
        const char *m = quic_err_to_qlog(tcause->error_code);
        else
    QLOG_STR_LEN("reason", tcause->reason, tcause->reason_len);
    switch (pkt_type) {
        return "unknown";
    const QUIC_TXPIM_PKT *tpkt)
{

 * to log them. We should do this separately to the RXDP code because we want to
    OSSL_QUIC_FRAME_ACK ack;
            goto unknown;
            QLOG_U64("ect1", ack.ect0);
            QLOG_U64("ect0", ack.ect1);
        OSSL_QUIC_FRAME_RESET_STREAM f;
            goto unknown;
    case OSSL_QUIC_FRAME_TYPE_STOP_SENDING: {

    case OSSL_QUIC_FRAME_TYPE_CRYPTO: {
    } break;
    case OSSL_QUIC_FRAME_TYPE_STREAM:
    case OSSL_QUIC_FRAME_TYPE_MAX_STREAM_DATA: {
            QLOG_U64("error_code", f.error_code);
        if (!ossl_quic_wire_decode_frame_new_conn_id(pkt, &f))
        QLOG_U64("sequence_number", seq_num);
    case OSSL_QUIC_FRAME_TYPE_STREAM_DATA_BLOCKED: {
    } break;
         * is unknown. We log the entire body of the rest of the packet payload
         */
    size_t rem_before, rem_after;

            return 0;
                    adv = PACKET_remaining(&pkt);
    QLOG_CID("dcid", &hdr->dst_conn_id);
        QLOG_BEGIN_ARRAY("frames")
}
    uint64_t datagram_id)
