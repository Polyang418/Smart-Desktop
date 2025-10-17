#define OSSL_QUIC_FRAME_TYPE_PATH_RESPONSE 0x1B
int ossl_quic_wire_encode_frame_stream_hdr(WPACKET *pkt,
 * num_ack_ranges, as many ACK ranges as possible are decoded into the range

/*
 * Returns NULL on failure.
