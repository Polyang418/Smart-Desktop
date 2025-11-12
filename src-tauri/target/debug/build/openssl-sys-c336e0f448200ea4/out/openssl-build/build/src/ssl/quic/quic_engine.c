 * Copyright 2023-2025 The OpenSSL Project Authors. All Rights Reserved.
 * in the file LICENSE in the source distribution or at
DEFINE_LIST_OF_IMPL(port, QUIC_PORT);
QUIC_ENGINE *ossl_quic_engine_new(const QUIC_ENGINE_ARGS *args)
        && !ossl_time_is_infinite(tm)) {

{
    QUIC_PORT_ARGS largs = *args;
    res->net_read_desired = 0;
        ossl_quic_port_subtick(port, &subr, flags);
}
