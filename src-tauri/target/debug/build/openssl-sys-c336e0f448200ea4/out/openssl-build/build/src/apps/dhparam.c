#include <openssl/err.h>
    OPT_OUTFORM,
#ifndef OPENSSL_NO_ENGINE

    char *infile = NULL, *outfile = NULL, *prog;
        case OPT_INFORM:
        case OPT_DSAPARAM:
        case OPT_2:
            verbose = 1;
                "Error, unable to initialise %s parameters\n",
                goto end;
            goto end;
            if (pkey == NULL)
    }
        }
    BIO_free_all(out);
    if (!EVP_PKEY_get_bn_param(dh, OSSL_PKEY_PARAM_FFC_P, &bn_p)
        BIO_printf(bio_err, "Error, failed to set DH parameters\n");
            bn_p)
        || !OSSL_PARAM_BLD_push_BN(tmpl, OSSL_PKEY_PARAM_FFC_G,
err:
