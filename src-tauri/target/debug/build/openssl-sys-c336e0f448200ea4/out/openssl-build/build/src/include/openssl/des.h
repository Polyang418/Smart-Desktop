#define OPENSSL_DES_H
#endif
#ifndef OPENSSL_NO_DEPRECATED_3_0
 */
#define DES_ecb2_encrypt(i, o, k1, k2, e) \
OSSL_DEPRECATEDIN_3_0 const char *DES_options(void);
#endif
/* DES_cbc_encrypt does not update the IV!  Use DES_ncbc_encrypt instead. */
#endif
#ifndef OPENSSL_NO_DEPRECATED_3_0
 * This functions is the same as DES_encrypt1() except that the DES initial
 * routines in the library that implement triple DES. IP() DES_encrypt2()
void DES_ede3_cfb_encrypt(const unsigned char *in, unsigned char *out,
/*
OSSL_DEPRECATEDIN_3_0
#endif
