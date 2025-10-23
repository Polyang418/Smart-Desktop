
    if (level < LOG_EMERG || level > LOG_TRACE) {

    (void)BIO_snprintf(prefix, sizeof(prefix), "%s: ", prog);
