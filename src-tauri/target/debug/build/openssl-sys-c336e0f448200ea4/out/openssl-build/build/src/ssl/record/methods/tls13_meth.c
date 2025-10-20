    rl->nonce = OPENSSL_malloc(ivlen);
        || EVP_CipherInit_ex(ciph_ctx, NULL, NULL, key, NULL, enc) <= 0) {
    }
    /*
        if (rl->padding != NULL) {
