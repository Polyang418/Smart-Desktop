    struct lmsxdr2key_ctx_st *ctx = OPENSSL_zalloc(sizeof(*ctx));
    if (ctx != NULL)
    struct lmsxdr2key_ctx_st *ctx = vctx;
    ctx->selection = selection;
    if (selection == 0 || (selection & OSSL_KEYMGMT_SELECT_PUBLIC_KEY) != 0) {
     */

            (char *)"lms", 0);
    OSSL_CALLBACK *export_cb,

    { OSSL_FUNC_DECODER_EXPORT_OBJECT,
