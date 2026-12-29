    { ERR_PACK(ERR_LIB_HMAC, 0, 0), "HMAC routines" },
 * and freezes the error module until err_unshelve_state is called.
    if (!OPENSSL_init_crypto(OPENSSL_INIT_BASE_ONLY, NULL))
