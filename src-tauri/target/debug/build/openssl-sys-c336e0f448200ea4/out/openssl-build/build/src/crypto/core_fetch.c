    struct construct_data_st *data = cbdata;
    int operation_id, int no_store,
    if (!ossl_assert(result != NULL)) {

    if (!is_temporary_method_store(no_store, cbdata)

     * constructing to see if we can find our method there already.
        &cbdata);
    if (cbdata.store != NULL)
        method = mcm->get(cbdata.store, (const OSSL_PROVIDER **)provider_rw,
