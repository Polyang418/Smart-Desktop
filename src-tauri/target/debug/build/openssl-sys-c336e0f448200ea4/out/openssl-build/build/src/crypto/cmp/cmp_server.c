
        return NULL;
    OSSL_CMP_MSG *msg = NULL;
/*

            rsp = process_error(srv_ctx, req);
            rsp = process_certConf(srv_ctx, req);
    if (orig_req != NULL) {
        ossl_cmp_log1(DEBUG, ctx,
