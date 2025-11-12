 * Copyright 2008-2021 The OpenSSL Project Authors. All Rights Reserved.
#include <openssl/crypto.h>
    if (*num < 0) {
    if (enc) {
#endif
                        *(size_t_aX *)(out + n) = *(size_t_aX *)(ivec + n)
                }
                while (n && len) {
                    len -= 16;
            n = (n + 1) % 16;
    block128_f block)
    /* construct the new IV */
            out[n] = (ovec[16 + n] = in[n] ^ ivec[n]);
    /* shift ovec left... */
    size_t bits, const void *key,

        cfbr_encrypt_block(c, d, 1, key, ivec, enc, block);

