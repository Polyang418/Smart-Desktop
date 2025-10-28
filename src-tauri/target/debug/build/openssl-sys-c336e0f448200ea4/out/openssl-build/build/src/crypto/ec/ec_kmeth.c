 *
 * this file except in compliance with the License.  You can obtain a copy
#include <string.h>
    }
    const EC_KEY *eckey,
        OPENSSL_free(meth);
    int (*copy)(EC_KEY *dest, const EC_KEY *src),
{
{
void EC_KEY_METHOD_get_compute_key(const EC_KEY_METHOD *meth,
        int dgst_len,
{
        *pverify = meth->verify;
