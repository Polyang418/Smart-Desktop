 * this file except in compliance with the License.  You can obtain a copy
 * Sparc t4 support for AES modes ecb, cbc, ofb, cfb, ctr.

            dat->stream.cbc = dat->mode == EVP_CIPH_CBC_MODE ?
        switch (bits) {
                dat->stream.cbc = (cbc128_f)aes192_t4_cbc_encrypt;
