 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * https://www.openssl.org/source/license.html
#include <openssl/aes.h>
void ossl_bsaes_xts_encrypt(const unsigned char *inp, unsigned char *out,
size_t ppc_aes_gcm_decrypt(const unsigned char *in, unsigned char *out,
    u64 *Xi);
#define VPAES_CAPABLE (OPENSSL_armcap_P & ARMV7_NEON)
    uint64_t *Xi, unsigned char ivec[16], const void *key);
    uint64_t *Xi, unsigned char ivec[16], const void *key);
#if defined(AES_ASM) && (defined(__x86_64) || defined(__x86_64__) || defined(_M_AMD64) || defined(_M_X64))
#endif
    AES_KEY *key);
    size_t start_block_num,
    const unsigned char iv[16]);
#define AES_gcm_decrypt aesni_gcm_decrypt
    size_t len, const AES_KEY *key,
    size_t blocks, const AES_KEY *key1,
void aes256_t4_xts_decrypt(const unsigned char *in, unsigned char *out,
#define S390X_aes_128_CAPABLE (OPENSSL_s390xcap_P.km[0] & S390X_CAPBIT(S390X_AES_128))
#define S390X_aes_192_cbc_CAPABLE 1

#ifndef OPENSSL_NO_SIV

void rv64i_zkne_encrypt(const unsigned char *in, unsigned char *out,


#elif defined(OPENSSL_CPUID_OBJ) && defined(__riscv) && __riscv_xlen == 32

int rv32i_zkne_set_encrypt_key(const unsigned char *userKey, const int bits,
    size_t len, const AES_KEY *key1,
#endif /* HWAES_CAPABLE */
#endif /* OSSL_AES_PLATFORM_H */
