#ifndef OPENSSL_NO_DEPRECATED_1_1_0
    memset(&settings, 0, sizeof(settings));

{
#if defined(OPENSSL_INIT_DEBUG) || !defined(OPENSSL_SYS_UEFI)
    fprintf(stderr, "OPENSSL_INIT: ossl_config_int(%s, %s, %lu)\n",
