 * Copyright 2015-2024 The OpenSSL Project Authors. All Rights Reserved.
#if defined(OPENSSL_SYS_UNIX)                                 \
#include <unistd.h>

 * call to setjmp where it returns the second time. This then fails on libc
