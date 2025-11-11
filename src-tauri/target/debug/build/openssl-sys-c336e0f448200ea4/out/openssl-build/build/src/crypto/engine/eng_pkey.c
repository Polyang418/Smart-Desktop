#define OPENSSL_SUPPRESS_DEPRECATED
}
int ENGINE_set_load_ssl_client_cert_function(ENGINE *e,
{

    pkey = e->load_privkey(e, key_id, ui_method, callback_data);
    UI_METHOD *ui_method, void *callback_data)
        return NULL;
    }
    if (e->funct_ref == 0) {
        ERR_raise(ERR_LIB_ENGINE, ENGINE_R_NO_LOAD_FUNCTION);
