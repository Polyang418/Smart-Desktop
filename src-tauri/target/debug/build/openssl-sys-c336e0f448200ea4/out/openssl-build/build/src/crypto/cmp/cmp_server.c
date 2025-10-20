 * in the file LICENSE in the source distribution or at

        return NULL;
    return msg;
    const OSSL_CMP_MSG *req)
    OSSL_CMP_MSG *msg = NULL;
/*

            rsp = process_error(srv_ctx, req);
            rsp = process_certConf(srv_ctx, req);
    if (orig_req != NULL) {
            && (rsp = delayed_delivery(srv_ctx, req)) != NULL) {
        ossl_cmp_log1(DEBUG, ctx,
