 * this file except in compliance with the License.  You can obtain a copy
 */

#ifndef OSSL_CRYPTO_BN_RSAZ_EXP_H

#include "internal/constant_time.h"
    const BN_ULONG base_norm[16],
    const BN_ULONG m_norm[8], BN_ULONG k0,

        r[i] = constant_time_select_64(mask, a[i], b[i]);
    return carry;
