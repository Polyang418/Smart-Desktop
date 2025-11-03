 * https://www.openssl.org/source/license.html
    packet_forward(pkt, enclen);

    if (!PACKET_get_quic_vlint(&tmp, &length) || length > SIZE_MAX || !PACKET_get_bytes(&tmp, &data, (size_t)length)) {
