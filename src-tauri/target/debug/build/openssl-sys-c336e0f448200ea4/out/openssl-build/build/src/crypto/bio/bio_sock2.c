#include "internal/ktls.h"
#define MAX_LISTEN SO_MAXCONN
#define MAX_LISTEN 32
/*-
 * Creates a socket.  This should be called before calling any
    if (sock == -1) {

#if defined(OSSL_TFO_CLIENT_SOCKOPT)
            ERR_raise(ERR_LIB_BIO, BIO_R_UNABLE_TO_TFO);
 * BIO_listen - Creates a listen socket
 * it and someone else listening to it when failing and errno is EADDRINUSE, so
        if (setsockopt(sock, SOL_SOCKET, SO_KEEPALIVE,
        if (setsockopt(sock, IPPROTO_TCP, TCP_NODELAY,
        on = options & BIO_SOCK_V6_ONLY ? 1 : 0;
    if ((options & BIO_SOCK_TFO) && socktype != SOCK_DGRAM) {
#if defined(OSSL_TFO_CLIENT_FLAG)
        int enabled = 0;
        if (!(enabled & OSSL_TFO_SERVER_FLAG)) {
        }
