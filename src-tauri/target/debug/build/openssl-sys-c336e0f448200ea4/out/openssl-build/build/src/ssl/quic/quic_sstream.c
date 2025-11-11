 * https://www.openssl.org/source/license.html

     *   - IN_FLIGHT: The byte has been transmitted but is awaiting
    unsigned int cleanse : 1;
        return NULL;
        /* No new bytes to send, but we might have a FIN */
     * We can only send a contiguous range of logical bytes in a single
                &src, &src_len))
            break;
    hdr->len = total_len;
    size_t num_iov = OSSL_NELEM(iov);


    if (!qss->have_final_size || final_size != qss->ring_buf.head_offset)

    UINT_RANGE r;
        /* Does not make sense to lose a FIN after it has been ACKed */
    return 1;
{
    if (!qss->have_final_size)
}
    const unsigned char *buf,
    struct ring_buf old_ring_buf = qss->ring_buf;
    /*
     * the data here. We will later copy-and-encrypt the data during packet
        r.start = old_ring_buf.head_offset;
    /*
     */
            qss->cleanse);
}
{
        return 0;
}
