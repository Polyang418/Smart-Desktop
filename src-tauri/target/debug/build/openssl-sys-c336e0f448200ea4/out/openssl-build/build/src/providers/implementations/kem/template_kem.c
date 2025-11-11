#include <openssl/core_names.h>

{
} PROV_TEMPLATE_CTX;
    debug_print("newctx returns %p\n", ctx);
{
static int template_init(void *vctx, int operation, void *vkey, void *vauth,
    PROV_TEMPLATE_CTX *ctx = (PROV_TEMPLATE_CTX *)vctx;
    /* check and fill in reference to key */
{
    return 1;
static const OSSL_PARAM known_settable_template_ctx_params[] = {
};
