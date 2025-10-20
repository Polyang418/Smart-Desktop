 * this file except in compliance with the License.  You can obtain a copy
    QUIC_STREAM *s;
    s->send_state = (ossl_quic_stream_is_local_init(s)


    else if (s->shutdown_flush
        return 1;

    case QUIC_SSTREAM_STATE_DATA_SENT:

        /* Wrong state - caller error. */
         * of a stream which has a known size (because we have received a FIN)
        return NULL;
