     * Transport parameters which client should send. Buffer lifetime must
     * exceed the lifetime of the QUIC_TLS object.
    /* Set if we have consumed the local transport parameters yet. */
static int quic_free(OSSL_RECORD_LAYER *r);
    const OSSL_DISPATCH *fns, void *cbarg, void *rlarg,
        for (; fns->function_id != 0; fns++) {
         * We only look up the suite_id/MD for internal callers. Not used in the
        }
    }
    return 1;

    return 1;
     * data pending
     * SSL_has_pending() will go via the QUIC method not the TLS method so that
     * Therefore we can ignore this for now and always return 0. We might
static size_t quic_get_max_records(OSSL_RECORD_LAYER *rl, uint8_t type,
         * exceed SSL3_RT_MAX_PLAIN_LENGTH - so it should be a safe
            QUIC_TLS_FATAL(rl, SSL_AD_INTERNAL_ERROR, SSL_R_BAD_VALUE);
         * We expect this to only fail on some fatal error (e.g. malloc
            }

    return quic_write_records(rl, &rl->template, 1);
    size_t *datalen, uint16_t *epoch,
         * For the purposes of the callback we "pretend" to be normal TLS,
            ? SSL3_RT_HANDSHAKE
    }
    if (rl->recunreleased == length) {
}
{
    /* We don't care */

{
    }
     * We don't support any options yet - but we might do at some point so
static const COMP_METHOD *quic_get_compression(OSSL_RECORD_LAYER *rl)
     */
    return 1;
     * request
     */
        return 0;
    rl->dummybio = bio;

{
    QUIC_TLS_FATAL(rl, SSL_AD_INTERNAL_ERROR, ERR_R_SHOULD_NOT_HAVE_BEEN_CALLED);
static const OSSL_RECORD_METHOD quic_tls_record_method = {
    quic_free,
    quic_set_plain_alerts,
    quic_get_max_record_overhead, /* Never called */
    quic_increment_sequence_ctr, /* Never called */
    quic_free_buffers
    void *add_arg)
{

    if (qtls->args.ossl_quic) {
int ossl_quic_tls_configure(QUIC_TLS *qtls)
    /*
                | SSL_EXT_TLS1_3_ENCRYPTED_EXTENSIONS,

{

     * ERR_clear_to_mark(). The RAISE macros handle this in failure cases.
            return RAISE_INTERNAL_ERROR(qtls);
        /*
        sc->s3.flags |= TLS1_FLAGS_QUIC_INTERNAL;
    if (qtls->complete)
    if (ret <= 0) {
        case SSL_ERROR_WANT_CLIENT_HELLO_CB:

#endif

int ossl_quic_tls_set_transport_params(QUIC_TLS *qtls,
        *error_msg = qtls->error_msg;
    return max_early_data != 0xffffffff && max_early_data != 0;
        return 0;

        sc->max_early_data = 0;
