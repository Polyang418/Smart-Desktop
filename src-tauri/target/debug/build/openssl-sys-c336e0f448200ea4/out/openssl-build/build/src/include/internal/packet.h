#include "internal/numbers.h"
    pkt->remaining -= len;
 * Returns a pointer to the PACKET's current position.
 * is being used.
    const unsigned char *buf,
{
}
 * Peek ahead at 2 bytes in network order from |pkt| and store the value in
        return 0;

}
}




    *data |= ((uint64_t)(*(pkt->curr + 1))) << 48;
/* Get 4 bytes in network order from |pkt| and store the value in |*data| */
    packet_forward(pkt, 4);
    unsigned long i;
        *data = (size_t)i;
 * @brief Get 4 bytes in network order from |pkt| and store the value in |*data|
 *
{
        *data = (size_t)i;
 */
        return 0;
    return 1;
/*


        return 0;
    *len = pkt->remaining;
 * done with a given PACKET).
}
 * Reads a variable-length vector prefixed with a one-byte length, and stores
 */

    subpkt->remaining = length;
 * leftover bytes in |pkt|.
    const unsigned char *data;

    *pkt = tmp;
 */

{
    PACKET tmp = *pkt;

    unsigned long length;


    /*
    size_t packet_len;


    /*

    /* Maximum number of bytes we will allow to be written to this WPACKET */
    unsigned int endfirst : 1;
/* Error on WPACKET_close() if no data written to the WPACKET */

 * Same as WPACKET_init_static_len except lenbytes is always 0, and we set the
/*
 * packet to the required location (normally the start of the WPACKET) if
/*
 * lengths
 */
    WPACKET_start_sub_packet_len__((pkt), 2)

int WPACKET_allocate_bytes(WPACKET *pkt, size_t len,
#define WPACKET_sub_allocate_bytes_u8(pkt, len, bytes) \
    WPACKET_sub_allocate_bytes__((pkt), (len), (bytes), 2)
#define WPACKET_sub_allocate_bytes_u32(pkt, len, bytes) \
 * functions are called (unless the write to the allocated bytes is abandoned).
 *      goto err;
#define WPACKET_sub_reserve_bytes_u32(pkt, len, bytes) \
 * Write the value stored in |val| into the WPACKET. The value will consume
/* Set |len| bytes of data to |ch| into the WPACKET. */
int WPACKET_memset(WPACKET *pkt, int ch, size_t len);
 * Copy |len| bytes of data from |*src| into the WPACKET and prefix with its
    WPACKET_sub_memcpy__((pkt), (src), (len), 2)
 * Returns the length of the current sub-packet. This excludes any bytes
/*
