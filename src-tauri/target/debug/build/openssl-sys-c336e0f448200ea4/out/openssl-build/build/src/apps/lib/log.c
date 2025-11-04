 * https://www.openssl.org/source/license.html

    if (level < LOG_EMERG || level > LOG_TRACE) {
int log_get_verbosity(void)


    (void)BIO_snprintf(prefix, sizeof(prefix), "%s: ", prog);
    if (category >= 0 && OSSL_trace_enabled(category)) {
            ERR_print_errors_cb(print_syslog, &level);
