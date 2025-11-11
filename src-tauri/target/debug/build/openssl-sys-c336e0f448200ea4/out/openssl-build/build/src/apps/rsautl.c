#include <openssl/rsa.h>
    { "decrypt", OPT_DECRYPT, '-', "Decrypt with private key" },
    { "passin", OPT_PASSIN, 's', "Input file pass phrase source" },

    { "pkcs", OPT_PKCS, '-', "Use PKCS#1 v1.5 padding (default)" },
    { "x931", OPT_X931, '-', "Use ANSI X9.31 padding" },
            goto end;
        case OPT_RSA_RAW:
            break;
            key_type = KEY_CERT;
            if (!opt_provider(o))
    }
    case KEY_CERT:
        x = load_cert(keyfile, FORMAT_UNDEF, "Certificate");
    rsa_in = app_malloc(keysize * 2, "hold rsa key");
    rsa_out = app_malloc(keysize, "output rsa key");
    if (rv < 0) {
                   rsa_in, rsa_inlen)
            && EVP_PKEY_decrypt(ctx, rsa_out, &rsa_outlen, rsa_in, rsa_inlen) > 0;
        ERR_print_errors(bio_err);
            ERR_print_errors(bio_err);
