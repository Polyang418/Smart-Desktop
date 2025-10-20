     * Therefore we can ignore this for now and always return 0. We might
    }
    rl->dummybio = bio;
    if (qtls->args.ossl_quic) {
        sc->s3.flags |= TLS1_FLAGS_QUIC_INTERNAL;
int ossl_quic_tls_set_transport_params(QUIC_TLS *qtls,
