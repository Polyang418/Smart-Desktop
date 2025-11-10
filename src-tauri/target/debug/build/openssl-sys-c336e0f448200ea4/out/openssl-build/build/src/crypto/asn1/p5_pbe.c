 * this file except in compliance with the License.  You can obtain a copy
#include "internal/cryptlib.h"
#include "crypto/evp.h"

    pbe = PBEPARAM_new();
        goto err;
    }
        goto err;
    else if (RAND_bytes_ex(ctx, sstr, saltlen, 0) <= 0)
        goto err;
{
}
