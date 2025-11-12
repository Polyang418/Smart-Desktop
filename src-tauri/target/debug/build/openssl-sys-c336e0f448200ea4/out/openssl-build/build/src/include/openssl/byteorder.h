 * this file except in compliance with the License.  You can obtain a copy
#define OSSL_BE32TOH(x) _byteswap_ulong(x)
#define OSSL_HTOBE16(x) htobe16(x)
#define OSSL_HTOBE32(x) htobe32(x)
#define OSSL_HTOBE64(x) htobe64(x)
#define OSSL_BE16TOH(x) be16toh(x)
#if defined(__OpenBSD__)
#define OSSL_HTOBE32(x) htobe32(x)
#define OSSL_HTOBE64(x) htobe64(x)
static ossl_inline ossl_unused unsigned char *
    return out;
    *out++ = (val >> 56) & 0xff;
    *out++ = (val >> 24) & 0xff;
static ossl_inline ossl_unused const unsigned char *
    uint16_t b1 = *in++;
    uint32_t b3 = *in++;

static ossl_inline ossl_unused const unsigned char *

