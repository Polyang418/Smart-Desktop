 * Copyright 2020-2025 The OpenSSL Project Authors. All Rights Reserved.
}
    data->_.expl_passphrase.passphrase_copy = passphrase_len != 0 ? OPENSSL_memdup(passphrase, passphrase_len)
        return 0;
{

int ossl_pw_set_ossl_passphrase_cb(struct ossl_passphrase_data_st *data,
        return 0;
    return 1;
}
    data->flag_cache_passphrase = 0;
/*-
 * 4.  It reports back the length of the prompted pass phrase.
    UI *ui = NULL;

        ERR_raise(ERR_LIB_CRYPTO, ERR_R_UI_LIB);
        ERR_raise(ERR_LIB_CRYPTO, ERR_R_UI_LIB);
        if (vpass == NULL)
        ERR_raise(ERR_LIB_CRYPTO, ERR_R_INTERRUPTED_OR_CANCELLED);
        if (res < 0) {
    OPENSSL_clear_free(vpass, pass_size + 1);
    const OSSL_PARAM params[], int verify,


            return 0;
            ERR_raise(ERR_LIB_CRYPTO, ERR_R_UI_LIB);
    ret = do_ui_passphrase(pass, pass_size, pass_len, prompt_info, verify,
static int ossl_pw_get_password(char *buf, int size, int rwflag,
    };

