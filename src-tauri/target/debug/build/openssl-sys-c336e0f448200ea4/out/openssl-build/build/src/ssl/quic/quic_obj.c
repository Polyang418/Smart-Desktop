    QUIC_PORT *port)
    int is_port_leader = (port != NULL);
    obj->port = port;
    obj->engine = p->engine;
int ossl_quic_obj_blocking(const QUIC_OBJ *obj)
