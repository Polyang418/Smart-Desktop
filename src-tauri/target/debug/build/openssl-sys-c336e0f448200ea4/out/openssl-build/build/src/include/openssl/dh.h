#define OPENSSL_DH_H
#endif
#include <openssl/types.h>
int EVP_PKEY_CTX_set_dh_kdf_type(EVP_PKEY_CTX *ctx, int kdf);
int EVP_PKEY_CTX_set0_dh_kdf_ukm(EVP_PKEY_CTX *ctx, unsigned char *ukm, int len);
#define EVP_PKEY_CTRL_GET_DH_KDF_UKM (EVP_PKEY_ALG_CTRL + 12)
#include <stdio.h>
#endif
#include <openssl/bio.h>

#define DH_FLAG_NO_EXP_CONSTTIME 0x00
#endif
/*
#define DH_FLAG_FIPS_METHOD 0x0400
 * usage is compliant.
#define DH_UNABLE_TO_CHECK_GENERATOR 0x04
#define DH_CHECK_PUBKEY_INVALID 0x04
 * backward compatibility:

OSSL_DEPRECATEDIN_3_0 int DH_bits(const DH *dh);
OSSL_DEPRECATEDIN_3_0 int DH_generate_parameters_ex(DH *dh, int prime_len,
    int generator,
OSSL_DEPRECATEDIN_3_0 int DH_check(const DH *dh, int *codes);
