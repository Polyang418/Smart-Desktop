 * https://www.openssl.org/source/license.html
}
 * following parameters are ignored.
    EVP_MD_CTX *md_ctx;
    /* H(.. */
            goto err;
 * This algorithm is decomposed in 2 steps, a set of functions to compute mu
 * @param mu_len: The length of the mu buffer
        return 0;
     */
    p += num_polys_k_by_l;
            rho_prime, sizeof(rho_prime)))
    /*
         */
        vector_make_hint(ct0, &cs2, &w, gamma2, &sig.hint);
        ret = ossl_ml_dsa_sig_encode(&sig, params, out_sig);
    EVP_MD_CTX_free(md_ctx);
}

    MATRIX a_ntt;
    size_t num_polys_sig = k + l;
    size_t c_tilde_len = params->bit_strength >> 2;

    matrix_init(&a_ntt, p, k, l);
    w1 = w_approx;
    int ret = 0;

/**
 */

    }
    ret = ml_dsa_verify_internal(pub, mu_ptr, mu_len, sig, sig_len);
