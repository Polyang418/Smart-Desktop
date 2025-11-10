 * Copyright 2019-2026 The OpenSSL Project Authors. All Rights Reserved.
 *
static CRYPTO_ONCE tevent_register_runonce = CRYPTO_ONCE_STATIC_INIT;
    glob_tevent_reg->lock = CRYPTO_THREAD_lock_new();
 * is assumed to have destructor associated. And then an effort is made

#ifdef FIPS_MODULE
    return NULL;

    return CRYPTO_THREAD_set_local_ex(CRYPTO_THREAD_LOCAL_TEVENT_KEY, ctx, hands);
    THREAD_EVENT_HANDLER **hands = get_thread_event_handler(ctx);

}
 */
static void init_thread_remove_handlers(THREAD_EVENT_HANDLER **handsin)


    init_thread_deregister(NULL, 1);
    if (destructor_key.sane != -1) {
     * function.
    ossl_ctx_thread_stop((OSSL_LIB_CTX *)arg);
    if (hands == NULL)
    if (gtr == NULL)
        return;
    while (curr != NULL) {
            curr = curr->next;
        OPENSSL_free(tmp);



    hand->arg = arg;

                if (prev != NULL)
