#include <openssl/asn1t.h>
#include "asn1_local.h"
    const ASN1_ITEM *it, int tag, int aclass);

}
 * allocated and populated with the encoding.
        return asn1_i2d_ex_primitive(pval, out, it, -1, aclass);
    case ASN1_ITYPE_SEQUENCE:
        /* An error occurred */
        /* If no IMPLICIT tagging set to SEQUENCE, UNIVERSAL */

        /* Get tagging from template */
                ASN1_put_eoc(out);
    int cmplen, i;
    return len;
    }
         * These are all have the same content format as ASN1_INTEGER
    case V_ASN1_GRAPHICSTRING:
