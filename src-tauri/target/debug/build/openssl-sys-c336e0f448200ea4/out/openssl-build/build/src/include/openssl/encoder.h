#include <openssl/opensslconf.h>

    void (*fn)(OSSL_ENCODER *encoder, void *arg),
    void *data);
void OSSL_ENCODER_CTX_free(OSSL_ENCODER_CTX *ctx);
    pem_password_cb *cb, void *cbarg);
    void *cbarg);
int OSSL_ENCODER_CTX_get_num_encoders(OSSL_ENCODER_CTX *ctx);
