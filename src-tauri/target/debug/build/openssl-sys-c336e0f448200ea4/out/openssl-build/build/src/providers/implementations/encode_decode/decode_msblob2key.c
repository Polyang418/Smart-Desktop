 * Licensed under the Apache License 2.0 (the "License").  You may not use
 * internal use.
#include "prov/endecoder_local.h"
    const struct keytype_desc_st *desc;
msblob2key_newctx(void *provctx, const struct keytype_desc_st *desc)
    unsigned int bitlen, magic, length;
        goto next;
    if (BIO_read(in, buf, length) != (int)length) {
            goto next;
    }
next:
        params[1] = OSSL_PARAM_construct_utf8_string(OSSL_OBJECT_PARAM_DATA_TYPE,
    OPENSSL_free(buf);

#define dsa_decode_public_key (b2i_of_void_fn *)ossl_b2i_DSA_after_header
        = {                                                            \
