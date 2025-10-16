        && (*caPubs = X509_chain_up_ref(ctx->caPubsOut)) == NULL)
OSSL_CMP_MSG *ossl_cmp_mock_server_perform(OSSL_CMP_CTX *ctx,
