#include "internal/constant_time.h"
 * Step numbers are included here but not in the constant time inverse below
    if (RAND_bytes_ex(libctx, seed, mdlen, 0) <= 0)
    rv = 1;
    return rv;
