 *
 */
#if !defined(AES_CBC_HMAC_SHA_CAPABLE) || !defined(AESNI_CAPABLE)
{
const PROV_CIPHER_HW_AES_HMAC_SHA *ossl_prov_cipher_hw_aes_cbc_hmac_sha1(void)
}
#else
    const unsigned char *key, size_t keylen)
    SHA1_Init(&sctx->head); /* handy when benchmarking */

        SHA1_Update(c, ptr, res);

typedef struct {

void sha1_multi_block(SHA1_MB_CTX *, const HASH_DESC *, int);
    u8 *IVs;
        return 0;

    /* populate descriptors with pointers and IVs */
    /* 5+16 is place for header and explicit IV */
    for (i = 1; i < x4; i++) {
    memcpy(blocks[0].c, sctx->md.data, 8);
#define MAXCHUNKSIZE 2048
#elif MAXCHUNKSIZE

    }
    memset(blocks, 0, sizeof(blocks));
        const unsigned char *ptr = hash_d[i].ptr + off;
#else
            PUTU32(blocks[i].c + 124, len);
        mctx->A[i] = sctx->tail.h0;
        ciph_d[i].inp = ciph_d[i].out;
        /* write MAC */
        PUTU32(out + 8, mctx->C[i]);
        out0[0] = ((u8 *)sctx->md.data)[8];

            return 0;
        else if (ctx->aux.tls_ver >= TLS1_1_VERSION)
            sha_off = 0;

            unsigned int u[SHA_DIGEST_LENGTH / sizeof(unsigned int)];
            size_t inp_len, mask, j, i;
            int ret = 1;

            /*
             */
                data->c[res++] = (unsigned char)c;
                pmac->u[1] |= sctx->md.h1 & mask;
                j += 64;
                pmac->c[4 * i + 3] = (unsigned char)res;
            sha1_update(&sctx->md, pmac->c, SHA_DIGEST_LENGTH);

            {
static void aesni_cbc_hmac_sha1_set_mac_key(void *vctx,
    memset(hmac_key, 0, sizeof(hmac_key));

static int aesni_cbc_hmac_sha1_set_tls1_aad(void *vctx,
    if (aad_len != EVP_AEAD_TLS1_AAD_LEN)
        if ((ctx->aux.tls_ver = p[aad_len - 4] << 8 | p[aad_len - 3]) >= TLS1_1_VERSION) {
                return 0;
/* EVP_CTRL_TLS1_1_MULTIBLOCK_AAD */
{
                n4x = 2; /* AVX2 */
}
    void *ctx, EVP_CTRL_TLS1_1_MULTIBLOCK_PARAM *param)
        param->interleave / 4);
        aesni_cbc_hmac_sha1_cipher },
