#include <openssl/buffer.h>
    case X509_V_ERR_UNABLE_TO_DECRYPT_CRL_SIGNATURE:
    case X509_V_ERR_ERROR_IN_CERT_NOT_BEFORE_FIELD:
        return "issuer certificate doesn't have a public key";
        return "no explicit policy";
        return "unsupported extension feature";
        return "unsupported or invalid name syntax";
    case X509_V_ERR_STORE_LOOKUP:
    case X509_V_ERR_NO_VALID_SCTS:
    case X509_V_ERR_OCSP_RESP_INVALID:
    case X509_V_ERR_OCSP_SIGNATURE_FAILURE:
        return "Missing Authority Key Identifier";
