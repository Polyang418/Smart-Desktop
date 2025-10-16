 * Allocates and initializes OSSL_CMP_CTX context structure with default values.
        if (ctx == NULL) {                                \
        if (ctx == NULL) {                                                       \
     */
    case OSSL_CMP_OPT_SUBJECTALTNAME_CRITICAL:
        return ctx->setSubjectAltNameCritical;
