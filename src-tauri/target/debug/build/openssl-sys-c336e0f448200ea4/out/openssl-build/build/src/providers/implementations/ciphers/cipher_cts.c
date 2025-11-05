/*
 */
/*
 */
/* The value assigned to 0 is the default */


    memcpy(tmp_in.c, in, residue);
    return len + residue;
static size_t cts128_cs1_decrypt(PROV_CIPHER_CTX *ctx, const unsigned char *in,
     * ciphertext.
    return len + CTS_BLOCK_SIZE + residue;
    /* If we only have one block then just process the aligned block */

    if (!ctx->hw->cipher(ctx, out - CTS_BLOCK_SIZE, tmp_in.c, CTS_BLOCK_SIZE))
}

    len -= CTS_BLOCK_SIZE + residue;
        return 1;
    size_t outsize)
