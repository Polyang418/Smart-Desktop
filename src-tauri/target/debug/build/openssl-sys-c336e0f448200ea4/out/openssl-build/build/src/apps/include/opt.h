 * Copyright 2018-2025 The OpenSSL Project Authors. All Rights Reserved.
#define OPT_COMMON OPT_ERR = -1, OPT_EOF = 0, OPT_HELP
    OPT_V_EXPLICIT_POLICY, OPT_V_INHIBIT_ANY, OPT_V_INHIBIT_MAP,        \
        { "x509_strict", OPT_V_X509_STRICT, '-',                                           \
        { "suiteB_128_only", OPT_V_SUITEB_128_ONLY, '-', "Suite B 128-bit-only mode" },    \
    case OPT_V_IGNORE_CRITICAL:   \
        { "xchain", OPT_X_CHAIN, '<', "chain for Extended certificates" },   \
    OPT_S_LEGACYCONN,                                                 \
    OPT_S_CURVES, OPT_S_NAMEDCURVE, OPT_S_CIPHER, OPT_S_CIPHERSUITES, \
        { "strict", OPT_S_STRICT, '-',                                                                          \
        { "min_protocol", OPT_S_MINPROTO, 's', "Specify the minimum protocol version to be used" },             \
        { "debug_broken_protocol", OPT_S_DEBUGBROKE, '-',                                                       \
    case OPT_S_COMP:              \
    case OPT_S_CLIENTSIGALGS:     \


    OPT_PROV_PROVIDER, OPT_PROV_PROVIDER_PATH, OPT_PROV_PROPQUERY, \

    break;                       \
    const char *name;
     *   '>' output file
     * The 'l', 'n' and 'u' value types include the values zero,
     * the 'p' value type does not.
     */
    int retval;
#define OPT_FMT_MSBLOB (1L << 7)

int opt_cipher_silent(const char *name, EVP_CIPHER **cipherp);
int opt_intmax(const char *arg, ossl_intmax_t *result);

