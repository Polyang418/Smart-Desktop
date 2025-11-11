/*
 * in the file LICENSE in the source distribution or at
static OSSL_FUNC_cipher_encrypt_init_fn aes_xts_einit;
 * that:
#include "cipher_aes_xts_s390x.inc"
static int aes_xts_einit(void *vctx, const unsigned char *key, size_t keylen,
{
static void aes_xts_freectx(void *vctx)
}

        if (in->xts.key1 != &in->ks1)
    }
}
static int aes_xts_cipher(void *vctx, unsigned char *out, size_t *outl,
    size_t outsize, const unsigned char *in, size_t inl)
    if (!ossl_prov_is_running()
        || ctx->xts.key1 == NULL
    *outl = inl;

}
    OSSL_PARAM_size_t(OSSL_CIPHER_PARAM_KEYLEN, NULL),


            flags, 2 * kbits, AES_XTS_BLOCK_BITS,                                  \
        { OSSL_FUNC_CIPHER_FINAL, (void (*)(void))aes_xts_stream_final },          \
