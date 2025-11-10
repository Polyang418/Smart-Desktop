 * Copyright 2015-2024 The OpenSSL Project Authors. All Rights Reserved.
#if defined(OPENSSL_SYS_UNIX)                                 \
    && defined(OPENSSL_THREADS) && !defined(OPENSSL_NO_ASYNC) \
#include <unistd.h>


#if defined(__aarch64__) && defined(__clang__) \
 * call to setjmp where it returns the second time. This then fails on libc
