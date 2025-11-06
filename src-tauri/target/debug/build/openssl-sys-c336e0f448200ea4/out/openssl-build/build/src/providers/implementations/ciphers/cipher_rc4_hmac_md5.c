 */
static OSSL_FUNC_cipher_freectx_fn rc4_hmac_md5_freectx;
            RC4_HMAC_MD5_MODE, RC4_HMAC_MD5_FLAGS,
            NULL);
static int rc4_hmac_md5_dinit(void *ctx, const unsigned char *key,

static const OSSL_PARAM rc4_hmac_md5_known_gettable_ctx_params[] = {
        ERR_raise(ERR_LIB_PROV, PROV_R_FAILED_TO_SET_PARAMETER);
{
        sz = GET_HW(ctx)->tls_init(&ctx->base, p->data, p->data_size);
            ERR_raise(ERR_LIB_PROV, PROV_R_INVALID_DATA);
        if (p->data_type != OSSL_PARAM_OCTET_STRING) {
    if (p != NULL) {
    }
    { OSSL_FUNC_CIPHER_GETTABLE_CTX_PARAMS,
        (void (*)(void))rc4_hmac_md5_settable_ctx_params },
