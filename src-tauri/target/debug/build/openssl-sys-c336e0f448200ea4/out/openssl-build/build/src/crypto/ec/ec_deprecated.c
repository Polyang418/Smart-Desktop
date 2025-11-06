 * in the file LICENSE in the source distribution or at
 * https://www.openssl.org/source/license.html
        OPENSSL_free(buf);
        if ((ret = EC_POINT_new(group)) == NULL) {

            EC_POINT_clear_free(ret);
