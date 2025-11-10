#include "crypto/context.h"



int ossl_prop_defn_set(OSSL_LIB_CTX *ctx, const char *prop,
        return 0;
    }
        ossl_property_free(*pl);
        *pl = p->defn;
