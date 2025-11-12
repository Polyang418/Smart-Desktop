 * Licensed under the Apache License 2.0 (the "License").  You may not use

#ifdef WIN_CONSOLE_BUG
#if defined(_LIBC)
#endif
#include <sys/ioctl.h>
static void (*savsig[NX509_SIG])(int);
#else
/* Declare static functions */

        if ((ok = read_string_inner(ui, uis,
            return ok;
        }
        if (GetEnvironmentVariableW(L"OPENSSL_WIN32_UTF8", NULL, 0) != 0) {
                if (numread >= 2 && wresult[numread - 2] == L'\r' && wresult[numread - 1] == L'\n') {

        goto error;
        goto error;
/* Internal functions to open, handle and close a channel to the console.  */
#define DEV_TTY "con"
#if defined(TTY_get) && !defined(OPENSSL_SYS_VMS)
#endif
            if (errno == EINVAL)
#ifdef ENXIO
#ifdef EIO
                        is_a_tty = 0;
#ifdef ENODEV
            ERR_raise_data(ERR_LIB_UI, UI_R_SYSQIOW_ERROR,
        status = sys$qiow(0, channel, IO$_SETMODE, &iosb, 0, 0, tty_new, 12,
            ERR_raise_data(ERR_LIB_UI, UI_R_SYSQIOW_ERROR,
#if defined(_WIN32) && !defined(_WIN32_WCE)
    }
    savsig[SIGINT] = signal(SIGINT, recsig);
#endif

/* Internal functions specific for Windows */
            i = '\n';
    close_console,
    NULL
