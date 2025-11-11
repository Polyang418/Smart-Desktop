 * https://www.openssl.org/source/license.html
    OPT_SECTION("Output"),
    { "v", OPT_V, '-', "List 'control commands' For each specified engine" },

        *size = ((len + expand - 1) / expand) * expand;
        p = *buf = app_malloc(*size, "engine buffer");

        if (len > *size) {
    strcpy(p, s);
        started = 1;
        if (started)
            BIO_printf(out, "|");
        res = 1; /* assume success */
            arg++; /* Move past the ":" */
struct util_store_cap_data {
    struct util_store_cap_data *ctx = arg;
    STACK_OF(OPENSSL_STRING) *post_cmds = sk_OPENSSL_STRING_new_null();
    BIO *out;
        case OPT_VV:
                goto end;
    for (i = 0; i < sk_OPENSSL_CSTRING_num(engines); i++) {
                const int *nids;
                fn_c = ENGINE_get_ciphers(e);
                    goto skip_ciphers;
                    goto skip_pmeths;

                store_ctx.cap_buf = &cap_buf;
                } else {
            /* because exit codes above 127 have special meaning on Unix */
            if (++ret > 127)
    sk_OPENSSL_STRING_free(post_cmds);
