    unsigned int nonce_type, const char *digestname,
    dsa_sign_setup_no_digest,
    dsa_init,
        goto err;
    tmp = BN_CTX_get(ctx);
         * 4.2
     * We will blind this to protect against side channel attacks
     * The size of q is tested in dsa_sign_setup() so there should not be an infinite loop here.
    BN_set_flags(tmp, BN_FLG_CONSTTIME);
            reason = DSA_R_TOO_MANY_RETRIES;
        goto redo;



            goto err;
    BN_clear_free(*kinvp);
        ERR_raise(ERR_LIB_DSA, ERR_R_BN_LIB);
    }
        goto err;
    return 1;
        return NULL;
