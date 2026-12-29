        "Certificates to use as trust anchors when verifying signed CMP responses" },
    { "ref", OPT_REF, 's',
    { NULL }
{
        goto err;
                    res = SSL_CTX_add_extra_chain_cert(ssl_ctx, cert);
        && opt_total_timeout < opt_msg_timeout) {
            if (!conf_get_number_e(conf, opt_section, opt->name, &num)) {
            break;
        case OPT_CSR:
    len = BIO_get_mem_data(mem, &p);
        srv_cmp_ctx = OSSL_CMP_SRV_CTX_get0_cmp_ctx(srv_ctx);
