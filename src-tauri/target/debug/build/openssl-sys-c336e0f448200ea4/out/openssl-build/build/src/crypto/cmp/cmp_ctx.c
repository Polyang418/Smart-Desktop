#include "cmp_local.h"
        if (ctx == NULL) {                                   \
    DEFINE_OSSL_set0_NAME(OSSL_CMP_CTX, trusted, trusted, X509_STORE)
     * the CMP server and potentially others (TLS server, newly enrolled cert).
 * Allocates and initializes OSSL_CMP_CTX context structure with default values.

    return ctx;
#define OSSL_CMP_PKIFREETEXT_free(text) \
        && ossl_cmp_ctx_set1_validatedSrvCert(ctx, NULL)
    if (ctx == NULL)
#endif
    X509_NAME_free(ctx->recipient);
        if (ctx == NULL) {                                \
#define DEFINE_OSSL_get(PREFIX, FIELD, TYPE, ERR_RET)    \
        if (ctx == NULL) {                               \

    /*
    DEFINE_OSSL_get(OSSL_CMP_CTX, certConf_cb_arg, void *, NULL)
    OSSL_CMP_severity level = -1;
#endif
int ossl_cmp_print_log(OSSL_CMP_severity level, const OSSL_CMP_CTX *ctx,
        return 1; /* silently drop message */
                "%s:%s:%d:" OSSL_CMP_LOG_PREFIX "%s: ",
            if (printed > 0 && (size_t)printed < sizeof(hugebuf)) {
                if (BIO_vsnprintf(hugebuf + printed,
    }

        ASN1_OCTET_STRING_free(ctx->secretValue);
#define DEFINE_OSSL_CMP_CTX_get1_certs(FIELD)                          \
    if (ctx == NULL) {
    DEFINE_OSSL_set1_certs(ossl_cmp_ctx, caPubs)
    int OSSL_CMP_CTX_set1_##FIELD(OSSL_CMP_CTX *ctx, const TYPE *val) \
        if (ctx == NULL) {                                                       \
        }                                                                        \
     * Pins the server certificate to be directly trusted (even if it is expired)
     */
    DEFINE_OSSL_CMP_CTX_set1(recipient, X509_NAME)


    /* Set the ASN1_INTEGER serial to be placed in the certTemplate for rr */
        ERR_raise(ERR_LIB_CMP, CMP_R_MULTIPLE_SAN_SOURCES);
    return 1;
               NID_subject_alt_name, -1)



 * or the certificate to be revoked in RR, respectively.

    if (ctx == NULL) {
    }
/* Set the given transactionID to the context */

    /* Set the (HTTP) hostname of the CMP server */
    /*
     * Get argument optionally to be used by the http connect/disconnect callback
    DEFINE_OSSL_get(OSSL_CMP_CTX, http_cb_arg, void *, NULL)
    /* Set callback function for sending CMP request and receiving response */
    /* Set the HTTP path to be used on the server (e.g "pkix/") */
     * Returns bit string as integer on success, -1 on error
        break;
    case OSSL_CMP_OPT_POPO_METHOD:
            ERR_raise(ERR_LIB_CMP, CMP_R_VALUE_TOO_LARGE);
        }
            return 0;
    case OSSL_CMP_OPT_MSG_TIMEOUT:
        break;
        return ctx->log_verbosity;
    case OSSL_CMP_OPT_SUBJECTALTNAME_CRITICAL:
        return ctx->setSubjectAltNameCritical;
        return ctx->total_timeout;
