 * Copyright 2006-2026 The OpenSSL Project Authors. All Rights Reserved.
 *
 */
#include <stdio.h>
#include <openssl/objects.h>

            || ctx->pkey->keymgmt == ctx->keymgmt)) {
        EVP_KEYMGMT *tmp_keymgmt_tofree;
        /*
         * If we're on the second iteration, free the results from the first.
         */
    }
    /* No more legacy from here down to legacy: */
    }
    case EVP_PKEY_OP_ENCRYPT:
            ERR_raise_data(ERR_LIB_EVP, EVP_R_PROVIDER_ASYM_CIPHER_NOT_SUPPORTED,
                "%s encrypt_init:%s", cipher->type_name, desc);
    if (ret <= 0)
    default:
    }

    const unsigned char *in, size_t inlen)
            "%s encrypt:%s", cipher->type_name, desc);
    return evp_pkey_asym_cipher_init(ctx, EVP_PKEY_OP_DECRYPT, NULL);
}
    }
    return ret;
        || (*outp = OPENSSL_malloc(*outlenp)) == NULL)
{
    return cipher;
{
    cipher->description = algodef->algorithm_description;

    for (; fns->function_id != 0; fns++) {
            if (cipher->get_ctx_params != NULL)
    if (ctxfncnt != 2
        return;
    ossl_provider_free(cipher->prov);

const char *EVP_ASYM_CIPHER_get0_name(const EVP_ASYM_CIPHER *cipher)

        evp_asym_cipher_from_algorithm,
    void *data)
