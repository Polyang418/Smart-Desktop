#define PROV_FUNC_DIGEST_GET_PARAM(name, blksize, dgstsize, flags)               \
        size_t outsz)                                                             \
            *outl = dgstsize;                                                     \
        *outctx = *inctx;                                                        \
