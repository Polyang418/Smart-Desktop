
    case QUIC_PKT_TYPE_INITIAL:
        return QUIC_ENC_LEVEL_1RTT;
    case QUIC_ENC_LEVEL_HANDSHAKE:
}
static ossl_inline ossl_unused int
    OSSL_LIB_CTX *libctx;
 * Initialises a header protector.
 *      This must be the "quic hp" key derived from a traffic secret.
 *
 * first_byte:
 *   Pointer to the start of the PN field. The caller is responsible
 *   1i0hr          Fixed Bit (always 1)
 *    i0hr          Version (note: always 0 for Version Negotiation packets)
 * For each field below, the conditions under which the field is valid are
    /* [ALL] A QUIC_PKT_TYPE_* value. Always valid. */
    /*
    /*
     * packets are allowed to have this unset, so this will always be 1 for all
     * other packet types (decode will fail if it is not set). Ignored when
     * The 'Reserved' bits in an Initial, Handshake, 0-RTT or 1-RTT packet
    QUIC_CONN_ID dst_conn_id;
     * [L] The source connection ID.
    /*
     * For Version Negotiation packets, points to the array of supported
} QUIC_PKT_HDR;
 * known contextually, and should be passed as short_conn_id_len. If
 * short_conn_id_len is set to an invalid value (a value greater than

    QUIC_PKT_HDR_PTRS *ptrs,
 *
/*
 * ossl_quic_wire_encode_pkt_hdr() will succeed.

 *
 * the body is too short.
 *
 * Retry Integrity Tag.
