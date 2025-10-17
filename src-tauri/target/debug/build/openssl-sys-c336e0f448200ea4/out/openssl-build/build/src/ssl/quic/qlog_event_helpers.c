 *
#endif
    const QUIC_TXPIM_PKT *tpkt)
            QLOG_U64("error_code", f.error_code);
        if (!ossl_quic_wire_decode_frame_new_conn_id(pkt, &f))
    size_t rem_before, rem_after;
            return 0;
