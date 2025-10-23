

        ret = BN_BLINDING_new(NULL, NULL, m);

            goto err;
    if (ret->m_ctx != NULL) {
