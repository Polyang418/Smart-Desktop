#include <openssl/core_names.h>
}
        const EVP_CIPHER *evp_cipher;
int ossl_prov_cipher_load_from_params(PROV_CIPHER *pc,
        return 0;
    dst->md = src->md;
    return 1;
        return 0;
    const char *engine,
    const OSSL_PARAM *pdigest, const OSSL_PARAM *propq,


        if (!OSSL_PARAM_get_utf8_string_ptr(pcipher, &ciphername))

        OSSL_PARAM_locate_const(params, OSSL_ALG_PARAM_CIPHER),
        out[j++] = in[i].alg;
        *dest_len = 0;
