        return 0;
        goto err;
                <= 0)
        } else {
    if (BIO_puts(bp, "    Session-ID: ") <= 0)
        goto err;
                    comp->name)
                goto err;
    if (!ossl_time_is_zero(x->timeout)) {
            <= 0)
    if (BIO_puts(bp, "\n") <= 0)
