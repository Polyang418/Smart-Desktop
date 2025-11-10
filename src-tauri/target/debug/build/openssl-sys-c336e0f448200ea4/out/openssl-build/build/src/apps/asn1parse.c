 *
 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * https://www.openssl.org/source/license.html
#include <openssl/err.h>
    { "dump", OPT_DUMP, 0, "unknown data in hex form" },
    STACK_OF(OPENSSL_STRING) *osk = NULL;
        opthelp:
                goto opthelp;
            break;
            genstr = opt_arg();
        case OPT_STRICTPEM:
                BIO_printf(bio_err, "Unknown item name %s\n", opt_arg());
                BIO_puts(bio_err, "Supported types:\n");


    if (genconf == NULL && genstr == NULL && informat == FORMAT_PEM) {
            goto end;
        if (!BUF_MEM_grow(buf, BUFSIZ * 8))
                num += i;
    if (sk_OPENSSL_STRING_num(osk)) {
        for (i = 0; i < sk_OPENSSL_STRING_num(osk); i++) {
                BIO_printf(bio_err, "'%s' is out of range\n",
            }
            tmplen = at->value.asn1_string->length;
        }
        goto end;
        }
        ERR_print_errors(bio_err);
    OPENSSL_free(header);
    cnf = NULL;
        goto err;
    i2d_ASN1_TYPE(atyp, &p);
