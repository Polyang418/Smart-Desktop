    CRYPTO_THREAD *handle;
        return NULL;
    ossl_crypto_mutex_lock(thread->statelock);

    CRYPTO_THREAD_UNSET_STATE(thread, CRYPTO_THREAD_JOIN_AWAIT);

    if (CRYPTO_THREAD_GET_STATE(handle, req_state_mask) == 0) {
    ossl_crypto_mutex_free(&handle->statelock);
