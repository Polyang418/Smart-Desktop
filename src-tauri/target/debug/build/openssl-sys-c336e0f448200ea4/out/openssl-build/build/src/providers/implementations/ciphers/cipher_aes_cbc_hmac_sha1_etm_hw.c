/*
 * https://www.openssl.org/source/license.html



static void ciph_digest_arg_init(CIPH_DIGEST *arg, PROV_CIPHER_CTX *vctx)
}
        res = SHA_CBLOCK - res;
        SHA1_Update(c, ptr, res);
        SHA1_Init(&ctx->head);
    SHA1_Init(&ctx->head);
    OPENSSL_cleanse(hmac_key, sizeof(hmac_key));
static const PROV_CIPHER_HW_AES_HMAC_SHA_ETM cipher_hw_aes_hmac_sha1_etm = {
    aes_cbc_hmac_sha1_set_mac_key

