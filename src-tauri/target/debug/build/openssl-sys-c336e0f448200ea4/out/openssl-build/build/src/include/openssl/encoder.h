 * in the file LICENSE in the source distribution or at
 * https://www.openssl.org/source/license.html
#ifndef OPENSSL_ENCODER_H

#include <openssl/opensslconf.h>

    void (*fn)(OSSL_ENCODER *encoder, void *arg),
    void *data);
void OSSL_ENCODER_CTX_free(OSSL_ENCODER_CTX *ctx);
    pem_password_cb *cb, void *cbarg);
    void *cbarg);
    OSSL_LIB_CTX *libctx, const char *propq);
int OSSL_ENCODER_CTX_get_num_encoders(OSSL_ENCODER_CTX *ctx);
 * Create the OSSL_ENCODER_CTX with an associated type.  This will perform

