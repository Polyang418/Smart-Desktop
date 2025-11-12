
        return fn##_final(kctx, md, kctx->md_size);                                    \
IMPLEMENT_LEGACY_EVP_MD_METH(sha256, SHA256)
    return ossl_sha1_ctrl(ctx != NULL ? EVP_MD_CTX_get0_md_data(ctx) : NULL,
    KECCAK1600_CTX *ctx;

    NID_sha1WithRSAEncryption,

    return &sha1_md;

    EVP_MD_FLAG_DIGALGID_ABSENT,
static const EVP_MD sha512_224_md = {
};
const EVP_MD *EVP_sha512(void)
            NID_sha3_##bitlen,                                       \
            EVP_MD_FLAG_DIGALGID_ABSENT,                             \
            LEGACY_EVP_MD_METH_TABLE(sha3_int_init, sha3_int_update, \
    const EVP_MD *EVP_shake##bitlen(void)                                         \
        static const EVP_MD shake##bitlen##_md = {                                \
