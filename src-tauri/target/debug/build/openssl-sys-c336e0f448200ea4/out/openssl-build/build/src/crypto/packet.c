int WPACKET_sub_allocate_bytes__(WPACKET *pkt, size_t len,
        return 0;
    return 1;
                  ? (unsigned char *)(p)->buf->data \
        size_t newlen;
            return 0;
    }
        *allocbytes = WPACKET_get_curr(pkt);
        return 0;

    unsigned char *lenchars;

}
}
#if !defined OPENSSL_NO_QUIC && !defined FIPS_MODULE
    ossl_quic_vlint_encode_n(data, value, (int)len);
 */
        /* We can't handle this case. Return an error */
            pkt->written -= sub->lenbytes;
        sub->lenbytes = 0;
                if (!put_quic_value(&buf[sub->packet_len], packlen, sub->lenbytes))
            if (!put_value(&buf[sub->packet_len], packlen, sub->lenbytes))
#endif
    } else if (pkt->endfirst && sub->parent != NULL
            return 0;
        if (packlen > 0x7f) {
     * Internal API, so should not fail - but we do negative testing of this
     */
    int ret;
    ret = wpacket_intern_close(pkt, pkt->subs, 1);

    if (!ossl_assert(size <= sizeof(uint64_t))
int WPACKET_set_max_size(WPACKET *pkt, size_t maxsize)
    WPACKET_SUB *sub;
    return 1;
        return 1;
}
{
    /* Internal API, so should not fail */
    *len = pkt->written - pkt->subs->pwritten;


    for (sub = pkt->subs; sub != NULL; sub = parent) {
    pkt->subs = NULL;
    pkt->subs->flags |= WPACKET_FLAGS_QUIC_VLINT;

