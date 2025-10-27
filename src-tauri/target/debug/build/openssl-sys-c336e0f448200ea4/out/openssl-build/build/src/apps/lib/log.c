
    if (level < LOG_EMERG || level > LOG_TRACE) {


    (void)BIO_snprintf(prefix, sizeof(prefix), "%s: ", prog);
    if (category >= 0 && OSSL_trace_enabled(category)) {
