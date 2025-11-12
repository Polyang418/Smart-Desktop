 * https://www.openssl.org/source/license.html
        return OSSL_RECORD_RETURN_FATAL;
        ERR_raise(ERR_LIB_SSL, ERR_R_INTERNAL_ERROR);

    if (!EVP_CipherInit_ex(ciph_ctx, ciph, NULL, key, iv, enc)) {

        rec->input[l - 1] = (unsigned char)(i - 1);
        if (l == 0 || l % bs != 0) {
            return 0;
        int outlen;
            *p++ = OSSL_PARAM_construct_octet_ptr(OSSL_CIPHER_PARAM_TLS_MAC,
            return 0;
    }
    return 1;
static int ssl3_mac(OSSL_RECORD_LAYER *rl, TLS_RL_RECORD *rec, unsigned char *md,
#else
                md, &md_size,
                mac_sec, md_size, 1)
        unsigned int md_size_u;

            || EVP_DigestUpdate(md_ctx, seq, 8) <= 0

    /* These 2 functions are defined in tls1_meth.c */
