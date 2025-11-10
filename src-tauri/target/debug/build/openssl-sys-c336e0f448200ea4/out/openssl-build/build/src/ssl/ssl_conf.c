 */
    unsigned int name_flags;
#define SSL_TFLAG_INV 0x1
#define SSL_TFLAG_TYPE_MASK 0xf00
/*
    /* Certificate filenames for each type */
    /* Pointer to SSL or SSL_CTX min_version field or NULL if none */

        return 0;
static int ssl_set_option_list(const char *elem, int len, void *usr)
    int onoff = 1;
        rv = SSL_set1_sigalgs_list(cctx->ssl, value);
    /* NB: ctx == NULL performs syntax checking only */
    if ((cctx->flags & SSL_CONF_FLAG_FILE)
        return 0;

        rv = SSL_CTX_set_ciphersuites(cctx->ctx, value);
    cctx->ntbl = OSSL_NELEM(ssl_protocol_list);
    int method_version;

/*
 * @cctx: config structure to save settings in
        SSL_FLAG_VFY_SRV("RequestPostHandshake",
    if (cctx->ssl != NULL) {
            c = sc->cert;
        size_t fileidx = c->key - c->pkeys;
    }
{
    CERT *cert;
        ctx = cctx->ctx;
    } else if (cctx->ssl != NULL) {
    if (cctx->canames == NULL)
    return SSL_add_store_cert_subjects_to_stack(cctx->canames, value);
{
        if (BIO_read_filename(in, value) <= 0)
            && !BIO_eof(in))
    }
    unsigned long block_padding = 0, hs_padding = 0;
    char *endptr = NULL;
         * for QUIC.
        if (SSL_CTX_is_quic(cctx->ctx))
    }
typedef struct {
    SSL_CONF_CMD_SWITCH("no_ssl3", 0),
    SSL_CONF_CMD_SWITCH("no_tls1_1", 0),
    SSL_CONF_CMD_SWITCH("rx_cert_comp", 0),
    SSL_CONF_CMD_STRING(ClientSignatureAlgorithms, "client_sigalgs", 0),
        SSL_CONF_TYPE_FILE),
        SSL_CONF_TYPE_FILE),
    SSL_CONF_CMD(ClientCAPath, NULL,
    { SSL_OP_NO_SESSION_RESUMPTION_ON_RENEGOTIATION, 0 },
        if (ssl_conf_cmd_allowed(cctx, t)) {
            if (cctx->flags & SSL_CONF_FLAG_FILE) {
        }
    const ssl_conf_cmd_tbl *runcmd;
            return ctrl_switch_option(cctx, runcmd);
            rv = 0;
    /* Unknown switch: indicate no arguments processed */

        const ssl_conf_cmd_tbl *runcmd;

    size_t i;
        OPENSSL_free(cctx->cert_filename[i]);
{
    return cctx->flags;
    if (pre) {
{
    cctx->ctx = ctx;
        cctx->poptions = NULL;
