
#define SSL_CONNECTION_NO_CONST
struct ssl_connection_st *ossl_quic_obj_get0_handshake_layer(QUIC_OBJ *obj);
                             ? (c SSL_CONNECTION *)(ssl)                                                           \
#define QUIC_XSO_FROM_SSL_int(ssl, c)                                                   \


#define IS_QUIC(ssl) \
    ((ssl) != NULL && SSL_TYPE_IS_QUIC((ssl)->type))
#else
#define SSL_CONNECTION_FROM_QUIC_SSL(ssl) \
