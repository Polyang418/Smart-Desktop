{
    if (rl->iv == NULL)
    rl->nonce = OPENSSL_malloc(ivlen);
            EVP_MAC_free(mac);
        || EVP_CipherInit_ex(ciph_ctx, NULL, NULL, key, NULL, enc) <= 0) {
        return OSSL_RECORD_RETURN_FATAL;
    }
    int mode;

    }
     */
    for (loop = 0; loop < SEQ_NUM_SIZE; loop++)
    }
        || !WPACKET_put_bytes_u16(&wpkt, rec->rec_version)
        return ret;
    }
    /*
            <= 0
        || (size_t)(lenu + lenf) != rec->length) {
}
        return 0;
    /* Nothing to be done in the case of a plaintext alert */
         * We might want to change the "else if" below so that
         * like, and that dislike any other padding. That'd need
         */
        if (rl->padding != NULL) {
                    remainder = rlen & mask;
            /* do not allow the record to exceed max plaintext length */
            }
const struct record_functions_st tls_1_3_funcs = {
    tls_prepare_for_encryption_default,
};
