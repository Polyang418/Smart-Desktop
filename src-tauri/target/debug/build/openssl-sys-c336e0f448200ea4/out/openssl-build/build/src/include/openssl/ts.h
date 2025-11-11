 * this file except in compliance with the License.  You can obtain a copy
 * https://www.openssl.org/source/license.html

#include <openssl/tserr.h>
#ifdef __cplusplus

TS_REQ *d2i_TS_REQ_fp(FILE *fp, TS_REQ **a);

DECLARE_ASN1_ALLOC_FUNCTIONS(TS_STATUS_INFO)
DECLARE_ASN1_ENCODE_FUNCTIONS_only(TS_STATUS_INFO, TS_STATUS_INFO)
TS_TST_INFO *d2i_TS_TST_INFO_fp(FILE *fp, TS_TST_INFO **a);
int i2d_TS_TST_INFO_bio(BIO *bio, const TS_TST_INFO *a);
DECLARE_ASN1_DUP_FUNCTION(TS_ACCURACY)


X509_EXTENSION *TS_REQ_get_ext(TS_REQ *a, int loc);
long TS_TST_INFO_get_version(const TS_TST_INFO *a);

 * Only the signer certificates is included by default.
/*
 * and zero for failure.
    long *usec);
#define TS_MAX_CLOCK_PRECISION_DIGITS 6
/* Default callback always returns a constant. */
 * when the TS_TST_INFO object is already set up and not signed yet.
/* Sets the status info only if it is still TS_STATUS_GRANTED. */
int TS_RESP_CTX_add_failure_info(TS_RESP_CTX *ctx, int failure);
    X509_STORE *store, X509 **signer_out);
 * provided data and the MD algorithm of the response. This flag should not
 */
#define TS_VFY_SIGNER (1u << 6)
    | TS_VFY_SIGNER                          \
#endif
#endif
int TS_X509_ALGOR_print_bio(BIO *bio, const X509_ALGOR *alg);
    const char *policy, TS_RESP_CTX *ctx);
    TS_RESP_CTX *ctx);
#endif
#endif
