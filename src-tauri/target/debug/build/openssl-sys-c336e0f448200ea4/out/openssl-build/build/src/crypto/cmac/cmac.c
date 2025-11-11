 * Copyright 2010-2025 The OpenSSL Project Authors. All Rights Reserved.
 * https://www.openssl.org/source/license.html
    ctx->cctx = EVP_CIPHER_CTX_new();
    return ctx;
    OPENSSL_cleanse(ctx->last_block, EVP_MAX_BLOCK_LENGTH);
    return ctx->cctx;
{
    CMAC_CTX_cleanup(ctx);
    if (in->nlast_block == -1)
    int block_len;
    if (key != NULL) {
        if (EVP_Cipher(ctx->cctx, ctx->tbl, zero_iv, bl) <= 0)
        if (!EVP_EncryptInit_ex2(ctx->cctx, NULL, NULL, zero_iv, param))
    if (max_burst_blocks == 0) {
        if (bl - lb > 1)
{
