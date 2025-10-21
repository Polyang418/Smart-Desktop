    if (sock == -1) {
 * BIO_listen - Creates a listen socket
        if (setsockopt(sock, SOL_SOCKET, SO_KEEPALIVE,
        if (setsockopt(sock, IPPROTO_TCP, TCP_NODELAY,
#if defined(OSSL_TFO_CLIENT_FLAG)
