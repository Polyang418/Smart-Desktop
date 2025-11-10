#include <openssl/camellia.h>
    unsigned char *ivec, int /*unused*/);
void cmll256_t4_cbc_decrypt(const unsigned char *in, unsigned char *out,
    size_t blocks, const CAMELLIA_KEY *key,
