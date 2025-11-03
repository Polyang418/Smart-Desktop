 *
 */
    EVP_PKEY *spki;
 */
    struct dane_ctx_st *dctx;
    unsigned long flags; /* feature bitmask */
#define DANETLS_PKIX_TA_MASK (DANETLS_USAGE_BIT(DANETLS_USAGE_PKIX_TA))
