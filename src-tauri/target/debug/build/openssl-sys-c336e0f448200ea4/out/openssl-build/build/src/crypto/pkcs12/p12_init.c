#include "internal/cryptlib.h"
        ERR_raise(ERR_LIB_PKCS12, ERR_R_PKCS7_LIB);
        if ((pkcs12->authsafes->d.data = ASN1_OCTET_STRING_new()) == NULL) {
