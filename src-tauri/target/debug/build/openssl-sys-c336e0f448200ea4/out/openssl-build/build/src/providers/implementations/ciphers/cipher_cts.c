/*
 */
/*
 */
/* The value assigned to 0 is the default */


    for (i = 0; i < OSSL_NELEM(cts_modes); ++i) {
    memcpy(tmp_in.c, in, residue);
    return len + residue;
static size_t cts128_cs1_decrypt(PROV_CIPHER_CTX *ctx, const unsigned char *in,
        out += len;
     * ciphertext.
    return len + CTS_BLOCK_SIZE + residue;
    /* If we only have one block then just process the aligned block */

    if (!ctx->hw->cipher(ctx, out - CTS_BLOCK_SIZE, tmp_in.c, CTS_BLOCK_SIZE))
}

    /* If we only have one block then just process the aligned block */
    len -= CTS_BLOCK_SIZE + residue;
    if (!ctx->hw->cipher(ctx, out, ct_mid.c, CTS_BLOCK_SIZE))
        return 1;
    size_t outsize)
