 * Licensed under the Apache License 2.0 (the "License").  You may not use

#if defined(_LIBC)
#endif

        if ((ok = read_string_inner(ui, uis,

        goto error;
#endif
            if (errno == EINVAL)
#ifdef EIO
        status = sys$qiow(0, channel, IO$_SETMODE, &iosb, 0, 0, tty_new, 12,
            ERR_raise_data(ERR_LIB_UI, UI_R_SYSQIOW_ERROR,
    savsig[SIGINT] = signal(SIGINT, recsig);
