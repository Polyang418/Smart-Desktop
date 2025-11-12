 *
 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * https://www.openssl.org/source/license.html
#include <openssl/macros.h>
            accum0 += widemul(a[j + 4], b[i - j + 4]);
    c[5] += ((uint64_t)(accum0));
    for (i = 0; i < 4; i++)

    accum1 = widemul(a[4], a[7]);
    accum0 += widemul(2 * a[4], a[5]);
    accum0 += accum2;


    /* we could almost stop here, but it wouldn't be stable, so... */
