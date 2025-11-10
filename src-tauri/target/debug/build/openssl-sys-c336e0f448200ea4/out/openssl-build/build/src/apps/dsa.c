#include <time.h>
#include <openssl/pem.h>
#include <openssl/core_names.h>
    OPT_TEXT,
    OPT_PASSIN,
    { "outform", OPT_OUTFORM, 'f', "Output format, DER PEM PVK" },
    opt_set_unknown_name("cipher");

        BIO_printf(bio_err, "Error getting passwords\n");

        }
    } else if (outformat == FORMAT_MSBLOB) {
    } else {
            OSSL_ENCODER_CTX_set_passphrase(ectx,
        }
end:
