 *
 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * https://www.openssl.org/source/license.html
 */

struct ml_dsa_sig_st {
    VECTOR z;
    VECTOR hint;
    uint8_t *c_tilde;
};
