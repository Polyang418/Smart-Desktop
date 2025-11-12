
    128, 128, 131, 131, 133, 133, 134, 134, 137, 137, 138, 138, 140, 140, 143,
    224, 224, 227, 227, 229, 229, 230, 230, 233, 233, 234, 234, 236, 236, 239,
    254
    for (i = 0; i < DES_KEY_SZ; i++) {
    }
    return (int)(res & 1);
}

#define HPERM_OP(a, t, n, m) ((t) = ((((a) << (16 - (n))) ^ (a)) & (m)), \
        0x20000010L,
        0x20080010L,
        0x00080810L,
        0x02002004L,
        0x02202004L,
        /* for C bits (numbered as per FIPS 46) 14 15 16 17 19 20 */
        0x00000203L,
        0x00100008L,
        0x00100108L,
        0x04000000L,
        0x04001100L,
        0x00020108L,
        0x00021100L,
        0x04120008L,
        0x04021000L,
        0x04021100L,
        0x04021108L,
        0x00000000L,
        0x00010004L,
        0x30110000L,
        0x00011000L,
        0x20011004L,
        0x08000001L,
        0x0A000408L,
        0x0A000001L,
        0x02020401L,
    {
        0x00080000L,
        0x00080100L,
        0x01000110L,
        0x00000000L,
        0x00040000L,
        0x04000002L,
        0x04002000L,
        0x00042002L,
        0x00040800L,
        0x00000802L,
        0x04042800L,
        0x04000822L,
int DES_set_key(const_DES_cblock *key, DES_key_schedule *schedule)
/*-
 * return 0 if key parity is odd (correct),


     * for the inspiration.
        } else {
        *(k++) = ROTATE(t2, 26) & 0xffffffffL;
    }
