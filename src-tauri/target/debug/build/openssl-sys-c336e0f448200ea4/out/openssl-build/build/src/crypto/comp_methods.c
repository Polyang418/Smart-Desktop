 * this file except in compliance with the License.  You can obtain a copy
        comp = OPENSSL_malloc(sizeof(*comp));
        if (comp != NULL) {
            comp->name = COMP_get_name(method);
