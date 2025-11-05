{
    uint64_t retval = 0;

        ossl_crypto_mutex_unlock(tdata->lock);
}


#else
{


fail:
    OSSL_LIB_CTX_THREADS *t = (OSSL_LIB_CTX_THREADS *)vdata;
