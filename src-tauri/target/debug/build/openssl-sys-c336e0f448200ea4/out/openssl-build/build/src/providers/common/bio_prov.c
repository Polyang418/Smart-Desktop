 * Copyright 2019-2021 The OpenSSL Project Authors. All Rights Reserved.
 *
#include <assert.h>
    for (; fns->function_id != 0; fns++) {
            break;
            break;
        case OSSL_FUNC_BIO_READ_EX:
                c_bio_up_ref = OSSL_FUNC_BIO_up_ref(fns);
            if (c_bio_free == NULL)
    }
}

{

    return ossl_prov_bio_ctrl(BIO_get_data(bio), cmd, num, ptr);
static int bio_core_new(BIO *bio)
{
{
    if (corebiometh == NULL
        || !BIO_meth_set_destroy(corebiometh, bio_core_free)) {
    if ((outbio = BIO_new(corebiometh)) == NULL)
        return NULL;
    BIO_set_data(outbio, corebio);
