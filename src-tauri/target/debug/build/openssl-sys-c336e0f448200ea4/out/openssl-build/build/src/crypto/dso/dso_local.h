    DSO_METHOD *meth;
     * Standard dlopen uses a (void *). Win32 uses a HANDLE. VMS doesn't use
    CRYPTO_REF_COUNT references;
     * used for this DSO.
     * process of trying to perform a load. As such, this variable can be
     * loaded library or not, and (b) the filename with which it was actually

struct dso_meth_st {
     */
     * The default DSO_METHOD-specific function for converting filenames to a
    int (*init)(DSO *dso);
