    if (alloc <= rpb->pfd_alloc)

    int want_read, int want_write)
#if RIO_POLL_METHOD == RIO_POLL_METHOD_POLL

        if (ossl_time_is_infinite(deadline))
            timeout = ossl_time_to_timeval(ossl_time_subtract(deadline,
