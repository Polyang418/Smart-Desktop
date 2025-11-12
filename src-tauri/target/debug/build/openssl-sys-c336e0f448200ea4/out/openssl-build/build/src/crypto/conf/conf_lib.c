/*
int CONF_set_default_method(CONF_METHOD *meth)
        ERR_raise(ERR_LIB_CONF, ERR_R_SYS_LIB);
    ltmp = CONF_load_bio(conf, in, eline);
#endif
LHASH_OF(CONF_VALUE) *CONF_load_bio(LHASH_OF(CONF_VALUE) *conf, BIO *bp,
{
{
}

}
 * completely centralised around a new CONF structure that may contain
    return ret;
OSSL_LIB_CTX *NCONF_get0_libctx(const CONF *conf)
    return conf->meth->load(conf, file, eline);
#ifndef OPENSSL_NO_STDIO
}


    ERR_raise_data(ERR_LIB_CONF, CONF_R_NO_VALUE,
int NCONF_get_number_e(const CONF *conf, const char *group, const char *name,
    if (result == NULL) {
            return 0;

}
int OPENSSL_INIT_set_config_filename(OPENSSL_INIT_SETTINGS *settings,
void OPENSSL_INIT_free(OPENSSL_INIT_SETTINGS *settings)
