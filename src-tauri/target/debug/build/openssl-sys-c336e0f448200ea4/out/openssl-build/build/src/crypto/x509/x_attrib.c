 * Copyright 1995-2024 The OpenSSL Project Authors. All Rights Reserved.
#include <stdio.h>
#include <openssl/x509.h>

 *      {
 */
    return ret;
    if (OBJ_obj2txt(objbuf, sizeof(objbuf), oid, 1) <= 0)
}
        } else {
            return BIO_printf(out, "%*sFALSE", indent, "") >= 5;
    case V_ASN1_BIT_STRING:
        return ossl_bio_print_hex(out, av->value.bit_string->data,
            av->value.octet_string->length);
        return BIO_printf(out, "%*s%.*s", indent, "",

            xn = d2i_X509_NAME(NULL,
                return 0;
        }
        return ASN1_parse_dump(out, av->value.set->data,
            >= 0;
    /* CHARACTER STRING would go here. */
                   av->type)
