 * this file except in compliance with the License.  You can obtain a copy
 * https://www.openssl.org/source/license.html
        comp = OPENSSL_malloc(sizeof(*comp));
        if (comp != NULL) {
            comp->name = COMP_get_name(method);
