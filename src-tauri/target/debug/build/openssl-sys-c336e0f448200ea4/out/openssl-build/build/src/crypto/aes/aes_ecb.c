

/*
 */

#include <openssl/aes.h>
void AES_ecb_encrypt(const unsigned char *in, unsigned char *out,
    const AES_KEY *key, const int enc)

        AES_encrypt(in, out, key);
        AES_decrypt(in, out, key);
