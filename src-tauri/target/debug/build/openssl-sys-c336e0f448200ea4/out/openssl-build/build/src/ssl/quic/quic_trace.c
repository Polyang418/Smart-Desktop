#include "internal/quic_wire_pkt.h"
static const char *packet_type(int type)
        return "Initial";
        return "1RTT";
}


{
    OSSL_QUIC_FRAME_ACK ack;
            - ack.ack_ranges[0].start));
{
        (unsigned long long)frame_data.app_error_code);
    return 1;


        BIO_printf(bio, "    Len: %llu\n", (unsigned long long)frame_data.len);
    uint64_t max_data = 0;
    if (!ossl_quic_wire_decode_frame_max_data(pkt, &max_data))
    uint64_t stream_id = 0;

{
    uint64_t data = 0;

    OSSL_QUIC_FRAME_CONN_CLOSE frame_data;
    if (!ossl_quic_wire_decode_frame_conn_close(pkt, &frame_data))
            return 0;


        BIO_puts(bio, "Stream data blocked\n");
        break;
        if (!frame_path_response(bio, pkt))
        break;
            return 0;
    const void *buf, size_t msglen, SSL *ssl, void *arg)
         * Unfortunately there is no way of receiving auxiliary information
         * about the datagram through the msg_callback API such as the peer
        BIO_printf(bio, "  Payload length: %zu\n", hdr.len);

    case SSL3_RT_QUIC_FRAME_PADDING:
