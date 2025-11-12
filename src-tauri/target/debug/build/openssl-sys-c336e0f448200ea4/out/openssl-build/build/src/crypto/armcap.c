 *
    OPENSSL_armcap_P |= ARMV7_NEON;

void OPENSSL_cpuid_setup(void)
    return 0;
/* First determine if getauxval() is available (OSSL_IMPLEMENT_GETAUXVAL) */

#include <sys/auxv.h>
#define OSSL_HWCAP AT_HWCAP
#define OSSL_HWCAP_CE_SHA1 (1 << 5)
#define OSSL_HWCAP2_RNG (1 << 16)
#ifdef __aarch64__
size_t OPENSSL_rndrrs_asm(unsigned char *buf, size_t len);
/* We only call _armv8_cpuid_probe() if (OPENSSL_armcap_P & ARMV8_CPUID) != 0 */
unsigned int _armv8_cpuid_probe(void);

    } else {
    }
{
    static int trigger = 0;

        OPENSSL_armcap_P = (unsigned int)strtoul(e, NULL, 0);
     * Capability probing by catching SIGILL appears to be problematic
        return;
        OPENSSL_armcap_P |= ARMV7_NEON | ARMV8_PMULL | ARMV8_AES | ARMV8_SHA1 | ARMV8_SHA256;
        /* More recent extensions are indicated by sysctls */
#else /* !__APPLE__ && !OSSL_IMPLEMENT_GETAUXVAL */


        OPENSSL_armcap_P |= arm_probe_for(_armv8_sha512_probe, ARMV8_SHA512);
#endif
