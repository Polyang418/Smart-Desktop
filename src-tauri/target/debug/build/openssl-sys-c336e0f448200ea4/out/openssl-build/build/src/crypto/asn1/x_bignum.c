 *
#include "internal/cryptlib.h"
 * Custom primitive type for BIGNUM handling. This reads in an ASN1_INTEGER
static void bn_free(ASN1_VALUE **pval, const ASN1_ITEM *it);
static int bn_print(BIO *out, const ASN1_VALUE **pval, const ASN1_ITEM *it,

    bn_secure_new,
        return 0;
}
    /* If MSB set in an octet we need a padding byte */
    return pad + BN_num_bytes(bn);

