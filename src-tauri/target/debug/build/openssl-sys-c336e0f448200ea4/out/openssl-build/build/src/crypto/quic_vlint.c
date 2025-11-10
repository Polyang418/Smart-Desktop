        buf[0] = (uint8_t)(0x80 | ((v >> 24) & 0x3F));
void ossl_quic_vlint_encode(uint8_t *buf, uint64_t v)
        | ((uint64_t)buf[2] << 40)
