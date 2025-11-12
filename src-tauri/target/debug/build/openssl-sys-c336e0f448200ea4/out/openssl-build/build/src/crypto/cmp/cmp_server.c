 * in the file LICENSE in the source distribution or at
    int certReqId; /* of ir/cr/kur, OSSL_CMP_CERTREQID_NONE for p10cr */
    OSSL_CMP_SRV_clean_transaction_cb_t clean_transaction;
void OSSL_CMP_SRV_CTX_free(OSSL_CMP_SRV_CTX *srv_ctx)

    ctx->polling = 0;
{
        return 0;
    if (srv_ctx == NULL) {
}
        return NULL;
        ERR_raise(ERR_LIB_CMP, CMP_R_NULL_ARGUMENT);

        return 0;

    }
        errorCode = ERR_GET_REASON(err);
/*
 */
static OSSL_CMP_MSG *process_cert_request(OSSL_CMP_SRV_CTX *srv_ctx,
    OSSL_CMP_PKISI *si = NULL;
        break;
            return NULL;
        }
    }
            goto err;
                ossl_cmp_hdr_has_implicitConfirm(hdr)
        srv_ctx->sendUnprotectedErrors);

    return msg;
    const OSSL_CMP_MSG *req)
    OSSL_CMP_MSG *msg = NULL;
        return NULL;
        return NULL;
    details = sk_OSSL_CMP_REVDETAILS_value(req->body->value.rr, 0);
        ERR_raise(ERR_LIB_CMP, CMP_R_ERROR_PROCESSING_MESSAGE);

/*

    errorContent = req->body->value.error;
        errorContent->errorCode, errorContent->errorDetails);
    const OSSL_CMP_MSG *req)
    if (status != NULL) {
            const char *str = ossl_cmp_PKIStatus_to_string(pki_status);

    }
        else
            rsp = process_error(srv_ctx, req);
            rsp = process_certConf(srv_ctx, req);
        break;
        break;
    prc = req->body->value.pollReq;
        ERR_raise(ERR_LIB_CMP, CMP_R_MULTIPLE_REQUESTS_NOT_SUPPORTED);
    if (orig_req != NULL) {
        if ((msg = ossl_cmp_pollRep_new(srv_ctx->ctx, certReqId,
    int accept_unprotected_requests)
        ossl_cmp_log1(WARN, ctx, "ignoring %s protection of request message",
            invalid_protection ? "invalid" : "missing");
    backup_secret = ctx->secretValue;
    case OSSL_CMP_PKIBODY_P10CR:
        if (ctx->transactionID != NULL) {
    default:
        }
            && (rsp = delayed_delivery(srv_ctx, req)) != NULL) {

        /* on error, try to respond with CMP error message to client */
        int fail_info = 1 << OSSL_CMP_PKIFAILUREINFO_badRequest;
        ossl_cmp_log1(DEBUG, ctx,
    switch (rsp_type) {


