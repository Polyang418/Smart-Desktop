 * Copyright 2012-2021 The OpenSSL Project Authors. All Rights Reserved.
#include "crypto/evp.h"
    }
    for (i = 0; i < sk_CONF_VALUE_num(sktmp); i++) {
            /* Detailed error already reported. */
            if (!X509V3_get_value_bool(oval, &m))
        } else {
            ERR_raise_data(ERR_LIB_EVP, EVP_R_UNKNOWN_OPTION,
