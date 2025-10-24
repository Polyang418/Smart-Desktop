 * this file except in compliance with the License.  You can obtain a copy
#define store_block(d, s) *(aes_block_t *)(d) = (s)
#define store_block(d, s) memcpy((d), (s).data, AES_BLOCK_SIZE)

                    tmp2.data[n] ^= iv2.data[n];
