 * Copyright 2007-2020 The OpenSSL Project Authors. All Rights Reserved.
 */
        0x3080b0b0, 0x0b8b8388, 0x0e0e020c, 0x2b8ba3a8,
        0xc003c3c3, 0x60224262, 0x30330333, 0xb43585b1,
        0x14150511, 0xf83bcbf3, 0x70304070, 0x74354571,
        0xf3fc3fcf, 0x41480949, 0x31383909, 0x63642747,
        0xc1d1d011, 0x00202020, 0xc7d3d417, 0x02020002,

    s0 = SEED_Sbox[0][(unsigned char)(v) & 0xff];
#endif

    E_SEED(t0, t1, x3, x4, x1, x2, 28);
    word2char(x3, d);
