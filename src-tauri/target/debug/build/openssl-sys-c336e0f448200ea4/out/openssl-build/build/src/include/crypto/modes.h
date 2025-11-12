 * Copyright 2010-2022 The OpenSSL Project Authors. All Rights Reserved.
#include <openssl/modes.h>
typedef long i64;
#if defined(__i386) || defined(__i386__) || defined(__x86_64) || defined(__x86_64__) || defined(_M_IX86) || defined(_M_AMD64) || defined(_M_X64) || defined(__aarch64__) || defined(__s390__) || defined(__s390x__)
                        : "+r"(ret_));   ret_; })
                        asm ("rev %0,%0; rev %1,%1"     \
#endif
#endif
    unsigned int mres, ares;

#else
    block128_f decrypt;
    ocb128_f stream; /* direction dependent */
    /* Key dependent variables. Can be reused if key remains the same */
        OCB_BLOCK sum;

typedef union siv_block_u {
