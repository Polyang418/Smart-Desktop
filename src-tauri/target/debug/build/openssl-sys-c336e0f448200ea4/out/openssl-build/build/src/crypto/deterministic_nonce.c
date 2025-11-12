 *     in, inlen The input Bit String (in bytes).
static int bits2int(BIGNUM *out, int qlen_bits,
    const unsigned char *in, size_t inlen)
{
        || !bits2int(z, qlen_bits, in, inlen))
 *
 * Returns: The created KDF HMAC_DRBG object if successful, or NULL otherwise.
    kdf = EVP_KDF_fetch(libctx, "HMAC-DRBG-KDF", propq);
            (char *)propq, 0);

    rlen = (qlen_bits + 7) / 8;
    } while (ossl_bn_is_word_fixed_top(out, 0)

