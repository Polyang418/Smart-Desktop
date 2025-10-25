#define PROV_FUNC_DIGEST_GET_PARAM(name, blksize, dgstsize, flags)               \
            *outl = dgstsize;                                                     \
        *outctx = *inctx;                                                        \
