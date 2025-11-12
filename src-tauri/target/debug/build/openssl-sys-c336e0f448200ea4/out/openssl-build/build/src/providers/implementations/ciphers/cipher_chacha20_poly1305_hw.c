 * in the file LICENSE in the source distribution or at

    const unsigned char *key, size_t keylen)
    ctx->mac_inited = 0;

    DECLARE_IS_ENDIAN;


        ctx->chacha.partial_len = 0;
            for (i = 0; i < plen; i++) {
        if (CRYPTO_memcmp(tohash, in, POLY1305_BLOCK_SIZE)) {
                memset(out - (len - POLY1305_BLOCK_SIZE), 0,
    return 1;
        Poly1305_Init(poly, ctx->chacha.buf);
        unsigned char temp[POLY1305_BLOCK_SIZE];
            temp[7] = (unsigned char)(ctx->len.aad >> 56);
            Poly1305_Update(poly, temp, POLY1305_BLOCK_SIZE);
finish:
