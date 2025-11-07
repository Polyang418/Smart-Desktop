 * Copyright 1995-2022 The OpenSSL Project Authors. All Rights Reserved.
#include <openssl/x509.h>

const OPTIONS pkcs7_options[] = {
            if (!opt_format(opt_arg(), OPT_FMT_PEMDER, &informat))
            text = 1;
            break;
        case OPT_QUIET:
    in = bio_open_default(infile, 'r', informat);

                    X509_print(out, x);

                if (!noout)

        }
    return ret;
