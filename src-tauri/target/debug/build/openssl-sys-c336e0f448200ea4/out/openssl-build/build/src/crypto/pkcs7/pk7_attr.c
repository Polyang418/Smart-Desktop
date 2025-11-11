#include <openssl/bio.h>
    if ((seq = ASN1_STRING_new()) == NULL) {
        ASN1_STRING_free(seq);
}
}
        if (!ASN1_INTEGER_set(nbit, arg)) {
            goto err;
    X509_ALGOR_free(alg);
