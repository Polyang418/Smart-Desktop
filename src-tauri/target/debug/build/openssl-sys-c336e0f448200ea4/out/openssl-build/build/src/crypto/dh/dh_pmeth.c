    }
        DH_free(ret);
    dhpub = EVP_PKEY_get0_DH(ctx->peerkey);
