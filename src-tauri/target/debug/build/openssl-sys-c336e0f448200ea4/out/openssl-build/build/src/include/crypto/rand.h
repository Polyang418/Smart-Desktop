 * https://www.openssl.org/source/license.html
#include <openssl/rand.h>
#include <CommonCrypto/CommonRandom.h>
#endif
 */
#if defined(__linux) && !defined(__ANDROID__)
#ifndef DEVRANDOM_SAFE_KERNEL
 * Initialise the random pool reseeding sources.
 */

    const void *salt, size_t salt_len);
void ossl_rand_cleanup_nonce(OSSL_LIB_CTX *ctx,
 * Get seeding material from the operating system sources.
