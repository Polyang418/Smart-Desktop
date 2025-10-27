    DSO_METHOD *meth;
    CRYPTO_REF_COUNT references;

struct dso_meth_st {
     * The default DSO_METHOD-specific function for converting filenames to a
    int (*init)(DSO *dso);
