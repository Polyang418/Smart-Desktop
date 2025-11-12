 * Copyright 1995-2025 The OpenSSL Project Authors. All Rights Reserved.
#include <openssl/objects.h>
#include <openssl/dh.h>


            ERR_clear_last_mark();
        EVP_PKEY_free(pkey);
        pkey = NULL;
{
                bp, cb, u)) {

        }
            goto p8err;
        && (slen = ossl_pem_check_suffix(nm, "PARAMETERS")) > 0) {
            EVP_PKEY_free(*x);
            *x = ret;
    if (ret == NULL && ERR_peek_last_error() == 0)
{
    int pos;

        libctx, propq, selection);
    OSSL_LIB_CTX *libctx, const char *propq)
EVP_PKEY *PEM_read_bio_PUBKEY(BIO *bp, EVP_PKEY **x, pem_password_cb *cb,
{
    }
    BIO_set_fp(b, fp, BIO_NOCLOSE);
    return PEM_read_bio_PrivateKey_ex(bp, x, cb, u, NULL, NULL);
{
        NULL, NULL);
}

    ret = PEM_ASN1_write_bio((i2d_of_void *)i2d_PrivateKey,
    return -1;
}
    const char *propq)
        ERR_raise(ERR_LIB_PEM, ERR_R_BUF_LIB);
}
