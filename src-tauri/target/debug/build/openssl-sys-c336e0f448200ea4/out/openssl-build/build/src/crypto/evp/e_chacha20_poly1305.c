/*
 */
    EVP_CHACHA_KEY *key = data(ctx);

        blocks *= CHACHA_BLK_SIZE;

        ChaCha20_ctr32(key->buf, key->buf, CHACHA_BLK_SIZE,
            out[n] = inp[n] ^ key->buf[n];
typedef struct {
#define POLY1305_ctx(actx) ((POLY1305 *)(actx + 1))

static int chacha20_poly1305_tls_cipher(EVP_CIPHER_CTX *ctx, unsigned char *out,
        actx->key.partial_len = 0;

        ctr += i + tail;
        tohash_len = 0;
    {
            ctr[12] = (unsigned char)(actx->len.text >> 32);
    } else {
            return chacha20_poly1305_tls_cipher(ctx, out, in, len);
        actx->key.counter[0] = 1;
            return (int)len;
        || plen != len) { /* or tls mode */

            } else {
                return -1;
        actx->len.text = 0;
        actx->aad = 0;
        }
            = CHACHA_U8TOU32((unsigned char *)ptr);
        actx->nonce[1] = actx->key.counter[2]


        return -1;
    chacha20_poly1305_init_key,
