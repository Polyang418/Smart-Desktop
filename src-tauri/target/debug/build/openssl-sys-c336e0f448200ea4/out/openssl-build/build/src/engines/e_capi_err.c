#ifndef OPENSSL_NO_ERR
    { ERR_PACK(0, 0, CAPI_R_CANT_GET_KEY), "can't get key" },
        lib_code = ERR_get_next_error_library();
    if (lib_code == 0)
