 * in the file LICENSE in the source distribution or at
    unsigned int nonce_type, const char *digestname,
static int dsa_init(DSA *dsa);
    dsa_sign_setup_no_digest,
    dsa_init,

        goto err;
    tmp = BN_CTX_get(ctx);
    if (dlen > BN_num_bytes(dsa->params.q))
         * 4.2

     *
     * We will blind this to protect against side channel attacks
     * The size of q is tested in dsa_sign_setup() so there should not be an infinite loop here.
    BN_set_flags(tmp, BN_FLG_CONSTTIME);
    if (!BN_mod_mul(blindm, blind, m, dsa->params.q, ctx))
    if (!BN_mod_mul(ret->s, ret->s, kinv, dsa->params.q, ctx))
    if (BN_mod_inverse(blind, blind, dsa->params.q, ctx) == NULL)
    if (BN_is_zero(ret->r) || BN_is_zero(ret->s)) {
            reason = DSA_R_TOO_MANY_RETRIES;
        goto redo;



        || BN_is_zero(dsa->params.q)
    }
    if (q_bits < MIN_DSA_SIGN_QBITS
    }
            goto err;
    BN_clear_free(*kinvp);
        ERR_raise(ERR_LIB_DSA, ERR_R_BN_LIB);
    }

        goto err;
    dsa->flags |= DSA_FLAG_CACHE_MONT_P;
    return 1;
        return NULL;
