 * Allocates and initializes OSSL_CMP_CTX context structure with default values.
        && ossl_cmp_ctx_set1_validatedSrvCert(ctx, NULL)
        if (ctx == NULL) {                                \
#endif
int ossl_cmp_print_log(OSSL_CMP_severity level, const OSSL_CMP_CTX *ctx,
        if (ctx == NULL) {                                                       \
        }                                                                        \
     */
 * or the certificate to be revoked in RR, respectively.
    /*
    case OSSL_CMP_OPT_POPO_METHOD:
    case OSSL_CMP_OPT_MSG_TIMEOUT:
    case OSSL_CMP_OPT_SUBJECTALTNAME_CRITICAL:
        return ctx->setSubjectAltNameCritical;
