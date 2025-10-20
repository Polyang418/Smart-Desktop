        unsigned char temp[POLY1305_BLOCK_SIZE];
            temp[7] = (unsigned char)(ctx->len.aad >> 56);
finish:
