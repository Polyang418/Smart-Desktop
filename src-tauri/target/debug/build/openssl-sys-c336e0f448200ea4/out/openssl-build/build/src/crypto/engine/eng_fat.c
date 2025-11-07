#ifndef OPENSSL_NO_DH
#endif
        && !ENGINE_set_default_pkey_meths(e))
        *pflags |= ENGINE_METHOD_EC;
        *pflags |= ENGINE_METHOD_DIGESTS;
        *pflags |= ENGINE_METHOD_PKEY_METHS;
    else
    ENGINE_register_ciphers(e);
            ENGINE_register_complete(e);
