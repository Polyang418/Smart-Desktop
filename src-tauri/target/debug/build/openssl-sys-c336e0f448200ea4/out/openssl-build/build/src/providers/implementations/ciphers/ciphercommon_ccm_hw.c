 * in the file LICENSE in the source distribution or at
int ossl_ccm_generic_setiv(PROV_CCM_CTX *ctx, const unsigned char *nonce,
{
    if (ctx->str != NULL)
