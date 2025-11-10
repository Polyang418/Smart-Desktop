#include <openssl/encoder.h>

    OPT_PUBOUT,
    { "pubin", OPT_PUBIN, '-', "Expect a public key in input file" },
    OPT_SECTION("Output"),
};
static int try_legacy_encoding(EVP_PKEY *pkey, int outformat, int pubout,
            ret = i2d_RSAPublicKey_bio(out, rsa) > 0;
    ENGINE *e = NULL;
    EVP_CIPHER *enc = NULL;
            break;
            if (!opt_format(opt_arg(), OPT_FMT_ANY, &outformat))
    }
        goto opthelp;
        pkey = load_pubkey(infile, tmpformat, 1, passin, e, "public key");

        ERR_print_errors(bio_err);
    }

    out = bio_open_owner(outfile, outformat, private);
        /* Every RSA key has an 'n' */
        } else if (r == 0) {

    /* Choose output type for the format */
    if (pubout || pubin) {
        selection = (OSSL_KEYMGMT_SELECT_KEYPAIR
    }
            if (traditional)
                output_structure = "PrivateKeyInfo";
        if ((!pubout && !pubin)
        else
                (const unsigned char *)passout,
