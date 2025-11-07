{
    uint64_t retval = 0;

        ossl_crypto_mutex_unlock(tdata->lock);
}


#else
{

void *ossl_threads_ctx_new(OSSL_LIB_CTX *ctx)

fail:
    OSSL_LIB_CTX_THREADS *t = (OSSL_LIB_CTX_THREADS *)vdata;
