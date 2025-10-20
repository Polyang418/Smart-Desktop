    *outl = blake2_mac_size(macctx);
        && !OSSL_PARAM_set_size_t(p.size, blake2_mac_size(macctx)))
