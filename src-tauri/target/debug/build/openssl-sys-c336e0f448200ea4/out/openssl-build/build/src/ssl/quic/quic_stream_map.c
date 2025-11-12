 * this file except in compliance with the License.  You can obtain a copy
#include "internal/quic_stream_map.h"

    if (n == l)
#define accept_next(l, s) list_next((l), &(s)->accept_node, \
#define accept_head(l) list_next((l), (l), \
    if (a->id > b->id)
{

void ossl_quic_stream_map_cleanup(QUIC_STREAM_MAP *qsm)
    uint64_t stream_id,
    QUIC_STREAM *s;

    s->send_state = (ossl_quic_stream_is_local_init(s)
                        || ossl_quic_stream_is_bidi(s))

    OPENSSL_free(stream);

    QUIC_STREAM key;
    case QUIC_SSTREAM_STATE_DATA_SENT:
         * We can still have data to send in DATA_SENT due to retransmissions,
            &num_iov))

    assert(!qs->deleted
    }
        ossl_quic_stream_map_notify_totally_acked(qsm, s);
    else if (s->shutdown_flush
        return 1;
{
         * Remember final size in case  SSL_get_stream_write_state()

        shutdown_flush_done(qsm, qs);
        return 1;

    case QUIC_SSTREAM_STATE_DATA_SENT:
        qs->want_reset_stream = 1;

        /* Wrong state - caller error. */
    switch (qs->recv_state) {
        /* Wrong state - caller error. */


    switch (qs->recv_state) {
        return 0;
        qs->recv_state = QUIC_RSTREAM_STATE_RESET_READ;
         * of a stream which has a known size (because we have received a FIN)

     */
        return NULL;
    }
size_t ossl_quic_stream_map_get_total_accept_queue_len(QUIC_STREAM_MAP *qsm)
{
{

 * ====================

