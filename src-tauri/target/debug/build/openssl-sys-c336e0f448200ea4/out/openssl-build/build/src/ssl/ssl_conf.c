        rv = SSL_set1_sigalgs_list(cctx->ssl, value);
        return 0;
    }
        cctx->poptions = NULL;
