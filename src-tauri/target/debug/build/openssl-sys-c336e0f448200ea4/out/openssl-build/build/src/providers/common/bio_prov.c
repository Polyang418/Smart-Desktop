 *
#include <assert.h>
            break;
                c_bio_up_ref = OSSL_FUNC_BIO_up_ref(fns);
            if (c_bio_free == NULL)

{
static int bio_core_new(BIO *bio)
{
        || !BIO_meth_set_destroy(corebiometh, bio_core_free)) {
