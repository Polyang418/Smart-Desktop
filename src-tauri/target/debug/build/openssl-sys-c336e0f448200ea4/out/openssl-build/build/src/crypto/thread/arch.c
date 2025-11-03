    CRYPTO_THREAD *handle;
        return NULL;

    CRYPTO_THREAD_UNSET_STATE(thread, CRYPTO_THREAD_JOIN_AWAIT);
    ossl_crypto_mutex_free(&handle->statelock);
