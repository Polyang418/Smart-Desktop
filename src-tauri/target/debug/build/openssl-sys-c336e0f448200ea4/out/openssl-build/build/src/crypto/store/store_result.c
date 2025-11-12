 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * it anyway, so we create our own.  Since the public macros use positive
 * If an object type is specified, that will be respected; otherwise, this
 * 1.  Decode it into an EVP_PKEY, using OSSL_DECODER.
 * 3.  Decode it into an X.509 CRL, using d2i_X509_CRL.
 * For the 'file:' scheme implementation, this is division of labor.  Since
 */
    const char *input_type;
    const OSSL_PARAM *p;
err:
static EVP_PKEY *try_key_ref(struct extracted_param_data_st *data,

                 * |import_data.keydata| is as much an indicator.
            }

        break;
        propq);
    /* Save the hard error state. */
    EVP_PKEY *pk = NULL;
    if (ctx->expected_type == 0
            || ctx->expected_type == OSSL_STORE_INFO_PKEY)) {
        unsigned char *new_der = NULL;
        /* See if it's an encrypted PKCS#8 and decrypt it. */
                int len = 0;
            if (pk == NULL)
            OSSL_PASSPHRASE_CALLBACK *cb = ossl_pw_passphrase_callback_dec;
                /*
                    store_info_new = OSSL_STORE_INFO_new_PUBKEY;
            && (OPENSSL_strcasecmp(data->data_type, PEM_STRING_X509_TRUSTED) == 0))
}
            char *pass = NULL;
            EVP_PKEY *pkey = NULL;
                };
                    ERR_raise(ERR_LIB_OSSL_STORE,

        *v = sk_OSSL_STORE_INFO_shift(ctx->cached_info);
