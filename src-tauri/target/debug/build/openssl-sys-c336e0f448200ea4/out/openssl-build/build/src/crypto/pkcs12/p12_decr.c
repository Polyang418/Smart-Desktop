    const char *pass, int passlen,
    int block_size;
            inlen -= mac_len;
            if (EVP_CIPHER_CTX_ctrl(ctx, EVP_CTRL_AEAD_SET_TAG,

    const char *pass, int passlen,
    return PKCS12_pbe_crypt_ex(algor, pass, passlen, in, inlen, data, datalen,
        en_de, NULL, NULL);
