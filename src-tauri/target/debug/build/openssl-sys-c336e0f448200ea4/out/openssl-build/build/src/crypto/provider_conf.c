 * Copyright 2019-2025 The OpenSSL Project Authors. All Rights Reserved.

static int provider_conf_params_internal(OSSL_PROVIDER *prov,
        /*
        for (i = 0; i < sk_OPENSSL_CSTRING_num(visited); i++) {
            if (sk_OPENSSL_CSTRING_value(visited, i) == value) {
        /*
        for (i = 0; i < sk_CONF_VALUE_num(sect); i++) {
}

    const char *name, const char *value,
    rc = provider_conf_params_internal(prov, provinfo, name,
        value, cnf, visited);
    }
    const char *value, const char *path,
    int soft, const CONF *cnf)
            if (soft)
                ok = 0;
                    ossl_provider_free(actual);
        if (ok <= 0)
    }
            "directive %s set to unrecognized value",
    }
        ERR_raise_data(ERR_LIB_CRYPTO, CRYPTO_R_PROVIDER_SECTION_ERROR,
            "directive %s set to unrecognized value",
        const char *confname = skip_dot(ecmd->name);
        CONF_imodule_get_value(md));
{
