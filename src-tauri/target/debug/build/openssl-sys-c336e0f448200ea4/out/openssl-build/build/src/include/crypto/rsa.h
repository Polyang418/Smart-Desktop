#include <openssl/rsa.h>
typedef struct rsa_pss_params_30_st {
int ossl_rsa_pss_params_30_maskgenhashalg(const RSA_PSS_PARAMS_30 *rsa_pss_params);
    int *sLenOut);
OSSL_LIB_CTX *ossl_rsa_get0_libctx(RSA *r);
int ossl_rsa_fromdata(RSA *rsa, const OSSL_PARAM params[], int include_private);
int ossl_rsa_validate_private(const RSA *key);

