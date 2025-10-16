        OSSL_TRACE1(INIT, "obtained DSO reference? %s\n",
    if (ossl_likely(CRYPTO_atomic_load(&optsdone, &tmp, NULL))) {
