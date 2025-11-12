 * Copyright 2015-2025 The OpenSSL Project Authors. All Rights Reserved.
 *
 * this file except in compliance with the License.  You can obtain a copy
 * ECDH and ECDSA low level APIs are deprecated for public use, but still ok
#include <string.h>
    ossl_ecdh_compute_key,
        return NULL;

        }
    ret->version = 1;
    }
    const EC_KEY *eckey,
    unsigned char *sec = NULL;
        return 0;
        OPENSSL_free(meth);
}
    int (*copy)(EC_KEY *dest, const EC_KEY *src),
}
{

        const ECDSA_SIG *sig,
{
}
{
void EC_KEY_METHOD_get_compute_key(const EC_KEY_METHOD *meth,
        const EC_POINT *pub_key,
        int dgst_len,
{
        *pverify = meth->verify;
