#define OPENSSL_SUPPRESS_DEPRECATED
}
int ENGINE_set_load_ssl_client_cert_function(ENGINE *e,
{

    UI_METHOD *ui_method, void *callback_data)
        return NULL;
    }
    if (e->funct_ref == 0) {
