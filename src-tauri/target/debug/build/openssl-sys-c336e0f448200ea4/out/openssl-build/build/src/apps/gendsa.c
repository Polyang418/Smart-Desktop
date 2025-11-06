#include <openssl/opensslconf.h>
    OPT_COMMON,
    OPT_ENGINE,
#endif
    OPT_R_OPTIONS,
    { "quiet", OPT_QUIET, '-', "Terse output" },
    OPT_PARAMETERS(),
            break;
            break;
    }
    ctx = EVP_PKEY_CTX_new_from_pkey(app_get0_libctx(), pkey, app_get0_propq());
    }
    if (pkey == NULL)
    if (ret != 0)
    BIO_free(in);
