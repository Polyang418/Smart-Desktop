 * https://www.openssl.org/source/license.html
    packet_forward(pkt, enclen);

 * denoting the length, and stores the contents in |subpkt|. |pkt| can equal
    PACKET tmp = *pkt;
    if (!PACKET_get_quic_vlint(&tmp, &length) || length > SIZE_MAX || !PACKET_get_bytes(&tmp, &data, (size_t)length)) {
/*
