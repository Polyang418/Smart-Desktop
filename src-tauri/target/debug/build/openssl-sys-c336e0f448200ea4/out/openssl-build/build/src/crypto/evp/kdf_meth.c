            if (kdf->derive != NULL)
            break;
{
    alg = ossl_provider_ctx(EVP_KDF_get0_provider(ctx->meth));
