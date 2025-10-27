 *
 * packet, call ossl_quic_sstream_mark_transmitted with the inclusive range of logical
 * maximum datagram payload length (MDPL) for a packet under construction.
    uint64_t end);
/*
 * ossl_quic_sstream_get_stream_frame() cease to be valid after calling this function.
 */
size_t ossl_quic_sstream_get_buffer_used(QUIC_SSTREAM *qss);

 * times without calling ossl_quic_rstream_get_record() in between.
 */
