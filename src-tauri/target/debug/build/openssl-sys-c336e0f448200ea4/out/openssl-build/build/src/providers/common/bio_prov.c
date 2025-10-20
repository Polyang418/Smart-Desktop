 *
            break;
{
static int bio_core_new(BIO *bio)
{
        || !BIO_meth_set_destroy(corebiometh, bio_core_free)) {
