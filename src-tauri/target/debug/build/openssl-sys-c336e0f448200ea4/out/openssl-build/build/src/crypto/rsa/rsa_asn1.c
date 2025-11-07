#include "internal/deprecated.h"
#include <openssl/x509.h>
    } else if (operation == ASN1_OP_FREE_PRE) {
    ASN1_SIMPLE(RSA, iqmp, CBIGNUM),

    }
    ASN1_EXP_OPT(RSA_PSS_PARAMS, trailerField, ASN1_INTEGER, 3)
    ASN1_EXP_OPT(RSA_OAEP_PARAMS, maskGenFunc, X509_ALGOR, 1),
