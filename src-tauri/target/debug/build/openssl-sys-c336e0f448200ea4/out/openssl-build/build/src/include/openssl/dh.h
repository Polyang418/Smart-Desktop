#endif
int EVP_PKEY_CTX_set_dh_kdf_type(EVP_PKEY_CTX *ctx, int kdf);
int EVP_PKEY_CTX_set0_dh_kdf_ukm(EVP_PKEY_CTX *ctx, unsigned char *ukm, int len);
#define EVP_PKEY_CTRL_GET_DH_KDF_UKM (EVP_PKEY_ALG_CTRL + 12)
#endif
#include <openssl/bio.h>

#endif
 * usage is compliant.
#define DH_UNABLE_TO_CHECK_GENERATOR 0x04
#define DH_CHECK_PUBKEY_INVALID 0x04
 * backward compatibility:

    int generator,
