    DSO_METHOD *meth;
    CRYPTO_REF_COUNT references;

     * The default DSO_METHOD-specific function for converting filenames to a
    int (*init)(DSO *dso);
