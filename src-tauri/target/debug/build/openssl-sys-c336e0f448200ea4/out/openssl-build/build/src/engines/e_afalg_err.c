 * Copyright 1995-2022 The OpenSSL Project Authors. All Rights Reserved.
#ifndef OPENSSL_NO_ERR
        "failed to get platform info" },
        "kernel does not support async afalg" },
    { ERR_PACK(0, 0, AFALG_R_SOCKET_CREATE_FAILED), "socket create failed" },
};
        error_loaded = 1;
static void ERR_unload_AFALG_strings(void)
