 * this file except in compliance with the License.  You can obtain a copy
    QUIC_STREAM *s;
    s->send_state = (ossl_quic_stream_is_local_init(s)

        return 1;

    case QUIC_SSTREAM_STATE_DATA_SENT:

        /* Wrong state - caller error. */
        return NULL;
