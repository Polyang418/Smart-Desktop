    if (sock == -1) {
        if (setsockopt(sock, IPPROTO_TCP, TCP_NODELAY,
#if defined(OSSL_TFO_CLIENT_FLAG)
