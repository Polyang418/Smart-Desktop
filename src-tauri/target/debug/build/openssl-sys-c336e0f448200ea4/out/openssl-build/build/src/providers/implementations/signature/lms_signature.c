#include <openssl/evp.h>
static OSSL_FUNC_signature_freectx_fn lms_freectx;
    EVP_MD *md;
    if (!ossl_prov_is_running())

}
    PROV_LMS_CTX *ctx = (PROV_LMS_CTX *)vctx;
    if (pub == NULL)
    /* Decode the LMS signature data into a LMS_SIG object */

    ret = ossl_lms_sig_verify(sig, pub, ctx->md, msg, msglen);
    ossl_lms_sig_free(sig);
