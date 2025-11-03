 * ARE DISCLAIMED.  IN NO EVENT SHALL THE AUTHORS OR CONTRIBUTORS BE
 * BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
 *
#include "internal/deprecated.h"
     */
                if (bits >= bitrem) {
                    bitoff = 0;
                    memcpy(c->data + byteoff, inp, bits / 8);
#endif
        */

#ifndef OPENSSL_SMALL_FOOTPRINT
                if (bits > 8) {
                else
    bitoff %= 8;
        c->data[byteoff] |= 0x80 >> bitoff;

