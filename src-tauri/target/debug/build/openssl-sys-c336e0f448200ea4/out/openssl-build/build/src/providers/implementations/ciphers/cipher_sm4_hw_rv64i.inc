 *
 * https://www.openssl.org/source/license.html
                                              size_t keylen)
        rv64i_zvksed_sm4_set_encrypt_key(key, ks);
        ctx->block = (block128_f) rv64i_zvksed_sm4_encrypt;
