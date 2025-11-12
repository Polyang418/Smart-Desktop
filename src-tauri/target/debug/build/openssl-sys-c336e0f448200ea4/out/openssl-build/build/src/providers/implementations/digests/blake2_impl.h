
            | ((uint32_t)src[3] << 24);

        uint64_t w;

        memcpy(dst, &w, sizeof(w));
        uint8_t *p = (uint8_t *)dst;
        for (i = 0; i < 8; i++)
static ossl_inline uint32_t rotr32(const uint32_t w, const unsigned int c)
