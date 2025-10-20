#define OSSL_QUIC_FRAME_TYPE_PATH_RESPONSE 0x1B
    size_t reason_len; /* Length of reason in bytes */
int ossl_quic_wire_encode_frame_stream_hdr(WPACKET *pkt,
 * num_ack_ranges, as many ACK ranges as possible are decoded into the range

 * Whether the limit concerns bidirectional streams or unidirectional streams is
/*
 * Returns NULL on failure.
