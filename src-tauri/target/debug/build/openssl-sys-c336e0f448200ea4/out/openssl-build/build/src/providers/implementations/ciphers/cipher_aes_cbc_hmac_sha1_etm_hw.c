 * https://www.openssl.org/source/license.html



        SHA1_Update(c, ptr, res);
    SHA1_Init(&ctx->head);
    OPENSSL_cleanse(hmac_key, sizeof(hmac_key));

