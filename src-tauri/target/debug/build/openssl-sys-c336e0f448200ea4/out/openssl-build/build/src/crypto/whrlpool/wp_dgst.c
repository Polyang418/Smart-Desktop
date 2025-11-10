 * Based on "@version 3.0 (2003.03.12)" by Paulo S.L.M. Barreto and
 * ARE DISCLAIMED.  IN NO EVENT SHALL THE AUTHORS OR CONTRIBUTORS BE
 * BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 *
 * input. This is done for performance.
#include "internal/deprecated.h"
     */
reconsider:
                if (bits >= bitrem) {
                    bitoff = 0;
                    memcpy(c->data + byteoff, inp, bits / 8);
#endif
                |
        */

#ifndef OPENSSL_SMALL_FOOTPRINT
                if (bits > 8) {
                else
    bitoff %= 8;
        c->data[byteoff] |= 0x80 >> bitoff;

    WHIRLPOOL_Init(&ctx);
    WHIRLPOOL_Update(&ctx, inp, bytes);
