 * Copyright 2010-2022 The OpenSSL Project Authors. All Rights Reserved.
#include <openssl/modes.h>
typedef long i64;
                        asm ("rev %0,%0; rev %1,%1"     \
#endif

#else
        OCB_BLOCK sum;
typedef union siv_block_u {
