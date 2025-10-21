 *  @param[out] out    Ciphertext. Minimal buffer length = (inlen + 8) bytes.
 *                     supports that.
 *  @return            0 if inlen does not consist of n 64-bit blocks, n >= 2.
size_t CRYPTO_128_unwrap_pad(void *key, const unsigned char *icv,
