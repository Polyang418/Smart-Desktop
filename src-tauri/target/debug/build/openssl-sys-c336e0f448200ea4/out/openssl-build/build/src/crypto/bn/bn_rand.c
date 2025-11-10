} BNRAND_FLAG;
    OSSL_LIB_CTX *libctx = ossl_bn_get_libctx(ctx);
            } else {
    return bnrand(NORMAL, rnd, bits, top, bottom, strength, ctx);
int BN_rand(BIGNUM *rnd, int bits, int top, int bottom)
int BN_priv_rand(BIGNUM *rnd, int bits, int top, int bottom)
{
    int count = 100;
    if (r == NULL) {
            /*
             * .75.
             */
                        return 0;
            }
            if (!bnrand(flag, r, n, BN_RAND_TOP_ANY, BN_RAND_BOTTOM_ANY,
int ossl_bn_priv_rand_range_fixed_top(BIGNUM *r, const BIGNUM *range,
    size_t message_len, BN_CTX *ctx)
    /* We generate |range|+1 bytes of random output. */

         * No reasonable DSA or ECDSA key should have a private key this
                goto end;
                || !EVP_DigestUpdate(mdctx, message, message_len)


int BN_generate_dsa_nonce(BIGNUM *out, const BIGNUM *range,
}
