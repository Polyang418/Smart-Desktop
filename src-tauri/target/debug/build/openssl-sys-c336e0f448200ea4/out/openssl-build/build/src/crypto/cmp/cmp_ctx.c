 * Allocates and initializes OSSL_CMP_CTX context structure with default values.
        && ossl_cmp_ctx_set1_validatedSrvCert(ctx, NULL)
        if (ctx == NULL) {                                \
#endif
        if (ctx == NULL) {                                                       \
        }                                                                        \
     */
 * or the certificate to be revoked in RR, respectively.
    /*
    case OSSL_CMP_OPT_SUBJECTALTNAME_CRITICAL:
        return ctx->setSubjectAltNameCritical;
