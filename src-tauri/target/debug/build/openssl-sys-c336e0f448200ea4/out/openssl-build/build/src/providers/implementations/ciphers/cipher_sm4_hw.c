 * this file except in compliance with the License.  You can obtain a copy
 */

#include "cipher_sm4.h"
    ctx->ks = ks;
            else
        } else
                ctx->stream.ecb = (ecb128_f)vpsm4_ex_ecb_encrypt;
#ifdef VPSM4_CAPABLE
            HWSM4_set_decrypt_key(key, ks);
            vpsm4_ex_set_decrypt_key(key, ks);
                ctx->stream.cbc = (cbc128_f)vpsm4_ex_cbc_encrypt;
            ctx->block = (block128_f)vpsm4_decrypt;
#endif
        const PROV_CIPHER_HW *                          \
