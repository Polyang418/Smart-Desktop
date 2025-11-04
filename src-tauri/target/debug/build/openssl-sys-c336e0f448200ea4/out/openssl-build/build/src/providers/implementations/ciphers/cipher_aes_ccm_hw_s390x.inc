

}
static int s390x_aes_ccm_setaad(PROV_CCM_CTX *ctx,
    if (!alen)
        return 1;
        *(uint32_t *)(ptr + 2) = alen;

    sctx->ccm.s390x.kmac.icv.g[1] = 0;
    unsigned int i, l, num;
        s390x_km(sctx->ccm.s390x.nonce.b, 16, sctx->ccm.s390x.kmac.icv.b,
                     sctx->ccm.s390x.kmac.icv.b,

    if (tlen > ctx->m)
    s390x_aes_ccm_setiv,
    return &aes_ccm;
