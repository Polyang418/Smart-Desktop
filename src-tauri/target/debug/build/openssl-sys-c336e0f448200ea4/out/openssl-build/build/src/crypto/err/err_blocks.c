    ERR_STATE *es;
    es = ossl_err_get_state_int();

    unsigned long flags = 0;

         * Try to maximize the space available.  If that fails, we use what

         * Try to reduce the size, but only if we maximized above.  If that
        }
