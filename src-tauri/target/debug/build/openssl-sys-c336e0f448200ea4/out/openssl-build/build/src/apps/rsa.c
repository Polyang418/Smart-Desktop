#include <openssl/encoder.h>
};
static int try_legacy_encoding(EVP_PKEY *pkey, int outformat, int pubout,
            ret = i2d_RSAPublicKey_bio(out, rsa) > 0;
    EVP_CIPHER *enc = NULL;
            if (!opt_format(opt_arg(), OPT_FMT_ANY, &outformat))
        goto opthelp;
        ERR_print_errors(bio_err);

        } else if (r == 0) {
                (const unsigned char *)passout,
