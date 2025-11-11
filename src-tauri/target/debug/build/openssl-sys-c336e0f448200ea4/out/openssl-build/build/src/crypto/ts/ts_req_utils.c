 * https://www.openssl.org/source/license.html
#include <openssl/ts.h>

    new_msg_imprint = TS_MSG_IMPRINT_dup(msg_imprint);
    TS_MSG_IMPRINT_free(a->msg_imprint);
    return ASN1_OCTET_STRING_set(a->hashed_msg, d, len);

    return X509v3_add_ext(&a->extensions, ex, loc) != NULL;
