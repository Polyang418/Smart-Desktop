 */
 *
 * data which can be transmitted, and a pointer to the stream data to be
 * done by updating hdr->len and then calling the utility function
 * packet, call ossl_quic_sstream_mark_transmitted with the inclusive range of logical
 * maximum datagram payload length (MDPL) for a packet under construction.
    size_t *num_iov);
    uint64_t end);
/*
 */
 *
 * acknowledged, meaning that the storage for the data in that range of the
 * condition by the front end. This is not considered a failure condition;
/*
 * ossl_quic_sstream_get_stream_frame() cease to be valid after calling this function.
 */
size_t ossl_quic_sstream_get_buffer_used(QUIC_SSTREAM *qss);
    size_t num_iov);

 * Frees a QUIC_RSTREAM and any associated storage.

 * Adds received stream frame data to `qrs`. The `pkt_wrap` refcount is
 * times without calling ossl_quic_rstream_get_record() in between.
 */
 * Returns 1 on success, 0 on error.
