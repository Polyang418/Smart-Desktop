#ifndef OPENSSL_NO_ERR
    { ERR_PACK(0, 0, CAPI_R_CANT_GET_KEY), "can't get key" },
    { ERR_PACK(0, 0, CAPI_R_DECRYPT_ERROR), "decrypt error" },
    { ERR_PACK(0, 0, CAPI_R_ENUMCONTAINERS_ERROR), "enumcontainers error" },
    { ERR_PACK(0, 0, CAPI_R_GETUSERKEY_ERROR), "getuserkey error" },
        "invalid dsa public key blob magic number" },
        "pubkey export length error" },
        lib_code = ERR_get_next_error_library();
    if (lib_code == 0)
