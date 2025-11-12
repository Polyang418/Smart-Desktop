 */
    while (l_index < idx) {
/*
    int ret;
    ocb128_f stream)
    ctx->keyenc = keyenc;

 * Copy an OCB128_CONTEXT object
        dest->keyenc = keyenc;
/*
int CRYPTO_ocb128_setiv(OCB128_CONTEXT *ctx, const unsigned char *iv,
    size_t len, size_t taglen)
    unsigned char stretch[24], nonce[16];
int CRYPTO_ocb128_aad(OCB128_CONTEXT *ctx, const unsigned char *aad,
    /* Calculate the number of blocks of AAD provided now, and so far */
            return 0;
        ocb_block16_xor(&tmp, &ctx->sess.sum, &ctx->sess.sum);

int CRYPTO_ocb128_encrypt(OCB128_CONTEXT *ctx,
        for (i = ctx->sess.blocks_processed + 1; i <= all_num_blocks; i++) {
            ocb_block16_xor(&tmp, &ctx->sess.checksum, &ctx->sess.checksum);

     * last call to this function
        /* Pad = ENCIPHER(K, Offset_*) */
    return 1;
    /*
     */

            OCB_BLOCK *lookup = ocb_lookup_l(ctx, ocb_ntz(i));

    if (last_len > 0) {
        ocb_block_xor(in, pad.c, last_len, out);

 * Calculate the tag and verify it against the supplied tag
 */
/*
 * Release all resources
void CRYPTO_ocb128_cleanup(OCB128_CONTEXT *ctx)
