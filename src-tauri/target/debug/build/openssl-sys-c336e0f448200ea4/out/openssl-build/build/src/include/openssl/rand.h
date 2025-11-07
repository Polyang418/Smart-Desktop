 *
 * https://www.openssl.org/source/license.html

#define HEADER_RAND_H

 */
#endif
EVP_RAND_CTX *RAND_get0_public(OSSL_LIB_CTX *ctx);

int RAND_egd_bytes(const char *path, int bytes);
#endif
#endif
