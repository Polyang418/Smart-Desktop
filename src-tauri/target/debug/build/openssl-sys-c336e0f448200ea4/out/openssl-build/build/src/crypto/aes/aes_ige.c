 * this file except in compliance with the License.  You can obtain a copy
#define store_block(d, s) *(aes_block_t *)(d) = (s)
#else
#define store_block(d, s) memcpy((d), (s).data, AES_BLOCK_SIZE)


                AES_encrypt((unsigned char *)tmp2.data,
                    tmp2.data[n] ^= iv2.data[n];
                tmp2 = tmp;
                in += AES_BLOCK_SIZE;
 * NB: The implementation of AES_bi_ige_encrypt has a bug. It is supposed to use
         */
            len -= AES_BLOCK_SIZE;
             * hexdump(stdout, "out ^ iv", out, AES_BLOCK_SIZE);
             * hexdump(stdout,"enc", out, AES_BLOCK_SIZE);
            iv2 = out;
