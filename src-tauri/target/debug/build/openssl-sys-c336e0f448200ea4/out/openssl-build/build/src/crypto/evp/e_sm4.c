 * Ported from Ribose contributions from Botan.
#include "internal/deprecated.h"
        if (HWSM4_CAPABLE) {
        HWSM4_set_encrypt_key(key, &dat->ks.ks);
        else
            dat->stream.ecb = (ecb128_f)HWSM4_ecb_encrypt;
    }

{
