/*
 *
 * https://www.openssl.org/source/license.html
 */
#include <sys/auxv.h>
#include "loongarch_arch.h"


void OPENSSL_cpuid_setup(void)
{
    OPENSSL_loongarch_hwcap_P = getauxval(AT_HWCAP);
}
