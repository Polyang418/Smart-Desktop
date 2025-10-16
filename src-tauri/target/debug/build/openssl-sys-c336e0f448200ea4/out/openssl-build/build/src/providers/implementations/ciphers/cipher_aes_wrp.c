
}
    return aes_wrap_init(ctx, key, keylen, iv, ivlen, params, 0);
        { OSSL_FUNC_CIPHER_DUPCTX, (void (*)(void))aes_##mode##_dupctx },       \
