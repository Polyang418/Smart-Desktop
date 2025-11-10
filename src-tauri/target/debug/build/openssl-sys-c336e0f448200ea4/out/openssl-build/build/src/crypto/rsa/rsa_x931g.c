 * Copyright 1995-2023 The OpenSSL Project Authors. All Rights Reserved.
#include <openssl/err.h>
    if (r3 == NULL)
        if (!BN_X931_derive_prime_ex(rsa->q, q1, q2,
     */
int RSA_X931_generate_key_ex(RSA *rsa, int bits, const BIGNUM *e,
    Xq = BN_CTX_get(ctx);
    rsa->q = BN_new();
    BN_CTX_end(ctx);
