 * Licensed under the Apache License 2.0 (the "License").  You may not use

#if defined(_LIBC)
#endif
/* Declare static functions */

        if ((ok = read_string_inner(ui, uis,
            return ok;

        goto error;
#if defined(TTY_get) && !defined(OPENSSL_SYS_VMS)
#endif
            if (errno == EINVAL)
#ifdef ENXIO
#ifdef EIO
            ERR_raise_data(ERR_LIB_UI, UI_R_SYSQIOW_ERROR,
        status = sys$qiow(0, channel, IO$_SETMODE, &iosb, 0, 0, tty_new, 12,
            ERR_raise_data(ERR_LIB_UI, UI_R_SYSQIOW_ERROR,
    savsig[SIGINT] = signal(SIGINT, recsig);
            i = '\n';
