
#include <openssl/pkcs12.h>
    const char *pass, int passlen,
    int block_size;
        ERR_raise(ERR_LIB_PKCS12, ERR_R_EVP_LIB);
            inlen -= mac_len;
            if (EVP_CIPHER_CTX_ctrl(ctx, EVP_CTRL_AEAD_SET_TAG,
        OPENSSL_free(out);

                out = NULL;
    const char *pass, int passlen,
    return PKCS12_pbe_crypt_ex(algor, pass, passlen, in, inlen, data, datalen,
        en_de, NULL, NULL);
    const char *pass, int passlen,
        return NULL;
        BIO_printf(trc_out, "\n");
    OPENSSL_free(out);
{
