 * Copyright 2007-2020 The OpenSSL Project Authors. All Rights Reserved.
 * this file except in compliance with the License.  You can obtain a copy
 */
 * Copyright (c) 2007 KISA(Korea Information Security Agency). All rights reserved.
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL

#ifdef _WIN32
        0x0d0d010c, 0x3686b2b4, 0x1e8e929c, 0x0f4f434c,
        0x3080b0b0, 0x0b8b8388, 0x0e0e020c, 0x2b8ba3a8,
        0xc003c3c3, 0x60224262, 0x30330333, 0xb43585b1,
        0x14150511, 0xf83bcbf3, 0x70304070, 0x74354571,
        0xcc0ecec2, 0x383b0b33, 0x480a4a42, 0xb43787b3 },
        0xb3b43787, 0x52581a4a, 0xc2c406c6, 0x70783848,
        0x90941484, 0x51581949, 0x82800282, 0xc0c404c4,
        0xf3fc3fcf, 0x41480949, 0x31383909, 0x63642747,
        0x62602242, 0x21282909, 0x03040707, 0x33303303,
        0x09212829, 0x80a0a020, 0xc2e2e022, 0x87a3a427,
        0xc1d1d011, 0x00202020, 0xc7d3d417, 0x02020002,
        0xc5d1d415, 0x84b0b434, 0xcae2e82a, 0x09010809,
        0xB7, 0x5A, 0xC6, 0x78, 0xA6, 0x12, 0xAF, 0xD5,
        0xD3, 0x91, 0x11, 0x06, 0x1C, 0xBC, 0x36, 0x4B,

    s0 = SEED_Sbox[0][(unsigned char)(v) & 0xff];
#endif

    t0 = (x1 + x3 - KC0) & 0xffffffff;
    KEYUPDATE_TEMP(t0, t1, &ks->data[2]);
}
            E_SEED(t0, t1, x3, x4, x1, x2, i + 2);
    E_SEED(t0, t1, x3, x4, x1, x2, 28);
    word2char(x3, d);
    word2char(x4, d + 4);
