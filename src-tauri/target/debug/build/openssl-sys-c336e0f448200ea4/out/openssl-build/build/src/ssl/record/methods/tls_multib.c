#include "../../ssl_local.h"
#include "recmethod_local.h"
    size_t len, size_t fraglen)
        && (EVP_CIPHER_get_flags(EVP_CIPHER_CTX_get0_cipher(rl->enc_ctx))
size_t tls_get_max_records_multiblock(OSSL_RECORD_LAYER *rl, uint8_t type,
 * Returns 1 on success, 0 if multiblock isn't suitable (non-fatal error), or
    totlen = templates[0].buflen * numtempl;
            templates[0].buflen))
    rl->sequence[7] += mb_param.interleave;
        /* Multiblock wasn't suitable so just do a standard write */
}
