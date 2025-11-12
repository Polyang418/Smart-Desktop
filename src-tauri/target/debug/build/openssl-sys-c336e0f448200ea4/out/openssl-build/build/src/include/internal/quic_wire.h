
#define OSSL_QUIC_FRAME_TYPE_ACK_WITH_ECN 0x03
#define OSSL_QUIC_FRAME_TYPE_PATH_RESPONSE 0x1B
#define OSSL_QUIC_FRAME_TYPE_CONN_CLOSE_APP 0x1D
    case OSSL_QUIC_FRAME_TYPE_CONN_CLOSE_TRANSPORT:

#define QUIC_TPARAM_STATELESS_RESET_TOKEN 0x02
#define QUIC_TPARAM_MAX_UDP_PAYLOAD_SIZE 0x03
#define QUIC_TPARAM_DISABLE_ACTIVE_MIGRATION 0x0C
#define QUIC_TPARAM_INITIAL_SCID 0x0F
 * ==================================
    unsigned int ecn_present : 1;

     *
    uint64_t stream_id;
    size_t reason_len; /* Length of reason in bytes */
 *
 * f->offset and f->len fields are the values for the respective Stream ID,
 *
int ossl_quic_wire_encode_frame_stream_hdr(WPACKET *pkt,
    const OSSL_QUIC_FRAME_STREAM *f);
 * allocates space for f->len bytes of data after the header, creating a
 * it is automatically copied to the target buffer, otherwise the caller
 * streams.
/*
 *
 * The buffer pointed to by the conn_id field must be valid for the duration of


 * representation of the CONNECTION_CLOSE frame.
 *
 * should fill the buffer using the returned pointer.
    const unsigned char *value,
 * These functions return 1 on success or 0 for failure. Typical reasons
 * so that the type field is consumed. For advanced use only.
 * point to a preallocated array of ACK ranges and the num_ack_ranges field
 * num_ack_ranges was too small to decode all ranges).
 * On success, this function modifies the num_ack_ranges field to indicate the
 * num_ack_ranges, as many ACK ranges as possible are decoded into the range
 * decode the ack_delay field. This must match the ack_delay_exponent value used
/*
 * set to 1 then reading the PACKET stops after the frame header and f->data is
 */
 * Decodes a QUIC STREAM frame.

 * *max_data.
 */
/*
 * Whether the limit concerns bidirectional streams or unidirectional streams is
 * packet buffer; it is therefore valid for as long as the PACKET's buffer is
 */
 * is written to *seq_num.
    uint64_t *data);
/*
int ossl_quic_wire_decode_frame_ping(PACKET *pkt);
/*
/*
 * valid as long as the PACKET's buffer is valid.
 * Returns NULL on failure.
 * Decodes a QUIC transport parameter TLV containing a variable-length integer.
 *
 */
    uint64_t *id,
