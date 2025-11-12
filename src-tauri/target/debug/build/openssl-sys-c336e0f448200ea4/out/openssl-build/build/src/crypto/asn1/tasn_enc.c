#include <openssl/asn1t.h>
#include "asn1_local.h"
    const ASN1_ITEM *it, int tag, int aclass);
static int asn1_template_ex_i2d(const ASN1_VALUE **pval, unsigned char **out,

}
 * allocated and populated with the encoding.
 * performs the normal item handling: it can be used in external types.
        asn1_cb = ((aux->flags & ASN1_AFLG_CONST_CB) != 0) ? aux->asn1_const_cb
        return asn1_i2d_ex_primitive(pval, out, it, -1, aclass);
        /* Fixme: error condition if selector out of range */
    case ASN1_ITYPE_SEQUENCE:
        /* An error occurred */
            return 0;
        /* If no IMPLICIT tagging set to SEQUENCE, UNIVERSAL */
static int asn1_template_ex_i2d(const ASN1_VALUE **pval, unsigned char **out,

    }
        /* Get tagging from template */
     * At this point 'ttag' contains the outer tag to use, 'tclass' is the

        /* And the stuff itself */
                ASN1_put_eoc(out);
    }

    int cmplen, i;

    *out = p;
static int asn1_i2d_ex_primitive(const ASN1_VALUE **pval, unsigned char **out,

     */
    else
    return len;
    }

        cont = NULL;
        tbool = (ASN1_BOOLEAN *)pval;
        /*
         * These are all have the same content format as ASN1_INTEGER
    case V_ASN1_GRAPHICSTRING:
