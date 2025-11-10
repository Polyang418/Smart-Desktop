 * in the file LICENSE in the source distribution or at
        && ctx->pmeth->pkey_id != EVP_PKEY_DHX)
{
    size_t seedlen)
{
    if ((ret = dh_paramgen_check(ctx)) <= 0)

int EVP_PKEY_CTX_set_dhx_rfc5114(EVP_PKEY_CTX *ctx, int gen)
    OSSL_PARAM dh_pad_params[2];
        EVP_PKEY_CTRL_DH_KDF_TYPE, kdf, NULL);
/*
 * This one is currently implemented as an EVP_PKEY_CTX_ctrl() wrapper,
 */
 */
{

        /*

    if (ret != 1)
    if (ret != 1 || len > INT_MAX)
        return -1;
        return -1;
    ret = dh_param_derive_check(ctx);
        return ret;
        (size_t)len);
#ifndef OPENSSL_NO_DEPRECATED_3_0
    if (ret == -2)
