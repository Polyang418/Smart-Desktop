 */
#include <openssl/pem.h>
#include <openssl/x509v3.h>
 * Utility functions related to sending OCSP responses and extracting
{

            ERR_raise(ERR_LIB_OCSP, OCSP_R_NO_REVOKED_TIME);
        }
 * set the responderID to the subject name in the signer's certificate, and
int OCSP_basic_sign_ctx(OCSP_BASICRESP *brsp,
    STACK_OF(X509) *certs, unsigned long flags)



    if (!(ASN1_OCTET_STRING_set(byKey, md, SHA_DIGEST_LENGTH))) {
    ret = 1;
err:
int OCSP_RESPID_match_ex(OCSP_RESPID *respid, X509 *cert, OSSL_LIB_CTX *libctx,
    const char *propq)

        unsigned char md[SHA_DIGEST_LENGTH];

    }
