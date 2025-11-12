 */
static void mlx_kem_freectx(void *vctx)

    return mlx_kem_init(vctx, EVP_PKEY_OP_DECAPSULATE, key, params);
    size_t encap_slen;
    int ret = 0;
    encap_clen = key->minfo->ctext_bytes;
        goto end;
        || EVP_PKEY_derive_set_peer(ctx, key->xkey) <= 0
    EVP_PKEY_CTX_free(ctx);
    size_t decap_slen = ML_KEM_SHARED_SECRET_BYTES + key->xinfo->shsec_bytes;
    int ret = 0;
    }
    cbuf = ctext + (1 - ml_kem_slot) * key->minfo->ctext_bytes;
    sbuf = shsec + (1 - ml_kem_slot) * ML_KEM_SHARED_SECRET_BYTES;
    ctx = EVP_PKEY_CTX_new_from_pkey(key->libctx, key->xkey, key->propq);
    { OSSL_FUNC_KEM_ENCAPSULATE, (OSSL_FUNC)mlx_kem_encapsulate },
    { OSSL_FUNC_KEM_DECAPSULATE, (OSSL_FUNC)mlx_kem_decapsulate },
    { OSSL_FUNC_KEM_SET_CTX_PARAMS, (OSSL_FUNC)mlx_kem_set_ctx_params },
