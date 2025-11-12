{

    return RUN_ONCE(&ensure_wsa_startup_once, do_wsa_startup);
}
/* Create a close-on-exec socket. */

     * NOTE: windows xp (0x501) doesn't support the non-inheritance flag here
     */
        ERR_raise_data(ERR_LIB_SSL, ERR_R_INTERNAL_ERROR,
        goto err;
    }
    /*
    }

}
#if defined(SOCK_NONBLOCK)
    if (domain == AF_INET && !BIO_set_tcp_ndelay(fds[1], 1)) {
        ERR_raise_data(ERR_LIB_SYS, get_last_sys_error(),

}
