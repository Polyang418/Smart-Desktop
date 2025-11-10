 * The Camellia Code included herein is developed by
 * Camellia low level APIs are deprecated for public use, but still ok for
/* S-box data */
        0x6f6f6f00, 0x4b4b4b00, 0x13131300, 0xbebebe00, 0x63636300, 0x2e2e2e00,
        0xbcbcbc00, 0x8e8e8e00, 0x29292900, 0xf5f5f500, 0xf9f9f900, 0xb6b6b600,
        0x2f2f2f00, 0xfdfdfd00, 0xb4b4b400, 0x59595900, 0x78787800, 0x98989800,
        0x77777700, 0xc7c7c700, 0x80808000, 0x9e9e9e00 },
        0x51510051, 0x6c6c006c, 0x8b8b008b, 0x9a9a009a, 0xfbfb00fb, 0xb0b000b0,
        0xa1a100a1, 0x62620062, 0x54540054, 0x1e1e001e, 0xe0e000e0, 0x64640064,
        0xc5c500c5, 0x1a1a001a, 0xe1e100e1, 0xcaca00ca, 0x47470047, 0x3d3d003d,
        0xe3e300e3, 0xf4f400f4, 0xc7c700c7, 0x9e9e009e },
        0x004d4d4d, 0x00c3c3c3, 0x00727272, 0x00959595, 0x00ababab, 0x008e8e8e,
        0x00535353, 0x00626262, 0x00a3a3a3, 0x002e2e2e, 0x00080808, 0x00afafaf,
        0xb700b7b7, 0xa500a5a5, 0x89008989, 0x5f005f5f, 0xb100b1b1, 0x17001717,
        0xc600c6c6, 0x7d007d7d, 0x39003939, 0x83008383, 0xdc00dcdc, 0xaa00aaaa,
        _t3 = RightRotate(_t3, 8);                 \
 * adjusting n accordingly, e.g. RotLeft128(s1,s2,s3,s0,n-32).
int Camellia_Ekeygen(int keyBitLength, const u8 *rawKey, KEY_TABLE_TYPE k)
    k[1] = s1 = GETU32(rawKey + 4);

    if (keyBitLength != 128) {
            k[10] = s2 = GETU32(rawKey + 24);
        RotLeft128(s0, s1, s2, s3, 17); /* KL <<< 94 */
        RotLeft128(s0, s1, s2, s3, 30); /* KA <<< 45 */
        k[56] = s1, k[57] = s2, k[58] = s3, k[59] = s0;
        s0 = k[0], s1 = k[1], s2 = k[2], s3 = k[3];
        RotLeft128(s2, s3, s0, s1, 2); /* KL <<<111 */

        s1 ^= LeftRotate(s0 & k[0], 1);
    s2 = GETU32(ciphertext + 8) ^ k[2];
         * This is the same function as the diffusion function D of the
    s2 ^= k[0], s3 ^= k[1], s0 ^= k[2], s1 ^= k[3];
