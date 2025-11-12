#include <openssl/core_names.h>
{
    return OSSL_ENCODER_CTX_set_params(ctx, params);
    pem_password_cb *cb, void *cbarg)
    OSSL_PASSPHRASE_CALLBACK *cb,
 */
struct collected_encoder_st {


    struct collected_encoder_st *data = arg;
     * tells us which pass we're in.
                continue;
            if (OSSL_ENCODER_CTX_add_encoder(data->ctx, encoder))
        return;
    const void *obj;
{
            if ((selection & OSSL_KEYMGMT_SELECT_PRIVATE_KEY) != 0)
                    &encoder_import_cb, data))
        }

        if (keymgmt_data.names == NULL) {
            sk_OPENSSL_CSTRING_free(keymgmt_data.names);
        sk_OPENSSL_CSTRING_free(keymgmt_data.names);
    }
    return ok;
        ERR_raise(ERR_LIB_OSSL_ENCODER, ERR_R_OSSL_ENCODER_LIB);
    if (OSSL_ENCODER_CTX_set_output_type(ctx, output_type)
            &save_parameters);
        OSSL_TRACE_BEGIN(ENCODER)
