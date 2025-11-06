 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * https://www.openssl.org/source/license.html
    return 0;
    struct riscv_hwprobe pairs[OSSL_RISCV_HWPROBE_PAIR_COUNT] = {
#if defined(__GNUC__) && __GNUC__ >= 2

    if ((e = getenv("OPENSSL_riscvcap"))) {
        parse_env(e);
    if (RISCV_HAS_V()) {
