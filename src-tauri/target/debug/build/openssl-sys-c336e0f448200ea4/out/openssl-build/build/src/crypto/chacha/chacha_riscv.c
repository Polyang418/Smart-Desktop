 * This file is dual-licensed, meaning that you can use it under your
 *
 * this file except in compliance with the License.  You can obtain a copy
        && (size_t)inp % sizeof(size_t) == 0) {
        }
    } else {
        ChaCha20_ctr32_c(out, inp, len, key, counter);
