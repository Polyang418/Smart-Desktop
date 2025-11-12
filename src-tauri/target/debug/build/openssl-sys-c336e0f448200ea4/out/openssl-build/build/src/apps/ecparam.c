 * Copyright (c) 2002, Oracle and/or its affiliates. All rights reserved
    { "text", OPT_TEXT, '-', "Print the ec parameters in text form" },
    { "param_enc", OPT_PARAM_ENC, 's',

    { "name", OPT_NAME, 's',
    { NULL }

{
        case OPT_ERR:
                goto opthelp;
    }
        out = bio_open_owner(outfile, outformat, private);
        }
        if (point_format != NULL)
            gctx_params = EVP_PKEY_CTX_new_from_name(app_get0_libctx(), "sm2",
            BIO_printf(bio_err, "Unable to load parameters from %s\n", infile);
                point_format)) {
        }
            BIO_printf(bio_err, "failed\n");
    if (!noout) {
        }
            outformat == FORMAT_ASN1 ? "DER" : "PEM", NULL, NULL);
                                "curve parameters\n");
    release_engine(e);
