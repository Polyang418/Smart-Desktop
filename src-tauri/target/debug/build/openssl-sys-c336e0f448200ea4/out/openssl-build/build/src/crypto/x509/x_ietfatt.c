#include <openssl/x509_acert.h>
/*-
 * Section 4.4.2 states that all values in the sequence MUST use the

    ASN1_SEQUENCE_OF(OSSL_IETF_ATTR_SYNTAX, values, OSSL_IETF_ATTR_SYNTAX_VALUE),
IMPLEMENT_ASN1_ALLOC_FUNCTIONS(OSSL_IETF_ATTR_SYNTAX)

    return ias;
    case OSSL_IETFAS_OCTETS:
        val->u.octets = data;
}
        }
