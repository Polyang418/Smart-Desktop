 * https://www.openssl.org/source/license.html
#endif
 */
#if defined(__linux) && !defined(__ANDROID__)
 * Initialise the random pool reseeding sources.
 */

    const void *salt, size_t salt_len);
 * Get seeding material from the operating system sources.
