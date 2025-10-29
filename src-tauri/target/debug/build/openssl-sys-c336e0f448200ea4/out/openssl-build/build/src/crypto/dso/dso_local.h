    DSO_METHOD *meth;
    CRYPTO_REF_COUNT references;
     * loaded library or not, and (b) the filename with which it was actually

struct dso_meth_st {
     * The default DSO_METHOD-specific function for converting filenames to a
    int (*init)(DSO *dso);
