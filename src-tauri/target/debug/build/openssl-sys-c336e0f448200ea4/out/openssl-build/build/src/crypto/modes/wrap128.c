 *
 *  @param[out] out    Ciphertext. Minimal buffer length = (inlen + 8) bytes.
 *                     supports that.
 *  @return            0 if inlen does not consist of n 64-bit blocks, n >= 2.
    t = 1;
 *  @param[in]  block  Block processing function.
 */
 *  @param[in]  key    Key value.
    if (!iv)
 *  @param[in]  key    Key value.
     * string on the right with octets of zeros, where final length is the
        ret = CRYPTO_128_wrap(key, aiv, out, out, padded_len, block);
size_t CRYPTO_128_unwrap_pad(void *key, const unsigned char *icv,
    /* n: number of 64-bit blocks in the padded key data */
         * Section 4.2 - special case in step 1: When n=1, the ciphertext
        ret = crypto_128_unwrap_raw(key, aiv, out, in, inlen, block);
    /* Section 4.2 step 3: Remove padding */
