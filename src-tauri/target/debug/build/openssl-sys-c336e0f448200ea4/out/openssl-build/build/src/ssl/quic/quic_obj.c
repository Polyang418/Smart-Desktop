    QUIC_PORT *port)
    int is_port_leader = (port != NULL);
    obj->port = port;
    obj->engine = p->engine;
SSL_CONNECTION *ossl_quic_obj_get0_handshake_layer(QUIC_OBJ *obj)
int ossl_quic_obj_blocking(const QUIC_OBJ *obj)
